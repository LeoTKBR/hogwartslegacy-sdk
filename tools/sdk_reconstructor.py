"""Generate a separate, experimental inheritance overlay from audited metadata."""
import argparse
import hashlib
import json
from pathlib import Path
import sys

import audit_sdk as audit
from verify_snapshot import load_manifest
sys.path.insert(0, str(Path(__file__).resolve().parent / 'native_validator'))
from create_layout_overlay import corrected_header


def reconstruct(snapshot, output):
    snapshot = Path(snapshot).resolve(strict=True)
    output = Path(output).resolve()
    if output.is_relative_to(snapshot) or snapshot.is_relative_to(output) or output.is_relative_to(audit.ROOT / 'SDK'):
        raise ValueError('Output must be separate from snapshots')
    if output.exists():
        raise ValueError('Use a new output directory')
    manifest = load_manifest(snapshot)
    if manifest.get('game_build_label') != '2206568':
        raise ValueError('Only build 2206568 is supported')
    report = audit.audit(snapshot)
    if report.get('findings_truncated') or report.get('schema') != 2:
        raise ValueError('Incomplete audit')
    entries = manifest['files']
    root_path = audit.NATIVE + 'Script/CoreUObject/Object.hpp'
    root = audit.read_checked(snapshot, root_path, entries[root_path])
    if 'padding_1[0x28]' not in root or 'public RC::Unreal::UObject' not in root:
        raise ValueError('Unexpected UObject representation')
    roots = report['inheritance_candidates']
    if len(roots) != report['stats']['direct_rc_uobject_base_candidates']:
        raise ValueError('Inconsistent candidate count')
    from collections import Counter
    names = Counter(r['type'] for r in roots)
    ambiguous = {r['type'] for r in report['findings'] if r['kind'] == 'ambiguous_native_type_name'}
    result = dict(schema=1, build='2206568', status='EXPERIMENTAL_NOT_COMPILED', live_native_abi='NOT_VALIDATED', host_install_allowed=False, files=[], skipped=[])
    output.mkdir(parents=True, exist_ok=False)
    affected = set()
    for row in roots:
        name, path = row['type'], row['path']
        try:
            if names[name] != 1 or name in ambiguous or not path.startswith(audit.NATIVE):
                raise ValueError('Ambiguous or invalid identity')
            source = audit.read_checked(snapshot, path, entries[path])
            parsed = list(audit.native_types(source, path))
            if len(parsed) != 1 or parsed[0]['name'] != name or parsed[0]['base'] != 'RC::Unreal::UObject' or parsed[0]['super_size'] != 40:
                raise ValueError('Unexpected source declaration')
            fixed = corrected_header(source.encode('utf-8'), name)
            relative = Path('UE4SS_SDK') / path[len(audit.NATIVE):]
            target = output / 'overlay' / relative
            if not target.resolve().is_relative_to(output / 'overlay'):
                raise ValueError('Unsafe output path')
        except (ValueError, KeyError) as exc:
            result['skipped'].append(dict(type=name, path=path, reason=str(exc)))
            continue
        target.parent.mkdir(parents=True, exist_ok=True)
        with target.open('xb') as f:
            f.write(fixed)
        affected.update(row['potential_descendants'])
        affected.add(name)
        result['files'].append(dict(type=name, path=path, overlay_path=relative.as_posix(), source_sha256=entries[path]['sha256'], overlay_sha256=hashlib.sha256(fixed).hexdigest(), potential_descendants=row['potential_descendants']))
    result['potentially_affected_types'] = sorted(affected)
    result['candidate_count'] = len(roots)
    result['corrected_count'] = len(result['files'])
    result['skipped_count'] = len(result['skipped'])
    with (output / 'reconstruction.json').open('x', encoding='utf-8') as f:
        json.dump(result, f, indent=2)
        f.write('\n')
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--snapshot', type=Path, default=audit.ROOT / 'SDK/2206568')
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()
    try:
        result = reconstruct(args.snapshot, args.output)
    except (OSError, ValueError, KeyError) as exc:
        parser.exit(1, f'Reconstruction failed: {exc}\n')
    print(json.dumps({k: result[k] for k in ('status', 'candidate_count', 'corrected_count', 'skipped_count', 'host_install_allowed')}, indent=2))
    return 0


if __name__ == '__main__':
    sys.exit(main())
