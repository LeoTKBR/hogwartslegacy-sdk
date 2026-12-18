"""Prepare bounded, opt-in root-layout trials from verified generated metadata.

All changes are confined to a separate build directory. Compiler evidence is
read from COFF, never executed. The default host overlay is not affected.
"""
import argparse
import hashlib
import json
from pathlib import Path
import re
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import audit_sdk as audit
from verify_snapshot import load_manifest
from create_layout_overlay import corrected_header, TRIAL_PATCHES, write_if_changed
from read_layout_object import read_record, MAX_OBJECT

ROOT = Path(__file__).resolve().parents[2]
MAX_REPORT = 32*1024*1024
MAX_CHECKS = 16384
MAX_BATCH = 16
NAME = re.compile(r"[A-Za-z_][A-Za-z_0-9]*\Z")
INCLUDE = re.compile(r"UE4SS_SDK/[A-Za-z_0-9./-]+\.hpp\Z")
END = b"TKSDK_BATCH_2206568_END".ljust(32,b"\0")
TRIED = {name for _,name,_ in TRIAL_PATCHES}

def json_read(path):
    with Path(path).open("rb") as f:
        data=f.read(MAX_REPORT+1)
    if len(data)>MAX_REPORT:
        raise ValueError("JSON input exceeds bounded size")
    return json.loads(data)

def marker(mode, token):
    return f"TKB_{mode}_{token}".encode("ascii").ljust(32,b"\0")

def select_candidates(report, start, count):
    if report.get("schema")!=2 or report.get("build")!="2206568" or report.get("findings_truncated"):
        raise ValueError("Expected complete schema-2 audit for build 2206568")
    roots=report["inheritance_candidates"]
    if len(roots)!=report["stats"]["direct_rc_uobject_base_candidates"]:
        raise ValueError("Root count does not agree with audit summary")
    if len({r["path"] for r in roots})!=len(roots) or len({r["type"] for r in roots})!=len(roots):
        raise ValueError("Duplicate root identities")
    # Previously sampled roots are excluded; priority by descendant count,
    # then stable path. No claims about uncompiled descendants.
    ordered=sorted((r for r in roots if r["type"] not in TRIED),
                   key=lambda r:(-r["potential_descendant_count"],r["path"]))
    if not 1<=count<=MAX_BATCH or not 0<=start<len(ordered):
        raise ValueError(f"Invalid batch range; available roots: {len(ordered)}")
    return ordered[start:start+count],len(ordered)

def generate_cpp(includes, checks, token):
    inc="\n".join(f"#include <{p}>" for p in includes)
    expressions=",\n    ".join(row["expression"] for row in checks)
    n=len(checks)
    return f'''// Generated offline measurements; never linked.
#include <cstdint>
#include <cstddef>
{inc}
struct TkBatchRecord {{
    char begin[32];
    std::uint64_t schema,count,values[{n}];
    char end[32];
}};
static_assert(offsetof(TkBatchRecord,values)==48);
static_assert(sizeof(TkBatchRecord)=={80+8*n});
#pragma section(".tkdiag", read)
extern "C" {{
__declspec(allocate(".tkdiag")) extern const TkBatchRecord tk_sdk_batch_record = {{
#ifdef TKSDK_TRIAL_OVERLAY
    "{marker("C",token).rstrip(bytes([0])).decode()}",
#else
    "{marker("O",token).rstrip(bytes([0])).decode()}",
#endif
    1,{n},{{
    {expressions}
    }}, "TKSDK_BATCH_2206568_END"
}};
}}
'''

def prepare(snapshot, audit_report, output, start, count):
    snapshot=Path(snapshot).resolve(strict=True)
    output=Path(output).resolve()
    if output.is_relative_to(snapshot) or snapshot.is_relative_to(output) or output.is_relative_to(ROOT/"SDK"):
        raise ValueError("Batch directory must be separate from snapshots")
    manifest=load_manifest(snapshot)
    if manifest.get("game_build_label")!="2206568":
        raise ValueError("Expected snapshot build 2206568")
    selected,total=select_candidates(json_read(audit_report),start,count)
    entries=manifest["files"]
    # Validate the physical UObject representation as a pinned input too.
    root_path=audit.NATIVE+"Script/CoreUObject/Object.hpp"
    root=audit.read_checked(snapshot,root_path,entries[root_path])
    if "padding_1[0x28]" not in root or "public RC::Unreal::UObject" not in root:
        raise ValueError("Unexpected WSDK UObject representation")
    assertions=audit.read_checked(snapshot,audit.ASSERTS,entries[audit.ASSERTS])
    wanted={"WSDK::"+r["type"] for r in selected}
    sizes={}
    offsets={}
    for m in audit.SASSERT.finditer(assertions):
        if m[2] in wanted:
            key=(m[2],m[1])
            v=audit.value(m[3])
            if key in sizes and sizes[key]!=v:
                raise ValueError(f"Conflicting original assertions: {key}")
            sizes[key]=v
    for m in audit.OASSERT.finditer(assertions):
        if m[1] in wanted:
            key=(m[1],m[2])
            v=audit.value(m[3])
            if key in offsets and offsets[key]!=v:
                raise ValueError(f"Conflicting original assertions: {key}")
            offsets[key]=v
    checks=[]
    patches=[]
    includes=[]
    skipped=[]
    types=[]
    for row in selected:
        name,path=row["type"],row["path"]
        if not NAME.fullmatch(name) or not path.startswith(audit.NATIVE) or path not in entries:
            raise ValueError("Invalid audited root identity")
        include="UE4SS_SDK/"+path[len(audit.NATIVE):]
        if not INCLUDE.fullmatch(include) or ".." in Path(include).parts:
            raise ValueError("Invalid header include path")
        source=audit.read_checked(snapshot,path,entries[path])
        parsed=list(audit.native_types(source,path))
        if len(parsed)!=1 or parsed[0]["name"]!=name or parsed[0]["base"]!="RC::Unreal::UObject" or parsed[0]["super_size"]!=40:
            raise ValueError(f"Audit candidate no longer matches source: {name}")
        n=parsed[0]
        key="WSDK::"+name
        try:
            fixed=corrected_header(source.encode("utf-8"),name)
        except ValueError as e:
            skipped.append(dict(type=name,path=path,reason=str(e)))
            continue
        if any((key,k) not in sizes for k in ("sizeof","alignof")):
            skipped.append(dict(type=name,path=path,reason="Missing original size/alignment assertion"))
            continue
        includes.append(include)
        types.append(dict(type=name,path=path,potential_descendants=row["potential_descendant_count"],
                          source_sha256=entries[path]["sha256"],overlay_sha256=hashlib.sha256(fixed).hexdigest()))
        patches.append((include,fixed))
        for kind,attr in (("sizeof","size"),("alignof","alignment")):
            checks.append(dict(type=name,field=kind,expression=f"{kind}({key})",
                               expected_assert=sizes[key,kind],expected_header=n[attr]))
        for (t,field),v in sorted(offsets.items()):
            if t!=key:
                continue
            # LayoutAsserts omits bitfields, so offsetof is only emitted for
            # names explicitly present in its original list and parsed header.
            if field not in n["fields"]:
                skipped.append(dict(type=name,field=field,reason="Assert field not parsed"))
                continue
            checks.append(dict(type=name,field=field,expression=f"offsetof({key},{field})",
                               expected_assert=v,expected_header=n["fields"][field]))
    if not checks or len(checks)>MAX_CHECKS:
        raise ValueError("No usable observations or observation limit exceeded")
    plan=dict(schema=1,build="2206568",start=start,requested_count=count,
              available_roots=total,next_start=min(start+count,total),types=types,skipped=skipped,
              checks=checks,live_native_abi="NOT_VALIDATED",host_install_allowed=False)
    token=hashlib.sha256(json.dumps(plan,sort_keys=True).encode()).hexdigest()[:20]
    plan["token"]=token
    # Content-addressed directory prevents stale overlays from other selections.
    folder=output/token
    overlay=folder/"overlay"
    allowed={str(Path(p)) for p,_ in patches}
    if overlay.exists():
        actual={str(p.relative_to(overlay)) for p in overlay.rglob("*") if p.is_file()}
        if actual-allowed:
            raise ValueError("Unexpected stale trial overlay files")
    for include,fixed in patches:
        target=overlay/include
        if not target.resolve().is_relative_to(overlay.resolve()):
            raise ValueError("Trial header path escapes overlay")
        write_if_changed(target,fixed)
    write_if_changed(folder/"batch.cpp",generate_cpp(includes,checks,token).encode())
    write_if_changed(folder/"plan.json",(json.dumps(plan,indent=2)+"\n").encode())
    return folder,plan

def load_object(path,mode,plan):
    with Path(path).open("rb") as f:
        data=f.read(MAX_OBJECT+1)
    if len(data)>MAX_OBJECT:
        raise ValueError("COFF object exceeds safety limit")
    return read_record(data,marker(mode,plan["token"]),END,len(plan["checks"]))

def compare(plan,before,after):
    if len(before)!=len(plan["checks"]) or len(after)!=len(before):
        raise ValueError("Observation count mismatch")
    results=[]
    for check,o,c in zip(plan["checks"],before,after):
        results.append(dict(check,original=o,candidate=c,
            original_matches_assert=o==check["expected_assert"],
            candidate_matches_assert=c==check["expected_assert"],
            candidate_matches_header=c==check["expected_header"]))
    return dict(plan,scope="bounded comparative offline MSVC root batch",
                status="OBSERVATIONS_ONLY",checks=results,
                original_assert_mismatches=sum(not r["original_matches_assert"] for r in results),
                candidate_assert_mismatches=sum(not r["candidate_matches_assert"] for r in results),
                candidate_header_mismatches=sum(not r["candidate_matches_header"] for r in results),
                live_native_abi="NOT_VALIDATED",host_install_allowed=False)

def main():
    p=argparse.ArgumentParser(description=__doc__)
    sub=p.add_subparsers(dest="mode",required=True)
    gen=sub.add_parser("prepare")
    gen.add_argument("snapshot",type=Path)
    gen.add_argument("audit_report",type=Path)
    gen.add_argument("output",type=Path)
    gen.add_argument("--start",type=int,required=True)
    gen.add_argument("--count",type=int,required=True)
    read=sub.add_parser("compare")
    read.add_argument("plan",type=Path)
    read.add_argument("original",type=Path)
    read.add_argument("candidate",type=Path)
    read.add_argument("--report",type=Path,required=True)
    a=p.parse_args()
    try:
        if a.mode=="prepare":
            folder,plan=prepare(a.snapshot,a.audit_report,a.output,a.start,a.count)
            print(folder.as_posix())
        else:
            plan=json_read(a.plan)
            result=compare(plan,load_object(a.original,"O",plan),load_object(a.candidate,"C",plan))
            out=a.report.resolve()
            if out.is_relative_to(ROOT/"SDK"):
                raise ValueError("Report must be outside snapshots")
            out.parent.mkdir(parents=True,exist_ok=True)
            with out.open("x",encoding="utf-8") as f:
                json.dump(result,f,indent=2)
                f.write("\n")
            print(json.dumps({k:result[k] for k in ("start","next_start","available_roots",
                    "types","skipped","original_assert_mismatches","candidate_assert_mismatches",
                    "candidate_header_mismatches","live_native_abi","host_install_allowed")},indent=2))
            print(f"Report: {out}")
    except (OSError,ValueError,KeyError) as e:
        p.exit(1,f"Root batch failed: {e}\n")
    return 0

if __name__=="__main__":
    raise SystemExit(main())
