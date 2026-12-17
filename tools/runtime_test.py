"""Offline SDK cross-check and opt-in local UE4SS smoke-test installer."""
import argparse
import hashlib
import json
import os
import re
import shutil
import subprocess
import tempfile
from pathlib import Path

ROOT=Path(__file__).resolve().parents[1]
DEFAULT=ROOT/'SDK'/'2206568'
MOD='TKSDKSmokeTest'
EXE_NAMES=('hogwartslegacy.exe','hogwartslegacy-win64-shipping.exe')

def sha(p):
    h=hashlib.sha256()
    with p.open('rb') as f:
        for b in iter(lambda:f.read(1024*1024),b''): h.update(b)
    return h.hexdigest()

def inspect(snapshot):
    p=Path(snapshot).resolve()
    m=json.loads((p/'manifest.json').read_text(encoding='utf-8'))
    if m.get('backend')!='ue4ss' or not m.get('native_sdk_available'):
        raise ValueError('Native UE4SS snapshot required')
    engine='ue4ss/CXXHeaderDump/Engine.hpp'
    asserts='ue4ss/UE4SS_SDK/src/UE4SS_SDK/LayoutAsserts.hpp'
    for name in (engine,asserts):
        path=p/name
        entry=m['files'][name]
        if path.stat().st_size!=entry['bytes'] or sha(path)!=entry['sha256']:
            raise ValueError(f'Integrity mismatch: {name}')
    # Read only the class block, not unrelated classes with same property names.
    fields={}
    active=False
    size=None
    with (p/engine).open(encoding='utf-8-sig') as f:
        for line in f:
            if re.match(r'^class UCharacterMovementComponent\s*:',line):
                active=True
                continue
            if not active: continue
            if line.startswith('};'):
                z=re.search(r'Size:\s*0x([0-9A-Fa-f]+)',line)
                if z: size=int(z[1],16)
                break
            q=re.search(r'\bfloat\s+(MaxWalkSpeed(?:Crouched)?)\s*;\s*//\s*0x([0-9a-fA-F]+)\s*\(size:\s*0x([0-9a-fA-F]+)\)',line)
            if q: fields[q[1]]=(int(q[2],16),int(q[3],16))
    native={}
    native_size=None
    with (p/asserts).open(encoding='utf-8-sig') as f:
        for line in f:
            q=re.search(r'offsetof\(WSDK::UCharacterMovementComponent,\s*(MaxWalkSpeed(?:Crouched)?)\)\s*==\s*0x([0-9a-fA-F]+)',line)
            if q: native[q[1]]=int(q[2],16)
            q=re.search(r'sizeof\(WSDK::UCharacterMovementComponent\)\s*==\s*0x([0-9a-fA-F]+)',line)
            if q: native_size=int(q[1],16)
    expected={'MaxWalkSpeed','MaxWalkSpeedCrouched'}
    if set(fields)!=expected or set(native)!=expected or any(fields[k]!=(native[k],4) for k in expected):
        raise ValueError(f'CXX/native property mismatch: {fields} versus {native}')
    if size is None or size!=native_size:
        raise ValueError(f'CXX/native class size mismatch: {size} versus {native_size}')
    return m,fields,size

def ensure_closed():
    if os.name!='nt': raise ValueError('Runtime test installation is Windows only')
    tasklist=Path(os.environ.get('SystemRoot',r'C:\Windows'))/'System32'/'tasklist.exe'
    result=subprocess.run([str(tasklist),'/FO','CSV','/NH'],capture_output=True,text=True,check=True)
    if any('"'+name+'"' in result.stdout.lower() for name in EXE_NAMES):
        raise ValueError('Close Hogwarts Legacy before installing or changing the test mod')

def install(exe,snapshot,manifest,fields,write_enabled):
    exe=Path(exe).resolve()
    if exe.name.lower() not in EXE_NAMES or not exe.is_file():
        raise ValueError('Select the real Hogwarts Legacy executable')
    if sha(exe)!=manifest['game_sha256']:
        raise ValueError('Executable SHA-256 differs from the SDK; refusing installation')
    ensure_closed()
    ue=exe.parent/'ue4ss'
    mods=ue/'Mods'
    if not (ue/'UE4SS.dll').is_file() or not mods.is_dir():
        raise ValueError('UE4SS must already be installed')
    target=mods/MOD
    if target.exists():
        raise ValueError(f'Test mod already exists: {target}. Remove it manually with the game closed before reinstalling.')
    mods_txt=mods/'mods.txt'
    if mods_txt.exists():
        for line in mods_txt.read_text(encoding='utf-8-sig').splitlines():
            if re.match(r'^\s*'+MOD+r'\s*:',line,re.I):
                raise ValueError('Existing mods.txt entry for test mod; remove it before installing')
    template=(ROOT/'tools/runtime/TKSDKSmokeTest/main.lua').read_text(encoding='utf-8')
    lua=template.replace('@SPEED_OFFSET@',str(fields['MaxWalkSpeed'][0])).replace('@CROUCH_OFFSET@',str(fields['MaxWalkSpeedCrouched'][0])).replace('@WRITE_ENABLED@','true' if write_enabled else 'false')
    if '@SPEED_OFFSET@' in lua or '@WRITE_ENABLED@' in lua:
        raise ValueError('Template substitution failed')
    # No DLL install or overwrite, no mods.txt edits. UE4SS discovers enabled.txt.
    with tempfile.TemporaryDirectory(prefix='.tk-smoke-',dir=mods) as tmp:
        staged=Path(tmp)/MOD
        (staged/'Scripts').mkdir(parents=True)
        (staged/'Scripts'/'main.lua').write_text(lua,encoding='utf-8')
        (staged/'enabled.txt').touch()
        staged.rename(target)
    print(f'Installed {target}')
    print('Read-only: Ctrl+Alt+F6. Optional write: Ctrl+Alt+F7. Restore: Ctrl+Alt+F8.')
    print('Use a local single-player save only. Do not reload mods or change maps during the write test.')

def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--snapshot',type=Path,default=DEFAULT)
    ap.add_argument('--game-exe',type=Path)
    ap.add_argument('--install',action='store_true')
    ap.add_argument('--allow-write',action='store_true',help='Explicitly enable temporary local movement test')
    a=ap.parse_args()
    if a.allow_write and not a.install: ap.error('--allow-write requires --install')
    if a.install and not a.game_exe: ap.error('--install requires --game-exe')
    try:
        m,fields,size=inspect(a.snapshot)
        print(f'Cross-check passed: UCharacterMovementComponent size 0x{size:X}')
        for k,(offset,width) in fields.items(): print(f'{k}: offset=0x{offset:X}, size={width}')
        print('Static agreement only; runtime and ABI not verified.')
        if a.install: install(a.game_exe,a.snapshot,m,fields,a.allow_write)
    except (OSError,ValueError,KeyError,subprocess.SubprocessError) as e:
        ap.exit(1,f'ERROR: {e}\n')
if __name__=='__main__': main()
