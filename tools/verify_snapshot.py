"""Verify a published snapshot against its original byte-level manifest."""
import argparse
import hashlib
import json
from pathlib import Path, PurePosixPath

def verify(root, checkpoint=lambda: None):
    root = Path(root).resolve()
    manifest = json.loads((root/'manifest.json').read_text(encoding='utf-8'))
    if manifest.get('backend') != 'ue4ss':
        raise ValueError('Only native UE4SS manifests are supported')
    files = manifest['files']
    if not files:
        raise ValueError('Empty manifest')
    errors = []
    for name, entry in files.items():
        checkpoint()
        rel = PurePosixPath(name)
        p = root.joinpath(*rel.parts)
        if rel.is_absolute() or '..' in rel.parts or not p.resolve().is_relative_to(root):
            errors.append(f'Unsafe path: {name}')
            continue
        if not p.is_file() or p.is_symlink():
            errors.append(f'Missing/invalid: {name}')
            continue
        if p.stat().st_size != entry['bytes']:
            errors.append(f'Size mismatch: {name}')
            continue
        h = hashlib.sha256()
        with p.open('rb') as f:
            for b in iter(lambda: f.read(1024*1024), b''):
                checkpoint()
                h.update(b)
        if h.hexdigest() != entry['sha256']:
            errors.append(f'Hash mismatch: {name}')
    actual = {p.relative_to(root).as_posix() for p in (root/'ue4ss').rglob('*') if p.is_file()}
    errors.extend(f'Unlisted: {p}' for p in sorted(actual-set(files)))
    if errors:
        raise ValueError('\n'.join(errors[:40])+f'\n{len(errors)} integrity error(s)')
    return len(files)

if __name__ == '__main__':
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('snapshot', type=Path)
    args = ap.parse_args()
    print(f'Verified {verify(args.snapshot)} files; runtime/ABI not verified.')
