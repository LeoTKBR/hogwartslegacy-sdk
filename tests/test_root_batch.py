import sys
import unittest
import struct
from pathlib import Path

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"tools/native_validator"))
import root_batch as batch

class RootBatchTests(unittest.TestCase):
    def test_selection_is_stable_and_excludes_previous_sample(self):
        roots=[dict(type=n,path=p,potential_descendant_count=c)
               for n,p,c in (("AActor","z",100),("UA","b",5),("UB","a",5),("UC","c",1))]
        report=dict(schema=2,build="2206568",findings_truncated=False,
                    inheritance_candidates=roots,stats=dict(direct_rc_uobject_base_candidates=4))
        selected,total=batch.select_candidates(report,0,2)
        self.assertEqual(total,3)
        self.assertEqual([r["type"] for r in selected],["UB","UA"])
        with self.assertRaises(ValueError):
            batch.select_candidates(report,0,17)
    def test_compiler_record_variable_count_and_identity(self):
        token="a"*20
        marker=batch.marker("O",token)
        payload=struct.pack("<32sQQ2Q32s",marker,1,2,40,8,batch.END)
        header=bytearray(20)
        struct.pack_into("<HH",header,0,0x8664,1)
        section=bytearray(40)
        section[:8]=b".tkdiag\0"
        struct.pack_into("<II",section,16,len(payload),60)
        data=bytes(header+section)+payload
        self.assertEqual(batch.read_record(data,marker,batch.END,2),(40,8))
        with self.assertRaises(ValueError):
            batch.read_record(data,batch.marker("C",token),batch.END,2)
    def test_distinct_assert_and_header_values(self):
        plan=dict(checks=[dict(expected_assert=168,expected_header=176)])
        result=batch.compare(plan,[128],[168])
        self.assertEqual(result["candidate_assert_mismatches"],0)
        self.assertEqual(result["candidate_header_mismatches"],1)
        self.assertFalse(result["host_install_allowed"])
    def test_generated_cpp(self):
        source=batch.generate_cpp(["UE4SS_SDK/Test.hpp"],
             [dict(expression="sizeof(WSDK::UTest)")],"b"*20)
        self.assertIn("sizeof(WSDK::UTest)",source)
        self.assertIn("TKB_O_"+"b"*20,source)
        self.assertIn("sizeof(TkBatchRecord)==88",source)
