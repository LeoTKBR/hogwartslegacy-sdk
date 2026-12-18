"""Read-only local UE4SS validation and evidence report collection."""
import argparse
import json
import re
import tempfile
from pathlib import Path

import runtime_test as rt

ROOT = rt.ROOT
MOD = "TKSDKValidator"
MOVEMENT = ("MaxWalkSpeed", "MaxWalkSpeedCrouched", "GravityScale", "JumpZVelocity", "MaxStepHeight")
CASES = ("character", "uobject", "uclass", "inheritance", *MOVEMENT,
         "location", "rotation", "scale", "camera_fov", "ufunction",
         "attributes", "ftransform", "tarray", "tmap", "tset")
# Preserve the original report schema for existing phase-I log files.
PENDING = {"attributes", "ftransform", "tarray", "tmap", "tset"}
PHASE2_CASES = (*CASES, "max_health", "ufunction_params", "uobject_reacquire")
PHASE2_PENDING = {"max_health"}
PHASE3_CASES = (*PHASE2_CASES, "movement_vectors", "world_identity", "focus_consistency", "event_hook")
PHASE3_PENDING = {"max_health"}
FIXTURES = {
    "Phoenix/Biped_Character.hpp": ("float GetHealth()",),
    "Phoenix/Biped_Player.hpp": ("float GetFocus()", "float GetMaxFocus()", "float GetFocusPercent()", "TMap<FName, float> FocusMap", "float HealthIncreasePerLevel"),
    "Engine/Actor.hpp": ("FTransform GetTransform()", "float GetDistanceTo(AActor* OtherActor)", "FVector GetVelocity()", "FVector GetActorForwardVector()", "TArray<UActorComponent*> BlueprintCreatedComponents"),
    "Engine/World.hpp": ("TSet<UActorComponent*> ComponentsThatNeedPreEndOfFrameSync", "ULevel* PersistentLevel"),
    "Engine/CharacterMovementComponent.hpp": ("FVector GetCurrentAcceleration()",),
    "CoreUObject/Transform.hpp": ("FQuat Rotation", "FVector Translation", "FVector Scale3D"),
}
def verify_fixtures(snapshot, manifest):
    prefix = "ue4ss/UE4SS_SDK/src/UE4SS_SDK/Script/"
    for rel, markers in FIXTURES.items():
        name = prefix + rel
        path = snapshot / name
        entry = manifest["files"][name]
        if path.stat().st_size != entry["bytes"] or rt.sha(path) != entry["sha256"]:
            raise ValueError("Fixture integrity mismatch: "+name)
        with path.open(encoding="utf-8-sig") as f:
            content = f.read()
        if not all(marker in content for marker in markers):
            raise ValueError("Missing fixture declaration: "+name)

PREFIX = "[TKSDKValidator] "
HEX64 = re.compile(r"[0-9a-f]{64}")

def snapshot_info(snapshot):
    p = Path(snapshot).resolve()
    manifest, _, _ = rt.inspect(p)
    build = p.name
    digest = manifest["game_sha256"]
    if not build.isdecimal() or not HEX64.fullmatch(digest):
        raise ValueError("Numeric build and executable SHA-256 required")
    fields, native = {}, {}
    active = False
    names = "|".join(MOVEMENT)
    pattern = re.compile(r"\bfloat\s+("+names+r")\s*;\s*//\s*0x([0-9a-fA-F]+)\s*\(size:\s*0x4\)")
    with (p/"ue4ss/CXXHeaderDump/Engine.hpp").open(encoding="utf-8-sig") as f:
        for line in f:
            if re.match(r"^class UCharacterMovementComponent\s*:", line):
                active = True
                continue
            if not active:
                continue
            if line.startswith("};"):
                break
            m = pattern.search(line)
            if m:
                if m[1] in fields:
                    raise ValueError("Duplicate movement field")
                fields[m[1]] = int(m[2], 16)
    with (p/"ue4ss/UE4SS_SDK/src/UE4SS_SDK/LayoutAsserts.hpp").open(encoding="utf-8-sig") as f:
        for line in f:
            m = re.search(r"offsetof\(WSDK::UCharacterMovementComponent,\s*("+names+r")\)\s*==\s*0x([0-9a-fA-F]+)", line)
            if m:
                native[m[1]] = int(m[2], 16)
    if set(fields) != set(MOVEMENT) or fields != native:
        raise ValueError("Expanded CXX/native movement offsets disagree")
    verify_fixtures(p, manifest)
    return build, digest, fields

def install(exe, build, digest, fields):
    exe = Path(exe).resolve()
    if exe.name.lower() not in rt.EXE_NAMES or not exe.is_file():
        raise ValueError("Select the real game executable")
    rt.ensure_closed()
    if rt.sha(exe) != digest:
        raise ValueError("Executable SHA-256 mismatch")
    ue = exe.parent/"ue4ss"
    mods = ue/"Mods"
    target = mods/MOD
    if not (ue/"UE4SS.dll").is_file() or not mods.is_dir():
        raise ValueError("UE4SS must already be installed")
    if target.exists():
        raise ValueError("Validator already exists; remove manually with the game closed")
    control = mods/"mods.txt"
    if control.exists() and re.search(r"^\s*"+MOD+r"\s*:", control.read_text(encoding="utf-8-sig"), re.I|re.M):
        raise ValueError("Existing validator mods.txt entry; remove before installation")
    template = (ROOT/"tools/runtime/TKSDKValidator/main.lua").read_text(encoding="utf-8")
    offsets = "{"+",".join(k+"="+str(fields[k]) for k in MOVEMENT)+"}"
    lua = template.replace("@BUILD@", build).replace("@HASH@", digest).replace("@OFFSETS@", offsets)
    if any(t in lua for t in ("@BUILD@", "@HASH@", "@OFFSETS@")):
        raise ValueError("Template substitution failed")
    with tempfile.TemporaryDirectory(prefix=".tk-validator-", dir=mods) as tmp:
        staged = Path(tmp)/MOD
        (staged/"Scripts").mkdir(parents=True)
        (staged/"Scripts/main.lua").write_text(lua, encoding="utf-8")
        (staged/"enabled.txt").touch()
        staged.rename(target)
    return target

def parse_log(lines, build, digest, fields):
    """Use the latest BEGIN, never silently fall back to an older successful run."""
    current = None
    for line in lines:
        if PREFIX not in line:
            continue
        payload = line.split(PREFIX, 1)[1].strip()
        if payload.startswith("BEGIN|"):
            parts = payload.split("|")
            current = {"header": parts, "cases": {}, "complete": False, "errors": []}
        elif current is not None and payload.startswith("CASE|"):
            parts = payload.split("|", 4)
            if current["complete"] or len(parts) != 5:
                current["errors"].append("Malformed or late case")
                continue
            _, run, name, status, detail = parts
            if run != current["header"][-1] or name not in PHASE3_CASES or name in current["cases"] or status not in ("PASS", "FAIL", "SKIP"):
                current["errors"].append("Unexpected or duplicate case: "+name)
            else:
                current["cases"][name] = {"status": status, "detail": detail}
        elif current is not None and payload.startswith("END|"):
            if current["complete"] or payload != "END|"+current["header"][-1]:
                current["errors"].append("Invalid END")
            current["complete"] = True
    if not current or not current["complete"]:
        raise ValueError("No complete latest validation run")
    h = current["header"]
    phase = 1 if len(h) == 4 else {"phase2":2, "phase3":3}.get(h[3],0) if len(h) == 5 else 0
    if not phase or h[1:3] != [build, digest] or not re.fullmatch(r"[0-9]+-[0-9]+", h[-1]):
        raise ValueError("Report snapshot identity mismatch")
    expected_cases = {1:CASES,2:PHASE2_CASES,3:PHASE3_CASES}[phase]
    pending = {1:PENDING,2:PHASE2_PENDING,3:PHASE3_PENDING}[phase]
    if current["errors"] or set(current["cases"]) != set(expected_cases):
        raise ValueError("Incomplete or malformed report: "+str(current["errors"]))
    for name, row in current["cases"].items():
        if name in pending and row["status"] != "SKIP":
            raise ValueError("Unimplemented case cannot pass: "+name)
        if name in MOVEMENT and row["status"] == "PASS":
            m = re.fullmatch(r"SDK=0x([0-9A-F]+) LIVE=0x([0-9A-F]+) value=.+", row["detail"])
            if not m or int(m[1],16) != fields[name] or int(m[2],16) != fields[name]:
                raise ValueError("Movement evidence mismatch: "+name)
    return {"schema": phase, "build": build, "expected_game_sha256": digest,
            "run": h[-1], "source": "local UE4SS log; not independently authenticated",
            "cases": current["cases"]}

def reports(report, dest):
    dest = Path(dest)
    dest.mkdir(parents=True, exist_ok=False)
    groups = {
        "reflection-report.json": ("character","uobject","uclass","inheritance","uobject_reacquire","world_identity"),
        "properties-report.json": (*MOVEMENT,"location","rotation","scale","camera_fov","attributes","ftransform","tarray","tmap","tset","max_health","movement_vectors","focus_consistency"),
        "functions-report.json": ("ufunction","ufunction_params","event_hook"),
    }
    metadata = {k:v for k,v in report.items() if k != "cases"}
    def save(name, body):
        (dest/name).write_text(json.dumps(body, indent=2)+"\n", encoding="utf-8")
    for filename, ids in groups.items():
        save(filename, {**metadata,"cases":{k:report["cases"][k] for k in ids if k in report["cases"]}})
    for name in ("native-abi-report.json","rust-ffi-report.json"):
        save(name,{**metadata,"status":"NOT_RUN","detail":"Separate native compilation/FFI probe required; no live native validation."})
    counts = {s:sum(x["status"] == s for x in report["cases"].values()) for s in ("PASS","FAIL","SKIP")}
    save("summary.json",{**report,"counts":counts,"full_abi":"NOT_VALIDATED","native_live":"NOT_RUN","rust_ffi":"NOT_RUN"})
    return counts

def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--snapshot",type=Path,default=rt.DEFAULT)
    actions = ap.add_mutually_exclusive_group(required=True)
    actions.add_argument("--install",action="store_true")
    actions.add_argument("--report",type=Path,metavar="UE4SS_LOG")
    ap.add_argument("--game-exe",type=Path)
    ap.add_argument("--output",type=Path,help="New directory for reports")
    args = ap.parse_args()
    try:
        build,digest,fields = snapshot_info(args.snapshot)
        if args.install:
            if not args.game_exe or args.output:
                ap.error("--install requires --game-exe and does not accept --output")
            print("Installed",install(args.game_exe,build,digest,fields))
            print("Local save: Ctrl+Alt+F9 validation; Ctrl+Alt+F11 bounded monitor; Ctrl+Alt+F12 phase IV bridge capture. Read-only; no multiplayer.")
        else:
            if args.game_exe:
                ap.error("--game-exe is only for installation")
            with args.report.open(encoding="utf-8-sig",errors="replace") as f:
                report = parse_log(f,build,digest,fields)
            dest = args.output or ROOT/"SDK-Validation"/("build-"+build)/report["run"]
            # Never place reports inside immutable snapshots.
            if dest.resolve().is_relative_to((ROOT/"SDK").resolve()):
                raise ValueError("Report output must be outside SDK/")
            counts = reports(report,dest)
            print(dest,counts)
            return 1 if counts["FAIL"] else 0
    except (OSError,ValueError,KeyError) as exc:
        ap.exit(1,"ERROR: "+str(exc)+"\n")
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
