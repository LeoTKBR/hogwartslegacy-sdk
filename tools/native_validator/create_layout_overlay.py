"""Build a narrow, reproducible SDK 2206568 header overlay; never edit snapshots."""
import argparse
import hashlib
import json
from pathlib import Path

ROOT_OBJECT = Path("UE4SS_SDK/Script/CoreUObject/Object.hpp")
ROOT_SHA = "8c892b8279f6f0d4eeaa72c50e935a772993a62a"
# Only the two root classes for the movement and player/controller branches.
PATCHES = (
    (Path("UE4SS_SDK/Script/Engine/ActorComponent.hpp"), "UActorComponent",
     "b652c1ff74e91d9c42fe33cdbe414a94381e5d2c"),
    (Path("UE4SS_SDK/Script/Engine/Actor.hpp"), "AActor",
     "2c118430944e2de0c3bfdcf05d44836554575169"),
)
MAX_HEADER = 4 * 1024 * 1024

def git_blob_sha(data: bytes) -> str:
    return hashlib.sha1(b"blob " + str(len(data)).encode("ascii") + b"\0" + data).hexdigest()

def verified_header(root: Path, relative: Path, expected: str) -> bytes:
    source = root / relative
    if not source.resolve().is_relative_to(root):
        raise ValueError(f"Source escapes SDK root: {relative}")
    with source.open("rb") as f:
        data = f.read(MAX_HEADER + 1)
    if len(data) > MAX_HEADER:
        raise ValueError(f"Header exceeds bounded size: {relative}")
    # Windows Git may check out LF files as CRLF. Match the pinned Git blob.
    for candidate in (data, data.replace(b"\r\n", b"\n")):
        if git_blob_sha(candidate) == expected:
            return candidate
    raise ValueError(f"Pinned header hash mismatch: {relative}")

def corrected_header(data: bytes, name: str) -> bytes:
    declaration = f"class RC_UE4SS_SDK_API {name} : public RC::Unreal::UObject".encode()
    replacement = f"class RC_UE4SS_SDK_API {name} : public WSDK::UObject".encode()
    if (data.count(declaration) != 1
            or b"// Super Size: 0x28" not in data
            or b"#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>" not in data):
        raise ValueError(f"Unexpected generated declaration for {name}")
    return data.replace(declaration, replacement, 1)

def write_if_changed(path: Path, data: bytes) -> None:
    if path.is_file() and path.read_bytes() == data:
        return
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_bytes(data)

def generate(source: Path, output: Path) -> dict:
    source = source.resolve(strict=True)
    output = output.resolve()
    if output.is_relative_to(source) or source.is_relative_to(output):
        raise ValueError("Overlay must be separate from the input SDK tree")
    # The base must be the original WSDK UObject, which compiled to 40 bytes.
    root = verified_header(source, ROOT_OBJECT, ROOT_SHA)
    if b"padding_1[0x28]" not in root or b"public RC::Unreal::UObject" not in root:
        raise ValueError("Unexpected generated UObject root")
    prepared = []
    for relative, name, sha in PATCHES:
        data = verified_header(source, relative, sha)
        fixed = corrected_header(data, name)
        dest = output / relative
        if not dest.resolve().is_relative_to(output):
            raise ValueError(f"Overlay output escapes root: {relative}")
        prepared.append((relative, dest, sha, fixed))
    manifest = dict(schema=1, build="2206568", scope="candidate inheritance overlay; not live ABI validation",
                    files=[dict(path=rel.as_posix(), source_git_blob_sha1=sha,
                                overlay_sha256=hashlib.sha256(fixed).hexdigest())
                           for rel, _, sha, fixed in prepared])
    manifest_path = output / "layout-overlay.json"
    if not manifest_path.resolve().is_relative_to(output):
        raise ValueError("Overlay manifest escapes root")
    for _, dest, _, fixed in prepared:
        write_if_changed(dest, fixed)
    write_if_changed(manifest_path, (json.dumps(manifest, indent=2) + "\n").encode())
    return manifest

def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sdk_source", type=Path)
    parser.add_argument("overlay_output", type=Path)
    args = parser.parse_args()
    try:
        result = generate(args.sdk_source, args.overlay_output)
    except (OSError, ValueError) as e:
        parser.exit(1, f"Layout overlay rejected: {e}\n")
    print(json.dumps(result, separators=(",", ":")))
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
