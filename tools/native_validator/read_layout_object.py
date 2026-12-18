"""Read compiler-emitted scalar layout evidence without linking or executing code."""
import argparse
import json
import struct
from pathlib import Path

BEGIN = b"TKSDK_LAYOUT_2206568_BEGIN".ljust(32, b"\0")
END = b"TKSDK_LAYOUT_2206568_END".ljust(32, b"\0")
RECORD = struct.Struct("<32sQQ31Q32s")
MAX_OBJECT = 64 * 1024 * 1024
FIELDS = (
    ("Movement.size", 0xB30), ("Movement.align", 0x10),
    ("MaxWalkSpeed", 0x1AC), ("MaxWalkSpeedCrouched", 0x1B0),
    ("GravityScale", 0x170), ("JumpZVelocity", 0x178),
    ("MaxStepHeight", 0x174), ("FVector.size", 0xC), ("FVector.align", 4),
    ("FRotator.size", 0xC), ("FRotator.align", 4), ("FQuat.size", 0x10),
    ("FQuat.align", 0x10), ("FTransform.size", 0x30), ("FTransform.align", 0x10),
    ("FTransform.Rotation", 0), ("FTransform.Translation", 0x10),
    ("FTransform.Scale3D", 0x20),
)
BASES = (
    ("RC.UObject.size", None), ("RC.UObject.align", None),
    ("WSDK.UObject.size", 0x28), ("WSDK.UObject.align", 8),
    ("ActorComponent.size", 0xD0), ("ActorComponent.align", 8),
    ("MovementComponent.size", 0x110), ("MovementComponent.align", 8),
    ("NavMovementComponent.size", 0x150), ("NavMovementComponent.align", 8),
    ("PawnMovementComponent.size", 0x158), ("PawnMovementComponent.align", 8),
    ("ActorComponent.padding_1", 0x28),
)

def read_record(data: bytes, begin=BEGIN, end=END, count_values=31) -> tuple[int, ...]:
    if not 1 <= count_values <= 16384:
        raise ValueError("Invalid layout observation count")
    record = struct.Struct(f"<32sQQ{count_values}Q32s")
    # Standard COFF and MSVC bigobj both use 40-byte section headers.
    if len(data) < 20:
        raise ValueError("Truncated COFF header")
    if data[:4] == b"\x00\x00\xff\xff":
        # ANON_OBJECT_HEADER_BIGOBJ, not an LTCG/short import object.
        if len(data) < 56 or data[12:28] != bytes.fromhex("c7a1bad1eebaa94baf20faf66aa4dcb8"):
            raise ValueError("Not a supported COFF bigobj (check /GL-)")
        machine = struct.unpack_from("<H", data, 6)[0]
        count = struct.unpack_from("<I", data, 44)[0]
        start = 56
    else:
        machine, count = struct.unpack_from("<HH", data)
        optional = struct.unpack_from("<H", data, 16)[0]
        if optional:
            raise ValueError("Expected relocatable COFF object, not executable")
        start = 20
    if machine != 0x8664 or not count or start + count * 40 > len(data):
        raise ValueError("Invalid or non-x64 COFF section table")
    found = []
    for i in range(count):
        offset = start + i * 40
        if data[offset:offset+8].rstrip(b"\0") != b".tkdiag":
            continue
        size, pointer = struct.unpack_from("<II", data, offset+16)
        if size < record.size or pointer < start+count*40 or pointer+size > len(data):
            raise ValueError("Invalid .tkdiag section")
        section = data[pointer:pointer+size]
        pos = section.find(begin)
        if pos < 0 or pos+record.size > len(section):
            raise ValueError("Missing compiler layout record")
        row = record.unpack_from(section, pos)
        if row[:3] != (begin, 1, count_values) or row[-1] != end:
            raise ValueError("Invalid layout record schema or end marker")
        if section.find(begin, pos+1) != -1:
            raise ValueError("Duplicate layout record")
        found.append(row[3:-1])
    if len(found) != 1:
        raise ValueError("Expected exactly one .tkdiag section")
    return found[0]

def report(values: tuple[int, ...]) -> dict:
    checks = [
        dict(field=name, expected=expected, observed=value,
             delta=value-expected, match=value == expected)
        for (name, expected), value in zip(FIELDS, values[:18])
    ]
    bases = []
    for (name, expected), value in zip(BASES, values[18:]):
        row = dict(field=name, observed=value)
        if expected is not None:
            row.update(expected_header=expected, delta=value-expected)
        bases.append(row)
    mismatches = sum(not row["match"] for row in checks)
    return dict(schema=1, build="2206568", scope="offline MSVC COFF object diagnostic only",
                checks=checks, base_chain=bases, mismatches=mismatches,
                status="FAIL" if mismatches else "MATCH",
                live_native_abi="NOT_VALIDATED", host_install_allowed=False)

def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("object", type=Path)
    args = parser.parse_args()
    try:
        with args.object.open("rb") as file:
            data = file.read(MAX_OBJECT+1)
        if len(data) > MAX_OBJECT:
            raise ValueError("COFF object exceeds 64 MiB limit")
        result = report(read_record(data))
    except (OSError, ValueError, struct.error) as error:
        parser.exit(2, f"Layout extraction failed: {error}\n")
    print(json.dumps(result, separators=(",", ":")))
    return 1 if result["mismatches"] else 0

if __name__ == "__main__":
    raise SystemExit(main())
