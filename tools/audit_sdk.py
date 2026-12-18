"""Read-only inventory and metadata audit of UE4SS-generated SDK headers.

This is a format-aware textual audit, not a C++ compiler or proof of live ABI.
All inspected files are checked against the immutable snapshot manifest.
"""
import argparse
from collections import Counter, defaultdict
import hashlib
import json
from pathlib import Path
import re
import sys

from verify_snapshot import load_manifest, manifest_path

ROOT = Path(__file__).resolve().parents[1]
NATIVE = "ue4ss/UE4SS_SDK/src/UE4SS_SDK/"
CXX = "ue4ss/CXXHeaderDump/"
ASSERTS = NATIVE + "LayoutAsserts.hpp"
LIMIT = 32 * 1024 * 1024
MAX_FINDINGS = 200000
HEX = r"0x[0-9a-fA-F]+"
IDENT = r"[A-Za-z_]\w*"
META = re.compile(r"// Super Size:\s*("+HEX+r")\s*\n\s*// Size:\s*("+HEX+r")\s*\(unaligned:\s*("+HEX+r"), alignment:\s*("+HEX+r")\)\s*\n\s*(?:#pragma[ \t]+pack\([^\n]*\)[ \t]*\n\s*)*(?:class|struct)\s+(?:RC_UE4SS_SDK_API\s+)?(?:alignas\([^)]*\)\s+)?("+IDENT+r")(?:\s*:\s*([^\n{]+))?\s*\n\s*\{")
CDECL = re.compile(r"^(?:class|struct)\s+("+IDENT+r")(?:\s*:\s*([^\n{]+))?\s*$", re.M)
CEND = re.compile(r"^};\s*// Size:\s*("+HEX+r")", re.M)
CFLD = re.compile(r"^\s*(.+?);\s*//\s*("+HEX+r")\s*\(size:\s*("+HEX+r")\)", re.M)
NFLD = re.compile(r"^\s*(.+?);\s*//\s*("+HEX+r")(?:\s*\([^)]*\))?\s*$", re.M)
SASSERT = re.compile(r"^\s*static_assert\((sizeof|alignof)\(([\w:]+)\)\s*==\s*("+HEX+r")",re.M)
OASSERT = re.compile(r"^\s*static_assert\(offsetof\(([\w:]+),\s*("+IDENT+r")\)\s*==\s*("+HEX+r")",re.M)
WRAPPER = re.compile(r'UE_BEGIN_(?:NATIVE|SCRIPT)_FUNCTION_BODY\("([^"]+)",\s*(\d+)\)')
HELPERS = {"Include.hpp","Macros.hpp","LayoutAsserts.hpp","RuntimeSDKTest.hpp"}

def value(x):
    return int(x, 16)

def base_name(decl):
    if not decl:
        return None
    m = re.fullmatch(r"public\s+([\w:]+)", decl.strip())
    return m[1] if m else None

def member_name(decl):
    decl = re.sub(r"\{\s*\}\s*$", "", decl.strip())
    decl = re.sub(r"\s*:\s*\d+\s*$", "", decl)
    decl = re.sub(r"(?:\s*\[[^]]+\])+\s*$", "", decl)
    m = re.search(r"("+IDENT+r")$", decl)
    return m[1] if m and not decl.endswith(")") else None

def native_types(text, path):
    for m in META.finditer(text):
        # Native headers normally define one generated type; use explicit property markers.
        body = text[m.end():]
        props = body.partition("// Properties.")
        fields = {}
        if props[1]:
            block = props[2].split("// Functions.", 1)[0].split("\n    };", 1)[0]
            for f in NFLD.finditer(block):
                name = member_name(f[1])
                if name and not name.startswith("padding_"):
                    fields[name] = value(f[2])
        yield dict(name=m[5],path=path,super_size=value(m[1]),size=value(m[2]),
                   unaligned=value(m[3]),alignment=value(m[4]),base=base_name(m[6]),
                   base_raw=m[6],fields=fields)

def cxx_member_name(decl):
    # CXXHeaderDump can emit unsanitized Blueprint names containing spaces.
    # Do not mistake the final word of such a name for another real property.
    # Accept common generated type spellings; unsupported spellings stay unresolved.
    decl = re.sub(r"\s*:\s*\d+\s*$", "", decl.strip())
    decl = re.sub(r"(?:\s*\[[^]]+\])+\s*$", "", decl)
    match = re.fullmatch(
        r"(?:(?:class|struct|enum|const|volatile|unsigned|signed)\s+)*"
        r"[\w:]+(?:<.*>)?(?:\s*[*&])*\s*("+IDENT+r")", decl)
    # Require a boundary between the type and name (avoid splitting a lone word).
    if match and (decl[match.start(1)-1:match.start(1)] in (" ", "\t", "*", "&")):
        return match[1]
    return None

def cxx_types(text, path):
    for m in CDECL.finditer(text):
        end = CEND.search(text,m.end())
        if end is None or CDECL.search(text,m.end(),end.start()) is not None:
            continue
        fields = {}
        unresolved = []
        duplicates = set()
        for f in CFLD.finditer(text,m.end(),end.start()):
            name = cxx_member_name(f[1])
            if name is None:
                unresolved.append(dict(declaration=f[1].strip(), offset=value(f[2]), width=value(f[3])))
            elif not name.startswith("padding_"):
                if name in fields:
                    duplicates.add(name)
                fields[name] = (value(f[2]),value(f[3]))
        for name in duplicates:
            fields.pop(name, None)
        yield dict(name=m[1],path=path,size=value(end[1]),base=base_name(m[2]),fields=fields,
                   unresolved_fields=unresolved,duplicate_fields=sorted(duplicates))

def read_checked(root, name, entry):
    p = manifest_path(root,name)
    if p.is_symlink() or not p.is_file():
        raise ValueError(f"Missing or invalid audited file: {name}")
    if not 0 <= entry["bytes"] <= LIMIT:
        raise ValueError(f"Audited file exceeds size limit: {name}")
    with p.open("rb") as f:
        data = f.read(entry["bytes"]+1)
    if len(data)!=entry["bytes"] or hashlib.sha256(data).hexdigest()!=entry["sha256"]:
        raise ValueError(f"Audited file integrity mismatch: {name}")
    return data.decode("utf-8-sig")

def audit(root):
    root = Path(root).resolve()
    manifest = load_manifest(root)
    files = manifest["files"]
    natives, cxx = defaultdict(list), defaultdict(list)
    stats, kinds = Counter(), Counter()
    findings = []
    roots = {}
    assert_sizes, assert_offsets = defaultdict(dict), defaultdict(dict)

    def add(kind, **detail):
        kinds[kind] += 1
        if len(findings) < MAX_FINDINGS:
            findings.append(dict(kind=kind, **detail))

    for name, entry in sorted(files.items()):
        if not name.endswith(".hpp") or not name.startswith((CXX,NATIVE)):
            continue
        stats["audited_headers"] += 1
        source = read_checked(root,name,entry)
        if name.startswith(CXX):
            stats["cxx_headers"] += 1
            rows = list(cxx_types(source,name))
            stats["cxx_type_declarations"] += len(rows)
            if not rows:
                stats["cxx_headers_without_parsed_type"] += 1
            for row in rows:
                cxx[row["name"]].append(row)
                for field in row["unresolved_fields"]:
                    add("cxx_property_declaration_unresolved",type=row["name"],path=name,**field)
                for field in row["duplicate_fields"]:
                    add("cxx_property_name_ambiguous",type=row["name"],path=name,field=field)
            continue
        stats["native_headers"] += 1
        if name == ASSERTS:
            for m in SASSERT.finditer(source):
                assert_sizes[m[2]][m[1]] = value(m[3])
                stats["size_alignment_assertions"] += 1
            for m in OASSERT.finditer(source):
                assert_offsets[m[1]][m[2]] = value(m[3])
                stats["offset_assertions"] += 1
            continue
        if Path(name).name in HELPERS:
            stats["native_support_headers"] += 1
            continue
        rows = list(native_types(source,name))
        stats["native_type_declarations"] += len(rows)
        if not rows:
            stats["native_headers_without_parsed_type"] += 1
        for row in rows:
            natives[row["name"]].append(row)
        stats["function_wrapper_markers"] += sum(1 for _ in WRAPPER.finditer(source))

    if not natives or not cxx or not assert_sizes:
        raise ValueError("Expected native, CXX and LayoutAsserts metadata; audit incomplete")
    stats["unique_native_type_names"] = len(natives)
    stats["unique_cxx_type_names"] = len(cxx)
    unique = {name:rows[0] for name,rows in natives.items() if len(rows)==1}
    for name, rows in natives.items():
        if len(rows)>1:
            add("ambiguous_native_type_name",type=name,paths=[r["path"] for r in rows])
        for n in rows:
            if n["base"] == "RC::Unreal::UObject" and n["super_size"] == 0x28:
                roots[n["path"]] = n
                add("direct_rc_uobject_base_candidate",type=name,path=n["path"],expected_super_size=40)
            elif n["base"] and n["base"].startswith("WSDK::"):
                base = unique.get(n["base"].split("::")[-1])
                if base is None:
                    add("unresolved_or_ambiguous_generated_base",type=name,path=n["path"],base=n["base"])
                elif n["super_size"] not in (base["size"],base["unaligned"]):
                    add("base_size_metadata_difference",type=name,path=n["path"],base=n["base"],base_size=base["size"],declared_super_size=n["super_size"],base_unaligned=base["unaligned"])
            elif n["base_raw"] and not n["base"]:
                add("unparsed_base_declaration",type=name,path=n["path"],declaration=n["base_raw"])
            for field, offset in n["fields"].items():
                stats["native_property_offsets"] += 1
                if offset >= n["size"]:
                    add("property_offset_outside_total_size",type=name,path=n["path"],field=field,offset=offset,size=n["size"])
                elif offset < n["super_size"]:
                    b = n["base"]
                    base = unique.get(b.split("::")[-1]) if b and b.startswith("WSDK::") else None
                    if base and base["unaligned"] <= offset < base["size"]:
                        stats["possible_base_tail_padding_reuse"] += 1
                    else:
                        add("property_before_declared_super_size",type=name,path=n["path"],field=field,offset=offset,declared_super_size=n["super_size"])
            if len(rows)!=1:
                continue
            key = "WSDK::"+name
            checks = assert_sizes.get(key,{})
            for k, attr in (("sizeof","size"),("alignof","alignment")):
                if k in checks:
                    stats["native_size_alignment_assert_comparisons"] += 1
                    if checks[k] != n[attr]:
                        add("native_assert_metadata_difference",type=name,path=n["path"],check=k,header=n[attr],asserted=checks[k])
            for field,offset in assert_offsets.get(key,{}).items():
                if field not in n["fields"]:
                    stats["assert_fields_without_parsed_native_field"] += 1
                    continue
                stats["native_offset_assert_comparisons"] += 1
                if n["fields"][field]!=offset:
                    add("native_assert_offset_difference",type=name,path=n["path"],field=field,header=n["fields"][field],asserted=offset)
            candidates = cxx.get(name,[])
            if len(candidates)!=1:
                add("cxx_type_not_uniquely_matched",type=name,path=n["path"],matches=len(candidates))
                continue
            d = candidates[0]
            stats["uniquely_cross_matched_types"] += 1
            if n["size"]!=d["size"]:
                if n["unaligned"]==d["size"]:
                    stats["cxx_size_matches_native_unaligned"] += 1
                else:
                    add("native_cxx_size_difference",type=name,path=n["path"],cxx_path=d["path"],native=n["size"],native_unaligned=n["unaligned"],cxx=d["size"])
            for field,(offset,width) in d["fields"].items():
                if offset+width > d["size"]:
                    add("cxx_property_range_exceeds_declared_size",type=name,path=d["path"],field=field,offset=offset,width=width)
                if field not in n["fields"]:
                    add("cxx_property_without_native_name_match",type=name,path=n["path"],field=field)
                else:
                    stats["native_cxx_offset_comparisons"] += 1
                    if offset!=n["fields"][field]:
                        add("native_cxx_offset_difference",type=name,path=n["path"],field=field,native=n["fields"][field],cxx=offset)
            for field in n["fields"].keys()-d["fields"].keys():
                add("native_property_without_cxx_name_match",type=name,path=n["path"],field=field)
    for name,rows in cxx.items():
        if name not in natives:
            add("cxx_type_without_native_name_match",type=name,paths=[r["path"] for r in rows])

    # Follow only unambiguous generated bases, without assuming all classes compile.
    affected = defaultdict(list)
    for name,n in unique.items():
        seen = set()
        current = n
        while current:
            path = current["path"]
            if path in seen:
                add("inheritance_cycle_candidate",type=name,path=n["path"])
                break
            seen.add(path)
            if path in roots:
                affected[path].append(name)
                break
            b = current["base"]
            current = unique.get(b.split("::")[-1]) if b and b.startswith("WSDK::") else None
    root_rows = [dict(type=n["name"],path=path,expected_super_size=40,
                      potential_descendant_count=len(set(affected[path])-{n["name"]}),
                      potential_descendants=sorted(set(affected[path])-{n["name"]}))
                 for path,n in sorted(roots.items())]
    stats["direct_rc_uobject_base_candidates"] = len(root_rows)
    stats["potentially_affected_unique_types_including_roots"] = len({v for a in affected.values() for v in a})
    return dict(schema=2,build=manifest.get("game_build_label"),scope="static generated-header metadata audit",
                status="FINDINGS" if kinds else "NO_FINDINGS_IN_PARSED_SCOPE",
                live_abi="NOT_VALIDATED",compiler_layout="NOT_VALIDATED",
                coverage_limitations=[
                    "Textual parser, not a C++ AST; unmatched names may be aliases, unsupported syntax, or format/coverage differences.",
                    "Raw RC UObject base candidates use the locally reported build-2206568 wrapper size 1 and expected base 40; not individually compiler-confirmed.",
                    "No verification of all bitfields, full property widths/overlaps, function signatures, object lifetimes, JMAP or runtime.",
                    "Name matching is deliberately restricted to unique names in both sources; no package identity inferred.",
                    "Metadata agreement is not evidence that a C++ type has the stated compiler layout."
                ],stats=dict(stats),finding_counts=dict(kinds),findings_truncated=sum(kinds.values())>len(findings),
                inheritance_candidates=root_rows,findings=findings)

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("--snapshot",type=Path,default=ROOT/"SDK/2206568")
    p.add_argument("--report",type=Path,required=True)
    a=p.parse_args()
    try:
        root=a.snapshot.resolve()
        out=a.report.resolve()
        if out.is_relative_to(root) or out.is_relative_to(ROOT/"SDK"):
            raise ValueError("Report must be outside SDK snapshots")
        if out.exists():
            raise ValueError(f"Refusing to overwrite report: {out}")
        result=audit(root)
        out.parent.mkdir(parents=True,exist_ok=True)
        with out.open("x",encoding="utf-8") as f:
            json.dump(result,f,indent=2,ensure_ascii=False)
            f.write("\n")
        print(json.dumps({k:result[k] for k in ("build","status","stats","finding_counts","live_abi","findings_truncated")},indent=2))
        print(f"Report: {out}")
    except (OSError,ValueError,KeyError) as e:
        p.exit(1,f"Audit failed: {e}\n")
    return 0

if __name__=="__main__":
    sys.exit(main())
