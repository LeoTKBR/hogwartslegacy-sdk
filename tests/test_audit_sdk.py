import hashlib
import json
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"tools"))
import audit_sdk as audit

def native(name, base, super_size, size, props=""):
    return f"""namespace WSDK
{{
    // Super Size: 0x{super_size:X}
    // Size: 0x{size:X} (unaligned: 0x{size:X}, alignment: 0x8)
    class RC_UE4SS_SDK_API {name} : public {base}
    {{
    public:
        // Properties.
{props}
        // Functions.
    }};
}}
"""

class AuditTests(unittest.TestCase):
    def test_bitfield_and_array_names(self):
        self.assertEqual(audit.member_name("uint8 enabled : 1{}"),"enabled")
        self.assertEqual(audit.member_name("float value[3]{}"),"value")
    def test_root_and_descendant_and_offsets(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            sources={
                audit.NATIVE+"Script/Engine/ActorComponent.hpp":native("UActorComponent","RC::Unreal::UObject",40,208,"        float Speed{}; // 0x30"),
                audit.NATIVE+"Script/Engine/MovementComponent.hpp":native("UMovementComponent","WSDK::UActorComponent",208,272),
                audit.CXX+"Engine.hpp":"class UActorComponent : public UObject\n{\n    float Speed; // 0x0034 (size: 0x4)\n}; // Size: 0xD0\nclass UMovementComponent : public UActorComponent\n{\n}; // Size: 0x110\n",
                audit.ASSERTS:'static_assert(sizeof(WSDK::UActorComponent) == 0xD0, "size");\nstatic_assert(offsetof(WSDK::UActorComponent, Speed) == 0x30, "offset");\n',
            }
            manifest={}
            for path,text in sources.items():
                p=root/path
                p.parent.mkdir(parents=True,exist_ok=True)
                b=text.encode()
                p.write_bytes(b)
                manifest[path]={"bytes":len(b),"sha256":hashlib.sha256(b).hexdigest()}
            (root/"manifest.json").write_text(json.dumps({"backend":"ue4ss","game_build_label":"2206568","files":manifest}))
            result=audit.audit(root)
            self.assertEqual(result["stats"]["direct_rc_uobject_base_candidates"],1)
            self.assertEqual(result["inheritance_candidates"][0]["potential_descendants"],["UMovementComponent"])
            self.assertEqual(result["finding_counts"]["native_cxx_offset_difference"],1)
            self.assertEqual(result["live_abi"],"NOT_VALIDATED")
            (root/audit.ASSERTS).write_text("corrupt")
            with self.assertRaises(ValueError):
                audit.audit(root)

    def test_packed_native_header(self):
        source = native("UAnimInstance","RC::Unreal::UObject",40,704)
        source = source.replace("    class RC_", "    #pragma pack(push, 0x1)\n    class RC_")
        rows = list(audit.native_types(source,"packed.hpp"))
        self.assertEqual(len(rows),1)
        self.assertEqual(rows[0]["name"],"UAnimInstance")
        self.assertEqual(rows[0]["super_size"],40)

    def test_unsanitized_blueprint_names_do_not_replace_other_properties(self):
        source = """class AExample : public AActor
{
    class USpotLightComponent* Fill; // 0x278 (size: 0x8)
    float Light Temperature Fill; // 0x2E8 (size: 0x4)
    TArray<class UObject*> Items; // 0x300 (size: 0x10)
}; // Size: 0x320
"""
        row = list(audit.cxx_types(source,"example.hpp"))[0]
        self.assertEqual(row["fields"]["Fill"],(0x278,8))
        self.assertEqual(row["fields"]["Items"],(0x300,16))
        self.assertEqual(len(row["unresolved_fields"]),1)
