"""Compare original and trial-overlay COFF evidence; never approve runtime."""
import argparse
import json
from pathlib import Path
from read_layout_object import read_record, MAX_OBJECT

ORIGINAL=b"TKSDK_ROOTS_2206568_ORIGINAL".ljust(32,b"\0")
CANDIDATE=b"TKSDK_ROOTS_2206568_CANDIDATE".ljust(32,b"\0")
END=b"TKSDK_ROOTS_2206568_END".ljust(32,b"\0")
# Header comments, not inferred compiler values. Two differing original asserts
# are preserved separately and must not be silently treated as corrected.
FIELDS=(
    ("RC.UObject.size",40),("RC.UObject.align",8),
    ("WSDK.UObject.size",40),("WSDK.UObject.align",8),
    ("AActor.size",0x248),("AActor.align",8),("AActor.PrimaryActorTick",0x28),
    ("UActorComponent.size",0xD0),("UActorComponent.align",8),("UActorComponent.padding_1",0x28),
    ("UDataAsset.size",0x30),("UDataAsset.align",8),("UDataAsset.NativeClass",0x28),
    ("UAnimInstance.size",0x2C0),("UAnimInstance.align",0x10),("UAnimInstance.CurrentSkeleton",0x28),
    ("UBTNode.size",0x58),("UBTNode.align",8),("UBTNode.NodeName",0x30),
    ("UAblAbility.size",0xC8),("UAblAbility.align",8),("UAblAbility.m_Length",0x28),
    ("UVisual.size",0x28),("UVisual.align",8),
    ("UBlueprintFunctionLibrary.size",0x28),("UBlueprintFunctionLibrary.align",8),
    ("UCameraStackSecondaryTargetGetterBlend.size",0xB0),("UCameraStackSecondaryTargetGetterBlend.align",8),
    ("UCameraStackSecondaryTargetGetterBlend.BlendDuration",0x60),
    ("UMercuna3DMovementComponent.size",0x210),("UMercuna3DMovementComponent.align",8),
)
ORIGINAL_ASSERTS={"UCameraStackSecondaryTargetGetterBlend.size":0xA8,
                  "UMercuna3DMovementComponent.size":0x208}

def load(path,marker):
    with Path(path).open("rb") as f:
        data=f.read(MAX_OBJECT+1)
    if len(data)>MAX_OBJECT:
        raise ValueError("COFF exceeds bounded size")
    return read_record(data,marker,END)

def report(original,candidate):
    if len(original)!=len(FIELDS) or len(candidate)!=len(FIELDS):
        raise ValueError("Wrong root observation count")
    rows=[]
    for (name,expected),before,after in zip(FIELDS,original,candidate):
        row=dict(field=name,expected_header=expected,original=before,candidate=after,
                 original_match=before==expected,candidate_match=after==expected)
        if name in ORIGINAL_ASSERTS:
            row["expected_original_assert"]=ORIGINAL_ASSERTS[name]
            row["candidate_matches_original_assert"]=after==ORIGINAL_ASSERTS[name]
        rows.append(row)
    return dict(schema=1,build="2206568",scope="comparative offline COFF sample; not full SDK validation",
                original_mismatches=sum(not r["original_match"] for r in rows),
                candidate_mismatches=sum(not r["candidate_match"] for r in rows),
                checks=rows,live_native_abi="NOT_VALIDATED",host_install_allowed=False,
                status="OBSERVATIONS_ONLY")

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("original",type=Path)
    p.add_argument("candidate",type=Path)
    p.add_argument("--report",required=True,type=Path)
    a=p.parse_args()
    try:
        result=report(load(a.original,ORIGINAL),load(a.candidate,CANDIDATE))
        out=a.report.resolve()
        root=Path(__file__).resolve().parents[2]
        if out.is_relative_to(root/"SDK"):
            raise ValueError("Report must be outside SDK")
        out.parent.mkdir(parents=True,exist_ok=True)
        with out.open("x",encoding="utf-8") as f:
            json.dump(result,f,indent=2)
            f.write("\n")
        print(json.dumps(result,separators=(",",":")))
        print(f"Report: {out}")
    except (OSError,ValueError) as e:
        p.exit(1,f"Root comparison failed: {e}\n")
    return 0

if __name__=="__main__":
    raise SystemExit(main())
