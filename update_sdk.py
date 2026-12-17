#!/usr/bin/env python3
"""Stage a Hogwarts Legacy runtime SDK dump for review. Python 3.10+; no dependencies."""
import argparse
import datetime as dt
import hashlib
import json
import re
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

PART = re.compile(r'Objects(?:Dump)?_(\d+)\.txt$', re.I)
HEADER = re.compile(r'_(?:classes|struct)\.h$', re.I)
SIZE = re.compile(r'^// Size:\s*(0x[0-9a-f]+)\s*\(Inherited:\s*(0x[0-9a-f]+)\)', re.I)
FIELD = re.compile(r'^\s*(.*?)\s*;\s*//\s*(0x[0-9a-f]+)\s*\((0x[0-9a-f]+)\)', re.I)
RVA = re.compile(r'@\s*game\+(0x[0-9a-f]+)', re.I)
MIB = 1024 * 1024


def sha(path):
    h = hashlib.sha256()
    with path.open('rb') as f:
        for b in iter(lambda: f.read(4*MIB), b''):
            h.update(b)
    return h.hexdigest()


def unique(items, label):
    if len(items) != 1:
        raise ValueError(f'{label}: expected exactly one candidate; found {len(items)}: {items}')
    return items[0]


def discover(root):
    names = unique(sorted(p for p in root.rglob('*') if p.is_file() and p.name.lower() in ('namesdump.txt','names.txt')), 'Names dump')
    plain = [p for p in names.parent.iterdir() if p.is_file() and p.name.lower() in ('objectsdump.txt','objects.txt')]
    parts = sorted((p for p in names.parent.iterdir() if p.is_file() and PART.fullmatch(p.name)), key=lambda p: int(PART.fullmatch(p.name)[1]))
    if plain and parts:
        raise ValueError('Both combined and split object dumps found. Use a clean dump directory.')
    objects = [unique(plain, 'Objects dump')] if plain else parts
    if not objects:
        raise ValueError('Objects dump missing')
    if parts and [int(PART.fullmatch(p.name)[1]) for p in parts] != list(range(len(parts))):
        raise ValueError('Object dump parts must be consecutive starting at 00')
    headers = sorted(p for p in names.parent.rglob('*.h') if HEADER.search(p.name))
    if not headers:
        raise ValueError('No legacy-format SDK headers found alongside dump')
    if len({p.name.casefold() for p in headers}) != len(headers):
        raise ValueError('Duplicate header basenames; choose a single dump')
    if not any(p.name.lower() == 'engine_classes.h' for p in headers):
        raise ValueError('Engine_classes.h missing; SDK dump may be incomplete or incompatible')
    if not any(p.name.lower().endswith('_struct.h') for p in headers):
        raise ValueError('No _struct.h headers found')
    inputs = [names, *objects, *headers]
    if any(p.stat().st_size == 0 for p in inputs):
        raise ValueError('Empty dump file detected')
    return names, objects, headers


def split_objects(inputs, dst, limit):
    """Split by complete lines, preserving source bytes and order."""
    out = None
    index, size = 0, 0
    try:
        for src in inputs:
            with src.open('rb') as f:
                for line in f:
                    if len(line) > limit:
                        raise ValueError('Object dump contains a line exceeding chunk size')
                    if out is None or size + len(line) > limit:
                        if out is not None:
                            out.close()
                        out = (dst / f'ObjectsDump_{index:02}.txt').open('wb')
                        index += 1
                        size = 0
                    out.write(line)
                    size += len(line)
    finally:
        if out is not None:
            out.close()
    return index


def parse_header(path):
    """Best-effort parser for the repository's comment syntax; not a C++ parser."""
    types, current, previous, duplicates = {}, None, '', []
    with path.open('r', encoding='utf-8-sig', errors='replace') as f:
        for raw in f:
            line = raw.rstrip()
            m = SIZE.match(line)
            if m:
                name = previous.removeprefix('// ').strip()
                if not previous.startswith('// ') or not name:
                    current = None
                elif name in types:
                    duplicates.append(name)
                    current = None
                else:
                    current = {'size': int(m[1],16), 'inherited_size':int(m[2],16), 'fields':[], 'function_rvas_unverified':[]}
                    types[name] = current
            elif current is not None:
                if line.strip() == '};':
                    current = None
                elif (m := FIELD.match(line)):
                    current['fields'].append({'declaration':m[1].strip(),'offset':int(m[2],16),'size':int(m[3],16)})
                elif (m := RVA.search(line)):
                    current['function_rvas_unverified'].append({'declaration':line.split(';',1)[0].strip(),'rva':int(m[1],16)})
            previous = line
    return types, duplicates


def index_headers(paths):
    files, layouts, issues = {}, {}, []
    for p in paths:
        files[p.name] = sha(p)
        types, duplicates = parse_header(p)
        if duplicates:
            issues.append({'header':p.name,'duplicate_types':duplicates})
        for name, data in types.items():
            if name in layouts:
                issues.append({'header':p.name,'duplicate_type_across_headers':name})
            else:
                layouts[name] = data
    return files, layouts, issues


def delta(old, new):
    return {'added':sorted(new.keys()-old.keys()), 'removed':sorted(old.keys()-new.keys()), 'changed':sorted(k for k in old.keys() & new.keys() if old[k]!=new[k])}


def layout_only(data):
    return {k:{x:y for x,y in v.items() if x!='function_rvas_unverified'} for k,v in data.items()}


def write_json(p, value):
    p.write_text(json.dumps(value,indent=2,ensure_ascii=True)+'\n', encoding='utf-8')


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--game-exe', required=True, type=Path, help='Exact installed HogwartsLegacy-Win64-Shipping.exe')
    ap.add_argument('--repo', required=True, type=Path, help='Existing local SDK checkout (read-only baseline)')
    ap.add_argument('--dump-root', required=True, type=Path, help='Directory containing one fresh dump; with --dumper, its actual output parent')
    ap.add_argument('--dumper', type=Path, help='Optional trusted Windows user-mode dumper executable; game must already be running')
    ap.add_argument('--out', required=True, type=Path, help='Parent directory for a new staged snapshot, outside repo and raw dump')
    ap.add_argument('--chunk-mib', type=int, default=50)
    ap.add_argument('--min-header-ratio', type=float, default=0.75, help='Reject suspiciously incomplete snapshots relative to baseline')
    a = ap.parse_args()
    exe, repo, raw, out = (p.resolve() for p in (a.game_exe,a.repo,a.dump_root,a.out))
    if not exe.is_file() or exe.name.lower() not in ('hogwartslegacy-win64-shipping.exe', 'hogwartslegacy.exe'):
        raise ValueError('Select the actual HogwartsLegacy-Win64-Shipping.exe')
    baseline = sorted((repo/'src').glob('*.h'))
    baseline = [p for p in baseline if HEADER.search(p.name)]
    if not baseline or not (repo/'NamesDump.txt').is_file():
        raise ValueError('The baseline must be a local hogwartslegacy-sdk checkout')
    if not 1 <= a.chunk_mib <= 90 or not 0 < a.min_header_ratio <= 1:
        raise ValueError('Invalid chunk size or minimum header ratio')
    if out == raw or out.is_relative_to(raw) or raw.is_relative_to(out) or out == repo or out.is_relative_to(repo) or repo.is_relative_to(out):
        raise ValueError('Choose separate, non-nested output, raw dump, and repository directories')
    print('Fingerprinting client...', flush=True)
    game_hash = sha(exe)
    start = None
    if a.dumper:
        tool = a.dumper.resolve(strict=True)
        if not tool.is_file() or tool.suffix.lower() != '.exe':
            raise ValueError('Expected a trusted .exe dumper')
        if sys.platform != 'win32':
            raise ValueError('Running a Windows dumper requires Windows')
        if raw.exists() and any(p.is_file() for p in raw.rglob('*')):
            raise ValueError('Use an empty dump-root before running the dumper')
        raw.mkdir(parents=True,exist_ok=True)
        start = time.time()
        print('Running selected dumper; game must be open in a loaded save...', flush=True)
        subprocess.run([str(tool)],cwd=tool.parent,check=True)
    names, objects, headers = discover(raw)
    if start is not None and any(p.stat().st_mtime < start-2 for p in [names,*objects,*headers]):
        raise ValueError('Stale output detected; refusing to stage')
    if len(headers) < len(baseline)*a.min_header_ratio:
        raise ValueError(f'Only {len(headers)} headers versus {len(baseline)} baseline; investigate incomplete dump')
    if names.stat().st_size >= 95*MIB:
        raise ValueError('Names dump exceeds the safe GitHub single-file threshold; use Git LFS or change repository format')
    print('Comparing headers and reflected layouts...', flush=True)
    old_files, old_types, old_issues = index_headers(baseline)
    new_files, new_types, new_issues = index_headers(headers)
    if not old_types or not new_types or len(new_types) < len(old_types)*a.min_header_ratio:
        raise ValueError('Too few parseable type layouts; wrong format or incomplete dump')
    report = {'headers':delta(old_files,new_files),'layouts':delta(layout_only(old_types),layout_only(new_types)),
              'function_rva_candidates':delta({k:v['function_rvas_unverified'] for k,v in old_types.items()}, {k:v['function_rvas_unverified'] for k,v in new_types.items()}),
              'baseline_parser_issues':old_issues,'new_parser_issues':new_issues,
              'validation':'Structural checks only; no runtime/ABI verification. All RVAs unverified.'}
    out.mkdir(parents=True,exist_ok=True)
    stamp = dt.datetime.now(dt.timezone.utc).strftime('%Y%m%dT%H%M%S%fZ')
    target = out / f'{stamp}-{game_hash[:12]}'
    with tempfile.TemporaryDirectory(prefix='.staging-',dir=out) as tmp:
        stage = Path(tmp)/'snapshot'
        stage.mkdir()
        candidate = stage/'sdk'; candidate.mkdir(); (candidate/'src').mkdir()
        shutil.copyfile(names,candidate/'NamesDump.txt')
        for p in headers:
            shutil.copyfile(p,candidate/'src'/p.name)
        chunks = split_objects(objects,candidate,a.chunk_mib*MIB)
        if sha(exe) != game_hash:
            raise ValueError('Game executable changed while staging; rerun')
        for p in headers:
            if sha(candidate/'src'/p.name) != new_files[p.name]:
                raise ValueError('Header changed during copy; rerun')
        write_json(stage/'layout-candidates.json',new_types)
        write_json(stage/'comparison.json',report)
        write_json(stage/'manifest.json',{'schema_version':1,'created_utc':stamp,'game_exe':exe.name,'game_sha256':game_hash,
                   'game_size':exe.stat().st_size,'dumper_sha256':sha(tool) if a.dumper else None,'provenance':'launched_dumper' if a.dumper else 'imported_dump_unverified_build',
                   'object_chunks':chunks,'header_count':len(headers),'type_count':len(new_types),'runtime_validated':False,
                   'files':{p.relative_to(candidate).as_posix():{'sha256':sha(p),'bytes':p.stat().st_size} for p in sorted(candidate.rglob('*')) if p.is_file()}})
        if target.exists():
            raise ValueError('Output collision')
        stage.rename(target)
    print(f'Staged SDK: {target}\nHeaders: {len(headers)}; layouts: {len(new_types)}; object chunks: {chunks}')
    print('Review comparison.json and validate runtime before replacing SDK. Repository not modified.')


if __name__ == '__main__':
    try:
        main()
    except (OSError,ValueError,subprocess.CalledProcessError) as e:
        print(f'ERROR: {e}',file=sys.stderr)
        sys.exit(1)

