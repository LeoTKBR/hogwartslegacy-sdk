"""Verify original snapshot bytes, including a single manifest JMAP stored in RAR."""
import argparse
import hashlib
import json
import os
import shutil
import subprocess
import tempfile
from pathlib import Path, PurePosixPath

BLOCK = 1024*1024
def hash_file(p, checkpoint=lambda: None):
    h=hashlib.sha256()
    with p.open('rb') as f:
        while True:
            checkpoint()
            b=f.read(BLOCK)
            if not b: break
            h.update(b)
    return h.hexdigest()

def manifest_path(root, name):
    rel=PurePosixPath(name)
    p=root.joinpath(*rel.parts)
    if rel.is_absolute() or '..' in rel.parts or '\\' in name or not p.resolve().is_relative_to(root):
        raise ValueError(f'Unsafe path: {name}')
    return p

def archive_tool():
    # Windows ships libarchive tar.exe. Linux CI installs bsdtar explicitly.
    tool=shutil.which('bsdtar') or (shutil.which('tar.exe') if os.name=='nt' else None)
    if not tool:
        raise ValueError('RAR verification requires libarchive bsdtar (Windows tar.exe).')
    return tool

def archive_member(archive, expected):
    tool=archive_tool()
    # Bound the listing, accept only one regular-looking name, no nested paths.
    with subprocess.Popen([tool,'-tf',str(archive)],stdout=subprocess.PIPE,stderr=subprocess.DEVNULL) as proc:
        try:
            raw=proc.stdout.read(8193)
            if len(raw)>8192:
                raise ValueError('Archive listing exceeds safety limit')
            if proc.wait(timeout=30):
                raise ValueError(f'Cannot list RAR with {tool}: {archive.name}')
        finally:
            if proc.poll() is None:
                proc.kill()
    names=raw.decode('utf-8-sig').splitlines()
    if names not in ([expected], ['./'+expected]):
        raise ValueError(f'Expected exactly one archive member named {expected}')
    return tool,names[0]

def verify_archive(archive, expected, entry, checkpoint=lambda: None, sink=None):
    tool,member=archive_member(archive,expected)
    h=hashlib.sha256()
    count=0
    # Stream one member to stdout; no archive-controlled filesystem extraction.
    with subprocess.Popen([tool,'-xOf',str(archive),'--',member],stdout=subprocess.PIPE,stderr=subprocess.DEVNULL) as proc:
        try:
            while True:
                checkpoint()
                b=proc.stdout.read(BLOCK)
                if not b: break
                count+=len(b)
                if count>entry['bytes']:
                    raise ValueError('Archive expanded beyond manifest size')
                h.update(b)
                if sink is not None: sink.write(b)
            if proc.wait(timeout=30):
                raise ValueError(f'RAR decompression failed: {archive.name}')
        finally:
            if proc.poll() is None: proc.kill()
    if count!=entry['bytes'] or h.hexdigest()!=entry['sha256']:
        raise ValueError(f'JMAP archive content does not match original manifest: {archive.name}')

def load_manifest(root):
    p=root/'manifest.json'
    if p.stat().st_size>32*BLOCK:
        raise ValueError('Manifest exceeds 32 MiB')
    m=json.loads(p.read_text(encoding='utf-8'))
    if m.get('backend')!='ue4ss' or not m.get('files'):
        raise ValueError('Expected a nonempty UE4SS manifest')
    return m

def verify(root, checkpoint=lambda: None):
    root=Path(root).resolve()
    files=load_manifest(root)['files']
    errors=[]
    allowed=set(files)
    for name,entry in files.items():
        checkpoint()
        try:
            p=manifest_path(root,name)
            rar=p.with_suffix('.rar') if p.suffix.lower()=='.jmap' else None
            if rar is not None and rar.is_file() and not rar.is_symlink():
                if not rar.resolve().is_relative_to(root):
                    raise ValueError('Unsafe archive path')
                verify_archive(rar,p.name,entry,checkpoint)
                allowed.add(rar.relative_to(root).as_posix())
                if not p.exists():
                    continue
            if not p.is_file() or p.is_symlink():
                raise ValueError('Missing/invalid')
            if p.stat().st_size!=entry['bytes']:
                raise ValueError('Size mismatch')
            if hash_file(p,checkpoint)!=entry['sha256']:
                raise ValueError('Hash mismatch')
        except (OSError,ValueError,subprocess.SubprocessError) as e:
            errors.append(f'{name}: {e}')
    actual=set()
    for p in (root/'ue4ss').rglob('*'):
        checkpoint()
        if p.is_file(): actual.add(p.relative_to(root).as_posix())
    errors.extend(f'Unlisted: {p}' for p in sorted(actual-allowed))
    if errors:
        raise ValueError('\n'.join(errors[:40])+f'\n{len(errors)} integrity error(s)')
    return len(files)

def extract_jmap(root, destination):
    root=Path(root).resolve()
    dest=Path(destination).resolve()
    if dest==root or dest.is_relative_to(root):
        raise ValueError('Choose an extraction folder outside the snapshot')
    entries=[(n,e) for n,e in load_manifest(root)['files'].items() if n.lower().endswith('.jmap')]
    if len(entries)!=1:
        raise ValueError('Expected exactly one JMAP in manifest')
    name,entry=entries[0]
    source=manifest_path(root,name)
    archive=source.with_suffix('.rar')
    if not archive.is_file() or archive.is_symlink():
        raise ValueError('RAR missing')
    dest.mkdir(parents=True,exist_ok=True)
    target=dest/source.name
    if target.exists(): raise ValueError(f'Refusing to overwrite: {target}')
    if shutil.disk_usage(dest).free<entry['bytes']+256*BLOCK:
        raise ValueError('Insufficient free disk space')
    with tempfile.TemporaryDirectory(prefix='.jmap-',dir=dest) as tmp:
        p=Path(tmp)/source.name
        with p.open('xb') as out:
            verify_archive(archive,source.name,entry,sink=out)
        # Exclusive target creation through a hard link; no existing file is replaced.
        os.link(p,target)
    return target

if __name__=='__main__':
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('snapshot',type=Path)
    ap.add_argument('--extract-jmap-to',type=Path)
    args=ap.parse_args()
    try:
        print(f'Verified {verify(args.snapshot)} files; runtime/ABI not verified.')
        if args.extract_jmap_to:
            print(f'Extracted verified JMAP: {extract_jmap(args.snapshot,args.extract_jmap_to)}')
    except (OSError,ValueError,subprocess.SubprocessError) as e:
        ap.exit(1,f'ERROR: {e}\n')
