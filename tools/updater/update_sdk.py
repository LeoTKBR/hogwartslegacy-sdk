#!/usr/bin/env python3
"""Stage a Hogwarts Legacy runtime SDK dump for review. Python 3.10+; no dependencies."""
import argparse
import datetime as dt
import hashlib
import json
import os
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

class ResourceStop(ValueError):
    """Cooperative cancellation or resource budget exceeded."""


def memory_info():
    """Return total RAM, available RAM and current process private/RSS bytes."""
    if sys.platform == 'win32':
        import ctypes as c
        from ctypes import wintypes as w
        class Status(c.Structure):
            _fields_ = [('length', w.DWORD), ('load', w.DWORD)] + [
                (name, c.c_ulonglong) for name in
                ('total', 'available', 'total_page', 'available_page',
                 'total_virtual', 'available_virtual', 'extended_virtual')]
        class Counters(c.Structure):
            _fields_ = [('cb', w.DWORD), ('faults', w.DWORD)] + [
                (name, c.c_size_t) for name in
                ('peak_working', 'working', 'quota_peak_paged', 'quota_paged',
                 'quota_peak_nonpaged', 'quota_nonpaged', 'pagefile',
                 'peak_pagefile', 'private')]
        s, p = Status(), Counters()
        s.length, p.cb = c.sizeof(s), c.sizeof(p)
        kernel = c.WinDLL('kernel32', use_last_error=True)
        psapi = c.WinDLL('psapi', use_last_error=True)
        kernel.GlobalMemoryStatusEx.argtypes = [c.POINTER(Status)]
        kernel.GlobalMemoryStatusEx.restype = w.BOOL
        kernel.GetCurrentProcess.restype = w.HANDLE
        psapi.GetProcessMemoryInfo.argtypes = [w.HANDLE, c.POINTER(Counters), w.DWORD]
        psapi.GetProcessMemoryInfo.restype = w.BOOL
        if not kernel.GlobalMemoryStatusEx(c.byref(s)):
            raise OSError('GlobalMemoryStatusEx failed')
        if not psapi.GetProcessMemoryInfo(kernel.GetCurrentProcess(), c.byref(p), p.cb):
            raise OSError('GetProcessMemoryInfo failed')
        return s.total, s.available, max(p.private, p.working)
    if sys.platform.startswith('linux'):
        with open('/proc/meminfo', encoding='ascii') as f:
            m = {line.split(':', 1)[0]: int(line.split()[1])*1024
                 for line in f if line.startswith(('MemTotal:', 'MemAvailable:'))}
        with open('/proc/self/status', encoding='ascii') as f:
            rss = next(int(line.split()[1])*1024 for line in f if line.startswith('VmRSS:'))
        return m['MemTotal'], m['MemAvailable'], rss
    raise OSError('Resource monitoring supported on Windows and Linux only')


def existing_parent(path):
    p = Path(path).resolve()
    while not p.exists() and p != p.parent:
        p = p.parent
    return p


class ResourceGuard:
    def __init__(self, out, ram_percent=80, reserve_mib=0, process_mib=0,
                 disk_mib=2048, io_delay_ms=2, cancel=None, wait_seconds=120):
        if not 50 <= ram_percent <= 95 or not 0 <= reserve_mib <= 65536:
            raise ValueError('Invalid RAM budget (50-95%, reserve 0-65536 MiB)')
        if not 0 <= process_mib <= 65536 or disk_mib < 256 or not 0 <= io_delay_ms <= 100:
            raise ValueError('Invalid process, disk or I/O budget')
        total, _, _ = memory_info()
        self.out = Path(out)
        self.ram_percent = ram_percent
        self.reserve = (reserve_mib*MIB if reserve_mib else max(512*MIB, int(total*.10)))
        self.process_limit = (process_mib*MIB if process_mib else
                              min(1024*MIB, max(256*MIB, int(total*.08))))
        self.disk_reserve = disk_mib*MIB
        self.delay = io_delay_ms / 1000
        self.cancel = cancel
        self.last = 0.0
        self.wait_seconds = wait_seconds
        self.block = MIB
        self.adaptive_delay = self.delay

    def check(self, force=False, need=0, io=False):
        if self.cancel is not None and self.cancel.is_set():
            raise ResourceStop('Cancelado pelo usuario; staging incompleto descartado')
        if io and self.adaptive_delay:
            time.sleep(self.adaptive_delay)
        now = time.monotonic()
        if not force and now-self.last < .25:
            return
        deadline = now + self.wait_seconds
        paused = False
        while True:
            if self.cancel is not None and self.cancel.is_set():
                raise ResourceStop('Cancelado pelo usuario; staging incompleto descartado')
            total, avail, used = memory_info()
            free = shutil.disk_usage(existing_parent(self.out)).free
            self.last = time.monotonic()
            if used > self.process_limit:
                raise ResourceStop(f'Limite de memoria do Python: {used//MIB} MiB')
            if free < self.disk_reserve + need:
                raise ResourceStop(f'Espaco insuficiente: {free//MIB} MiB livres')
            if avail < 256*MIB:
                raise ResourceStop('RAM critica: menos de 256 MiB disponiveis')
            pressure = (total-avail)/total
            self.block = 64*1024 if pressure >= .90 else 256*1024 if pressure >= .80 else MIB
            self.adaptive_delay = max(self.delay, .020 if pressure >= .90 else .006 if pressure >= .80 else 0)
            if avail >= self.reserve and pressure*100 <= self.ram_percent:
                if paused:
                    print('Recursos liberados; retomando automaticamente.', flush=True)
                return
            if time.monotonic() >= deadline:
                raise ResourceStop(f'RAM insuficiente apos espera: {avail//MIB} MiB livres')
            if not paused:
                print(f'Pausa automatica: RAM insuficiente ({avail//MIB} MiB livres). Feche aplicativos ou cancele.', flush=True)
                paused = True
            if self.cancel is not None:
                self.cancel.wait(.5)
            else:
                time.sleep(.5)

GUARD = None
BLOCK = MIB
MAX_LINE = 4*MIB
MAX_FILES = 100000


def checkpoint(force=False, need=0, io=False):
    if GUARD is not None:
        GUARD.check(force=force, need=need, io=io)


def guarded_files(iterator):
    for i, p in enumerate(iterator):
        checkpoint()
        if i >= MAX_FILES:
            raise ResourceStop('Too many paths in dump; limit 100000')
        yield p


def block_size():
    return GUARD.block if GUARD is not None else BLOCK


def copy_bounded(src, dst):
    with src.open('rb') as f, dst.open('wb') as g:
        while True:
            checkpoint(io=True)
            data = f.read(block_size())
            if not data:
                break
            g.write(data)


def bounded_lines(f):
    while True:
        checkpoint()
        line = f.readline(MAX_LINE+1)
        if not line:
            return
        if len(line) > MAX_LINE:
            raise ResourceStop('Input line exceeds 4 MiB safety limit')
        yield line


def preflight(paths):
    size = 0
    for p in paths:
        checkpoint()
        size += p.stat().st_size
    checkpoint(force=True, need=size + max(64*MIB, size//20))
    print(f'Input size: {size/MIB:.1f} MiB; resource checks enabled', flush=True)




def sha(path):
    h = hashlib.sha256()
    with path.open('rb') as f:
        while True:
            checkpoint(io=True)
            b = f.read(block_size())
            if not b:
                break
            h.update(b)
    return h.hexdigest()


def unique(items, label):
    if len(items) != 1:
        raise ValueError(f'{label}: expected exactly one candidate; found {len(items)}: {items}')
    return items[0]


def discover(root):
    names = unique(sorted(p for p in guarded_files(root.rglob('*')) if p.is_file() and p.name.lower() in ('namesdump.txt','names.txt')), 'Names dump')
    plain = [p for p in names.parent.iterdir() if p.is_file() and p.name.lower() in ('objectsdump.txt','objects.txt')]
    parts = sorted((p for p in names.parent.iterdir() if p.is_file() and PART.fullmatch(p.name)), key=lambda p: int(PART.fullmatch(p.name)[1]))
    if plain and parts:
        raise ValueError('Both combined and split object dumps found. Use a clean dump directory.')
    objects = [unique(plain, 'Objects dump')] if plain else parts
    if not objects:
        raise ValueError('Objects dump missing')
    if parts and [int(PART.fullmatch(p.name)[1]) for p in parts] != list(range(len(parts))):
        raise ValueError('Object dump parts must be consecutive starting at 00')
    headers = sorted(p for p in guarded_files(names.parent.rglob('*.h')) if HEADER.search(p.name))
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
                for line in bounded_lines(f):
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
        for raw in bounded_lines(f):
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
    for p in guarded_files(paths):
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
    with p.open('w', encoding='utf-8') as f:
        for i, piece in enumerate(json.JSONEncoder(indent=2, ensure_ascii=True).iterencode(value)):
            if i % 128 == 0:
                checkpoint()
            f.write(piece)
        f.write('\n')



def import_ue4ss(a, exe, repo, raw, out):
    """Archive UE4SS outputs as native-format artifacts, never fake legacy names."""
    if a.dumper:
        raise ValueError('--dumper is only supported with --backend legacy')
    if not raw.is_dir():
        raise ValueError(f'UE4SS dump folder not found: {raw}')
    obj = raw / 'UE4SS_ObjectDump.txt'
    cxx = raw / 'CXXHeaderDump'
    if not obj.is_file() or obj.stat().st_size == 0:
        raise ValueError('Missing/empty UE4SS_ObjectDump.txt; use Ctrl+J in game')
    headers = sorted(p for p in guarded_files(cxx.rglob('*.hpp')) if p.is_file())
    if not headers or not any(p.name.lower() == 'engine.hpp' for p in headers):
        raise ValueError('Missing CXXHeaderDump/Engine.hpp; use Ctrl+H and let the dump finish')
    if any(p.stat().st_size == 0 for p in headers):
        raise ValueError('Empty CXX header detected; check UE4SS.log')
    jmaps = sorted(p for p in raw.glob('*.jmap') if p.is_file())
    if len(jmaps) > 1:
        raise ValueError('Multiple .jmap files found; archive old dumps first')
    if jmaps and not jmaps[0].stat().st_size:
        raise ValueError('Empty .jmap file')
    sdk = a.sdk_dir.resolve() if a.sdk_dir else exe.parent / 'UE4SS_SDK'
    if a.sdk_dir and not sdk.is_dir():
        raise ValueError(f'Explicit SDK directory not found: {sdk}')
    sdk_files = sorted(p for p in guarded_files(sdk.rglob('*')) if p.is_file()) if sdk.is_dir() else []
    if sdk_files and (out == sdk or out.is_relative_to(sdk) or sdk.is_relative_to(out)):
        raise ValueError('Keep output separate from UE4SS_SDK')
    if sdk_files and not any(p.suffix.lower() in ('.h', '.hpp') for p in sdk_files):
        raise ValueError('UE4SS_SDK contains no headers')
    inputs = [obj, *headers, *jmaps, *sdk_files]
    preflight(inputs)
    before = {p: (p.stat().st_size, p.stat().st_mtime_ns) for p in inputs}
    if any(p.is_symlink() for p in inputs):
        raise ValueError('Unexpected symlink in dump')
    # Validate a sample against the documented UE4SS ObjectDumper format.
    sample_count = 0
    with obj.open('r', encoding='utf-8-sig', errors='replace') as f:
        for _, line in zip(range(2000), bounded_lines(f)):
            if re.match(r'^\s*\[[0-9A-Fa-f]+\]\s+\S+\s+\S+', line):
                sample_count += 1
    if not sample_count:
        raise ValueError('Object dump does not contain recognizable UE4SS records')
    print('Fingerprinting client and staging UE4SS artifacts...', flush=True)
    game_hash = sha(exe)
    out.mkdir(parents=True, exist_ok=True)
    stamp = dt.datetime.now(dt.timezone.utc).strftime('%Y%m%dT%H%M%S%fZ')
    target = out / f'{a.build+"-" if a.build else ""}{stamp}-{game_hash[:12]}-ue4ss'
    with tempfile.TemporaryDirectory(prefix='.staging-', dir=out) as tmp:
        stage = Path(tmp) / 'snapshot'
        stage.mkdir()
        native = stage / 'ue4ss'
        native.mkdir()
        for p in headers:
            dest = native / 'CXXHeaderDump' / p.relative_to(cxx)
            dest.parent.mkdir(parents=True, exist_ok=True)
            copy_bounded(p, dest)
        for p in jmaps:
            copy_bounded(p, native / p.name)
        for p in sdk_files:
            dest = native / 'UE4SS_SDK' / p.relative_to(sdk)
            dest.parent.mkdir(parents=True, exist_ok=True)
            copy_bounded(p, dest)
        # Keep native object syntax and separate chunks from legacy ObjectsDump files.
        parts = native / 'ObjectDump'
        parts.mkdir()
        count = split_objects([obj], parts, a.chunk_mib*MIB)
        for p in parts.glob('ObjectsDump_*.txt'):
            p.rename(p.with_name(p.name.replace('ObjectsDump_', 'UE4SS_ObjectDump_')))
        if sha(exe) != game_hash or any(
            (p.stat().st_size, p.stat().st_mtime_ns) != before[p] for p in inputs
        ):
            raise ValueError('Client or dump changed during import; finish dumping and retry')
        files = {p.relative_to(stage).as_posix(): {'sha256': sha(p), 'bytes': p.stat().st_size}
                 for p in sorted(native.rglob('*')) if p.is_file()}
        previous = None
        if a.previous:
            old_path = a.previous.resolve() / 'manifest.json'
            if old_path.stat().st_size > 32*MIB:
                raise ResourceStop('Previous manifest exceeds 32 MiB')
            checkpoint(force=True)
            old = json.loads(old_path.read_text(encoding='utf-8'))
            checkpoint(force=True)
            if old.get('backend') != 'ue4ss':
                raise ValueError('--previous must be a UE4SS snapshot')
            previous = delta(old['files'], files)
        write_json(stage / 'comparison.json', {
            'backend': 'ue4ss', 'previous_native_snapshot': previous,
            'legacy_comparison': 'not comparable automatically: different header and object formats',
            'validation': 'File/format checks only; no runtime or ABI validation'
        })
        write_json(stage / 'manifest.json', {
            'schema_version': 2, 'backend': 'ue4ss', 'created_utc': stamp,
            'game_build_label': a.build, 'game_build_label_source': 'user' if a.build else None,
            'game_exe': exe.name, 'game_sha256': game_hash, 'game_size': exe.stat().st_size,
            'provenance': 'manual_import_unverified_build', 'runtime_validated': False,
            'legacy_compatible': False, 'names_dump_available': False,
            'header_count': len(headers), 'object_chunks': count,
            'jmap_available': bool(jmaps), 'native_sdk_available': bool(sdk_files),
            'files': files
        })
        checkpoint(force=True)
        stage.rename(target)
    print(f'Staged UE4SS snapshot: {target}\nHeaders: {len(headers)}; object chunks: {count}')
    print('No legacy files replaced. Native layouts and build provenance require verification.')
    return target


def main(argv=None, cancel=None):
    global GUARD
    GUARD = None
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--backend', choices=('legacy','ue4ss'), default='legacy')
    ap.add_argument('--sdk-dir', type=Path, help='Optional UE4SS_SDK directory')
    ap.add_argument('--previous', type=Path, help='Optional previous UE4SS snapshot for file comparison')
    ap.add_argument('--game-exe', required=True, type=Path, help='Exact installed Hogwarts Legacy client executable')
    ap.add_argument('--repo', required=True, type=Path, help='Existing local SDK checkout (read-only baseline)')
    ap.add_argument('--dump-root', required=True, type=Path, help='Directory containing one fresh dump; with --dumper, its actual output parent')
    ap.add_argument('--dumper', type=Path, help='Optional trusted Windows user-mode dumper executable; game must already be running')
    ap.add_argument('--out', required=True, type=Path, help='Parent directory for a new staged snapshot, outside repo and raw dump')
    ap.add_argument('--chunk-mib', type=int, default=50)
    ap.add_argument('--min-header-ratio', type=float, default=0.75, help='Reject suspiciously incomplete snapshots relative to baseline')
    ap.add_argument('--max-ram-percent', type=int, default=90)
    ap.add_argument('--wait-ram-seconds', type=int, default=120, help='Wait for RAM pressure to clear, 0 = fail immediately')
    ap.add_argument('--build', help='User supplied numeric game build label')
    ap.add_argument('--reserve-ram-mib', type=int, default=0)
    ap.add_argument('--max-process-mib', type=int, default=0)
    ap.add_argument('--reserve-disk-mib', type=int, default=2048)
    ap.add_argument('--io-delay-ms', type=int, default=2)
    a = ap.parse_args(argv)
    exe, repo, raw, out = (p.resolve() for p in (a.game_exe,a.repo,a.dump_root,a.out))
    if not 0 <= a.wait_ram_seconds <= 600:
        raise ValueError('RAM wait must be 0-600 seconds')
    if a.build and not re.fullmatch(r'[0-9]{1,20}', a.build):
        raise ValueError('Build must be numeric')
    GUARD = ResourceGuard(out, a.max_ram_percent, a.reserve_ram_mib, a.max_process_mib,
                          a.reserve_disk_mib, a.io_delay_ms, cancel, a.wait_ram_seconds)
    checkpoint(force=True)
    print(f'RAM reserve {GUARD.reserve//MIB} MiB | Python budget {GUARD.process_limit//MIB} MiB | Disk reserve {GUARD.disk_reserve//MIB} MiB', flush=True)
    if not exe.is_file() or exe.name.lower() not in ('hogwartslegacy-win64-shipping.exe', 'hogwartslegacy.exe'):
        raise ValueError('Select the actual HogwartsLegacy.exe or HogwartsLegacy-Win64-Shipping.exe')
    if a.backend == 'ue4ss':
        if not repo.is_dir() or not 1 <= a.chunk_mib <= 90:
            raise ValueError('Invalid repository or chunk size')
        if out == raw or out.is_relative_to(raw) or raw.is_relative_to(out) or out == repo or out.is_relative_to(repo) or repo.is_relative_to(out):
            raise ValueError('Choose output outside repository and dump directory')
        return import_ue4ss(a, exe, repo, raw, out)
    if a.sdk_dir or a.previous:
        raise ValueError('--sdk-dir and --previous require --backend ue4ss')
    repo_root = repo
    if (repo/'SDK'/'legacy'/'src').is_dir():
        repo = repo/'SDK'/'legacy'
    baseline = sorted((repo/'src').glob('*.h'))
    baseline = [p for p in baseline if HEADER.search(p.name)]
    if not baseline or not (repo/'NamesDump.txt').is_file():
        raise ValueError('The baseline must be a local hogwartslegacy-sdk checkout')
    if not 1 <= a.chunk_mib <= 90 or not 0 < a.min_header_ratio <= 1:
        raise ValueError('Invalid chunk size or minimum header ratio')
    if out == raw or out.is_relative_to(raw) or raw.is_relative_to(out) or out == repo_root or out.is_relative_to(repo_root) or repo_root.is_relative_to(out):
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
        print('WARNING: external legacy dumper is not governed by Python resource limits', flush=True)
        subprocess.run([str(tool)],cwd=tool.parent,check=True)
        checkpoint(force=True)
    names, objects, headers = discover(raw)
    preflight([names, *objects, *headers])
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
        copy_bounded(names,candidate/'NamesDump.txt')
        for p in headers:
            copy_bounded(p,candidate/'src'/p.name)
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
        checkpoint(force=True)
        stage.rename(target)
    print(f'Staged SDK: {target}\nHeaders: {len(headers)}; layouts: {len(new_types)}; object chunks: {chunks}')
    print('Review comparison.json and validate runtime before replacing SDK. Repository not modified.')
    return target




def ue4ss_gui_key(exe):
    import configparser
    path = Path(exe).parent/'ue4ss'/'UE4SS-settings.ini'
    if not path.is_file():
        raise ValueError('UE4SS nao encontrado na instalacao do jogo.')
    config = configparser.ConfigParser(interpolation=None, strict=False,
                                        inline_comment_prefixes=(';', '#'))
    config.read(path, encoding='utf-8-sig')
    if config.get('Debug','GuiConsoleEnabled',fallback='0').strip().lower() not in ('1','true','yes','on'):
        raise ValueError('Ative GuiConsoleEnabled = 1 e GuiConsoleVisible = 1 em [Debug] do INI instalado e reinicie o jogo.')
    key = config.get('Debug','ToggleGuiKey',fallback='O').strip().upper()
    if not re.fullmatch(r'[A-Z0-9]',key):
        raise ValueError(f'Atalho personalizado CTRL+{key}; abra a GUI manualmente.')
    return key


def open_ue4ss_window(exe):
    """Focus a verified game/UE4SS window; send only its configured GUI toggle."""
    if sys.platform != 'win32':
        raise ValueError('Atalho de janela disponivel apenas no Windows.')
    import ctypes as c
    from ctypes import wintypes as w
    exe = Path(exe).resolve(strict=True)
    if exe.name.lower() not in ('hogwartslegacy.exe','hogwartslegacy-win64-shipping.exe'):
        raise ValueError('Selecione o executavel real de Hogwarts Legacy.')
    key = ue4ss_gui_key(exe)
    user = c.WinDLL('user32', use_last_error=True)
    kernel = c.WinDLL('kernel32', use_last_error=True)
    kernel.OpenProcess.argtypes = [w.DWORD,w.BOOL,w.DWORD]
    kernel.OpenProcess.restype = w.HANDLE
    kernel.CloseHandle.argtypes = [w.HANDLE]
    kernel.QueryFullProcessImageNameW.argtypes = [w.HANDLE,w.DWORD,w.LPWSTR,c.POINTER(w.DWORD)]
    kernel.QueryFullProcessImageNameW.restype = w.BOOL
    user.GetWindowThreadProcessId.argtypes = [w.HWND,c.POINTER(w.DWORD)]
    user.GetWindowThreadProcessId.restype = w.DWORD
    user.IsWindowVisible.argtypes = [w.HWND]
    user.IsIconic.argtypes = [w.HWND]
    user.ShowWindow.argtypes = [w.HWND,c.c_int]
    user.SetForegroundWindow.argtypes = [w.HWND]
    user.GetForegroundWindow.restype = w.HWND
    user.GetWindowTextW.argtypes = [w.HWND,w.LPWSTR,c.c_int]
    user.GetClassNameW.argtypes = [w.HWND,w.LPWSTR,c.c_int]
    user.GetAsyncKeyState.argtypes = [c.c_int]
    user.GetAsyncKeyState.restype = c.c_short
    callback_type = c.WINFUNCTYPE(w.BOOL,w.HWND,w.LPARAM)
    user.EnumWindows.argtypes = [callback_type,w.LPARAM]
    target = os.path.normcase(str(exe))
    paths = {}
    matches = []

    def process_matches(hwnd):
        pid = w.DWORD()
        user.GetWindowThreadProcessId(hwnd,c.byref(pid))
        if not pid.value:
            return False
        if pid.value not in paths:
            h = kernel.OpenProcess(0x1000,False,pid.value) # query only
            paths[pid.value] = False
            if h:
                try:
                    buf = c.create_unicode_buffer(32768)
                    n = w.DWORD(len(buf))
                    if kernel.QueryFullProcessImageNameW(h,0,buf,c.byref(n)):
                        paths[pid.value] = os.path.normcase(os.path.realpath(buf.value)) == target
                finally:
                    kernel.CloseHandle(h)
        return paths[pid.value]

    @callback_type
    def enumerate_window(hwnd, _):
        if not user.IsWindowVisible(hwnd) or not process_matches(hwnd):
            return True
        title, cls = c.create_unicode_buffer(512), c.create_unicode_buffer(256)
        user.GetWindowTextW(hwnd,title,len(title))
        user.GetClassNameW(hwnd,cls,len(cls))
        if 'ue4ss' in title.value.lower():
            matches.append((0,hwnd))
        elif cls.value == 'UnrealWindow' and title.value:
            matches.append((1,hwnd))
        return True

    user.EnumWindows(enumerate_window,0)
    if not matches:
        raise ValueError('Janela do cliente nao encontrada. Abra o jogo e carregue o personagem.')
    kind, hwnd = min(matches,key=lambda m:m[0])
    if user.IsIconic(hwnd):
        user.ShowWindow(hwnd,9)
    user.SetForegroundWindow(hwnd)
    if user.GetForegroundWindow() != hwnd:
        raise ValueError(f'O Windows nao permitiu foco. Selecione o jogo e pressione CTRL+{key}.')
    if kind == 0:
        return 'Janela UE4SS em primeiro plano. Abra Dumpers > Generate SDK.'
    # SendInput uses the full INPUT union (including mouse alignment).
    class Mouse(c.Structure):
        _fields_ = [('dx',w.LONG),('dy',w.LONG),('data',w.DWORD),('flags',w.DWORD),('time',w.DWORD),('extra',c.c_size_t)]
    class Keyboard(c.Structure):
        _fields_ = [('vk',w.WORD),('scan',w.WORD),('flags',w.DWORD),('time',w.DWORD),('extra',c.c_size_t)]
    class Hardware(c.Structure):
        _fields_ = [('msg',w.DWORD),('low',w.WORD),('high',w.WORD)]
    class Payload(c.Union):
        _fields_ = [('mouse',Mouse),('keyboard',Keyboard),('hardware',Hardware)]
    class Input(c.Structure):
        _fields_ = [('kind',w.DWORD),('data',Payload)]
    user.SendInput.argtypes = [w.UINT,c.POINTER(Input),c.c_int]
    user.SendInput.restype = w.UINT
    vk = ord(key)
    if any(user.GetAsyncKeyState(k) & 0x8000 for k in (0x11,0x10,0x12,vk,0x5B,0x5C)):
        raise ValueError('Solte as teclas modificadoras e tente novamente.')
    if user.GetForegroundWindow() != hwnd:
        raise ValueError('Foco mudou; atalho nao enviado.')
    def event(k, flags):
        return Input(1,Payload(keyboard=Keyboard(k,0,flags,0,0)))
    inputs = (Input*4)(event(0x11,0),event(vk,0),event(vk,2),event(0x11,2))
    sent = user.SendInput(4,inputs,c.sizeof(Input))
    if sent != 4:
        # Release any possibly pressed keys only if focus remains on the target.
        if sent and user.GetForegroundWindow() == hwnd:
            release = (Input*2)(event(vk,2),event(0x11,2))
            user.SendInput(2,release,c.sizeof(Input))
        raise ValueError(f'Atalho nao confirmado pelo Windows; pressione CTRL+{key} manualmente.')
    return f'CTRL+{key} enviado ao jogo. Confira a GUI e abra Dumpers > Generate SDK.'


def launch_gui():
    import tkinter as tk
    from tkinter import ttk, filedialog, messagebox
    import threading
    import queue
    import contextlib

    app = tk.Tk()
    app.title('TK SDK Updater | Hogwarts Legacy')
    app.geometry('1000x790')
    app.minsize(850, 720)
    app.configure(bg='#11151c')
    style = ttk.Style(app)
    style.theme_use('clam')
    style.configure('.', background='#11151c', foreground='#e6eaf0', fieldbackground='#202936', bordercolor='#374254', font=('Segoe UI', 10))
    style.configure('TButton', background='#29384a', foreground='#edf2f7', padding=7)
    style.map('TButton', background=[('active','#394e66'),('disabled','#1d2530')], foreground=[('disabled','#8491a2')])
    style.configure('Accent.TButton', background='#286e61', foreground='#ffffff')
    style.map('Accent.TButton', background=[('active','#358c7b'),('disabled','#253d3a')])
    style.configure('TEntry', insertcolor='#e6eaf0', padding=4)
    style.configure('TCombobox', arrowsize=15, padding=4)
    style.map('TCombobox', fieldbackground=[('readonly','#202936')], foreground=[('readonly','#e6eaf0')])
    style.configure('TLabelframe.Label', foreground='#a9c7df')
    style.configure('Horizontal.TProgressbar', troughcolor='#202936', background='#51b39a', bordercolor='#202936')
    app.option_add('*TCombobox*Listbox.background','#202936')
    app.option_add('*TCombobox*Listbox.foreground','#e6eaf0')
    repo_default = next((p for p in Path(__file__).resolve().parents if (p/'SDK').is_dir()), Path(__file__).resolve().parent)
    game_default = Path(r'C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\HogwartsLegacy.exe')
    if not game_default.is_file():
        for candidate in (
            Path(r'C:\Program Files (x86)\Steam\steamapps\common\Hogwarts Legacy\Phoenix\Binaries\Win64\HogwartsLegacy.exe'),
            Path(r'C:\Program Files (x86)\Steam\steamapps\common\Hogwarts Legacy\Phoenix\Binaries\Win64\HogwartsLegacy-Win64-Shipping.exe')):
            if candidate.is_file():
                game_default = candidate
                break
    backend = tk.StringVar(value='ue4ss')
    values = [tk.StringVar(value=str(v)) for v in
              (game_default, repo_default, game_default.parent/'ue4ss', repo_default.parent/'SDK-Snapshots')]
    budgets = [tk.StringVar(value=v) for v in ('90', '0', '0', '2048', '2', '50')]
    profile = tk.StringVar(value='Automatico')
    build = tk.StringVar(value='')
    readiness = tk.StringVar(value='Verificando arquivos...')
    last_snapshot = None
    events = queue.Queue()
    cancel = threading.Event()
    busy = False
    closing = False
    frame = ttk.Frame(app, padding=16)
    frame.pack(fill='both', expand=True)
    frame.columnconfigure(1, weight=1)
    ttk.Label(frame, text='TK SDK Updater', font=('Segoe UI', 20, 'bold')).grid(row=0,column=0,columnspan=3,sticky='w')
    ttk.Label(frame, text='Importador de dumps | SDK snapshots | somente leitura da origem').grid(row=1,column=0,columnspan=3,sticky='w',pady=(0,10))
    ttk.Label(frame, text='Backend').grid(row=2,column=0,sticky='w')
    combo = ttk.Combobox(frame,textvariable=backend,values=('ue4ss','legacy'),state='readonly')
    combo.grid(row=2,column=1,sticky='w')
    widgets = [combo]
    build_row = ttk.Frame(frame)
    build_row.grid(row=2,column=2,sticky='ew',padx=(6,0))
    ttk.Label(build_row,text='Build').pack(side='left',padx=(0,6))
    build_entry = ttk.Entry(build_row,textvariable=build,width=12)
    build_entry.pack(side='left')
    widgets.append(build_entry)

    def browse(i):
        initial = existing_parent(values[i].get() or '.')
        if initial.is_file():
            initial = initial.parent
        path = (filedialog.askopenfilename(initialdir=initial,filetypes=[('Executavel','*.exe')])
                if i == 0 else filedialog.askdirectory(initialdir=initial))
        if path:
            values[i].set(path)
            if i == 0 and backend.get() == 'ue4ss':
                values[2].set(str(Path(path).parent/'ue4ss'))

    for i,label in enumerate(('Executavel do jogo','Repositorio SDK','Pasta do dump','Destino snapshots')):
        row = i+3
        ttk.Label(frame,text=label).grid(row=row,column=0,sticky='w',pady=3)
        entry = ttk.Entry(frame,textvariable=values[i])
        entry.grid(row=row,column=1,sticky='ew',padx=8,pady=3)
        button = ttk.Button(frame,text='Procurar',command=lambda i=i:browse(i))
        button.grid(row=row,column=2,sticky='ew')
        widgets += [entry,button]
    box = ttk.LabelFrame(frame,text='Recursos | 0 = automatico',padding=8)
    box.grid(row=7,column=0,columnspan=3,sticky='ew',pady=10)
    for i,label in enumerate(('RAM sistema %','RAM livre MiB','Python MiB','Disco livre MiB','Pausa I/O ms','Partes MiB')):
        r,c = divmod(i,3)
        ttk.Label(box,text=label).grid(row=r*2,column=c,sticky='w',padx=8)
        e = ttk.Entry(box,textvariable=budgets[i],width=14)
        e.grid(row=r*2+1,column=c,sticky='ew',padx=8,pady=(0,4))
        box.columnconfigure(c,weight=1)
        widgets.append(e)
    ttk.Label(box,text='Perfil').grid(row=4,column=0,sticky='w',padx=8)
    preset = ttk.Combobox(box,textvariable=profile,values=('Automatico','Economico','Equilibrado','Manual'),state='readonly')
    preset.grid(row=5,column=0,columnspan=3,sticky='ew',padx=8)
    widgets.append(preset)
    def select_profile(event=None):
        defaults = {'Automatico':('90','0','0','2048','2','50'), 'Economico':('85','0','256','2048','10','25'), 'Equilibrado':('90','0','768','2048','4','50')}
        if profile.get() in defaults:
            for v,n in zip(budgets,defaults[profile.get()]):
                v.set(n)
    preset.bind('<<ComboboxSelected>>',select_profile)
    status = tk.StringVar(value='Aguardando')
    resources = tk.StringVar(value='Verificando recursos...')
    ttk.Label(frame,textvariable=resources).grid(row=8,column=0,columnspan=3,sticky='w')
    meter = ttk.Progressbar(frame,maximum=100)
    meter.grid(row=9,column=0,columnspan=3,sticky='ew',pady=4)
    ttk.Label(frame,textvariable=readiness).grid(row=10,column=0,columnspan=3,sticky='w')
    ttk.Label(frame,text='RAM acima; atividade da importacao abaixo. Ctrl+J / Ctrl+H no jogo; feche o jogo antes de importar.').grid(row=11,column=0,columnspan=2,sticky='w')
    def open_generator():
        if busy:
            return
        try:
            msg = open_ue4ss_window(values[0].get())
            append('\n[UE4SS] '+msg+'\n')
            status.set('Confira a janela UE4SS')
        except (OSError, ValueError) as e:
            messagebox.showwarning('SDK Generator', str(e))
    generator_button = ttk.Button(frame,text='Abrir UE4SS / SDK Generator',command=open_generator)
    generator_button.grid(row=11,column=2,sticky='e',pady=4)
    widgets.append(generator_button)
    activity = ttk.Progressbar(frame,mode='indeterminate')
    activity.grid(row=15,column=0,columnspan=3,sticky='ew',pady=5)
    logframe = ttk.Frame(frame)
    logframe.grid(row=12,column=0,columnspan=3,sticky='nsew',pady=8)
    frame.rowconfigure(12,weight=1)
    log = tk.Text(logframe,height=8,wrap='word',state='disabled',bg='#0b1018',fg='#c4d5e4',insertbackground='#e6eaf0',selectbackground='#365c70',font=('Consolas',10),relief='flat',padx=10,pady=8)
    scroll = ttk.Scrollbar(logframe,command=log.yview)
    log.configure(yscrollcommand=scroll.set)
    log.pack(side='left',fill='both',expand=True)
    scroll.pack(side='right',fill='y')

    def append(s):
        log.configure(state='normal')
        log.insert('end',s)
        lines = int(log.index('end-1c').split('.')[0])
        if lines > 1500:
            log.delete('1.0',f'{lines-1500}.0')
        log.see('end')
        log.configure(state='disabled')

    class LogWriter:
        def write(self,s):
            if s:
                events.put(('log',s))
            return len(s)
        def flush(self):
            pass

    def worker(args):
        try:
            with contextlib.redirect_stdout(LogWriter()), contextlib.redirect_stderr(LogWriter()):
                result = main(args, cancel=cancel)
            events.put(('snapshot',result))
            events.put(('done','Snapshot concluido'))
        except (OSError, ValueError, subprocess.CalledProcessError, MemoryError) as e:
            events.put(('log',f'\nERRO: {e}\n'))
            events.put(('done','Interrompido / falhou'))
        except Exception as e:
            events.put(('log',f'\nERRO inesperado: {type(e).__name__}: {e}\n'))
            events.put(('done','Falhou'))

    def start():
        nonlocal busy
        if busy:
            return
        try:
            nums = [int(v.get()) for v in budgets]
            if any(not v.get().strip() for v in values):
                raise ValueError('Preencha todos os caminhos')
            if backend.get() == 'ue4ss' and not ready_to_import():
                raise ValueError('Faltam arquivos obrigatorios; confira o diagnostico acima.')
            flags = ('--max-ram-percent','--reserve-ram-mib','--max-process-mib',
                     '--reserve-disk-mib','--io-delay-ms','--chunk-mib')
            args = ['--backend',backend.get()]
            if build.get().strip():
                args += ['--build',build.get().strip()]
            for flag,v in zip(('--game-exe','--repo','--dump-root','--out'),values):
                args += [flag,v.get()]
            for flag,n in zip(flags,nums):
                args += [flag,str(n)]
        except ValueError as e:
            messagebox.showerror('Configuracao',str(e))
            return
        cancel.clear()
        busy = True
        status.set('Importando...')
        activity.start(14)
        for w in widgets:
            w.configure(state='disabled')
        run_button.configure(state='disabled')
        stop_button.configure(state='normal')
        append('\n--- Nova importacao ---\n')
        threading.Thread(target=worker,args=(args,),daemon=False).start()

    def stop():
        cancel.set()
        status.set('Cancelando com seguranca...')
        stop_button.configure(state='disabled')

    def close():
        nonlocal closing
        if busy:
            closing = True
            stop()
        else:
            app.destroy()

    actions = ttk.Frame(frame)
    actions.grid(row=13,column=0,columnspan=3,sticky='ew')
    ttk.Label(actions,textvariable=status).pack(side='left')
    stop_button = ttk.Button(actions,text='Cancelar',command=stop,state='disabled')
    stop_button.pack(side='right',padx=4)
    def open_output():
        path = last_snapshot or existing_parent(values[3].get() or '.')
        if sys.platform == 'win32':
            os.startfile(str(path))
        else:
            subprocess.Popen(['xdg-open',str(path)])
    ttk.Button(actions,text='Abrir destino',command=open_output).pack(side='right',padx=4)
    run_button = ttk.Button(actions,text='Importar SDK',command=start,style='Accent.TButton')
    run_button.pack(side='right',padx=4)

    def ready_to_import():
        try:
            raw = Path(values[2].get())
            obj, engine = raw/'UE4SS_ObjectDump.txt', raw/'CXXHeaderDump'/'Engine.hpp'
            checks = [p.is_file() and p.stat().st_size > 0 for p in (obj,engine)]
            readiness.set('Object Dump: '+('OK' if checks[0] else 'ausente/vazio')+' | Engine.hpp: '+('OK' if checks[1] else 'ausente/vazio')+' | aguarde o termino dos dumps')
            return all(checks)
        except OSError:
            readiness.set('Nao foi possivel acessar os arquivos')
            return False

    def poll():
        nonlocal busy, last_snapshot
        try:
            total, avail, proc = memory_info()
            percent = 100*(total-avail)/total
            free = shutil.disk_usage(existing_parent(values[3].get() or '.')).free
            meter['value'] = percent
            resources.set(f'RAM sistema {percent:.0f}% | livre {avail/MIB:.0f} MiB | Python {proc/MIB:.0f} MiB | disco {free/(1024*MIB):.1f} GiB')
        except (OSError,ValueError):
            resources.set('Monitoramento indisponivel; importacao protegida falhara.')
        if not busy:
            ready = ready_to_import() if backend.get() == 'ue4ss' else True
            run_button.configure(state='normal' if ready else 'disabled')
            generator_button.configure(state='normal' if backend.get() == 'ue4ss' and sys.platform == 'win32' else 'disabled')
        for _ in range(200):
            try:
                kind,msg = events.get_nowait()
            except queue.Empty:
                break
            if kind == 'log':
                append(msg)
                if busy and msg.startswith('Pausa automatica:'):
                    status.set('Pausado: RAM insuficiente')
                elif busy and msg.startswith('Recursos liberados;'):
                    status.set('Importando...')
            elif kind == 'snapshot':
                last_snapshot = msg
            elif kind == 'done':
                busy = False
                activity.stop()
                status.set(msg)
                for w in widgets:
                    w.configure(state='normal')
                combo.configure(state='readonly')
                preset.configure(state='readonly')
                run_button.configure(state='normal')
                stop_button.configure(state='disabled')
                if closing:
                    app.destroy()
                    return
        app.after(500,poll)
    app.protocol('WM_DELETE_WINDOW',close)
    if sys.platform == 'win32':
        try:
            import ctypes
            k = ctypes.windll.kernel32
            k.GetCurrentProcess.restype = ctypes.c_void_p
            k.SetPriorityClass.argtypes = [ctypes.c_void_p,ctypes.c_ulong]
            k.SetPriorityClass(k.GetCurrentProcess(),0x4000) # BELOW_NORMAL_PRIORITY_CLASS
        except (OSError, AttributeError):
            pass
    poll()
    app.mainloop()



if __name__ == '__main__':
    try:
        if len(sys.argv) == 1 or sys.argv[1:] == ['--gui']:
            launch_gui()
        else:
            main()
    except (OSError,ValueError,subprocess.CalledProcessError,MemoryError) as e:
        print(f'ERROR: {e}',file=sys.stderr)
        sys.exit(1)

