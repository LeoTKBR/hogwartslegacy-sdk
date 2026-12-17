import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT))
import update_sdk as u

class TestPipeline(unittest.TestCase):
    def test_split(self):
        with tempfile.TemporaryDirectory() as t:
            root=Path(t); src=root/'objects.txt'; src.write_bytes(b'abc\ndef\nghi\n')
            self.assertEqual(u.split_objects([src],root,8),2)
            self.assertEqual(b''.join(p.read_bytes() for p in sorted(root.glob('ObjectsDump*'))),src.read_bytes())
    def test_snapshot(self):
        with tempfile.TemporaryDirectory() as t:
            root=Path(t); repo=root/'repo'; raw=root/'raw'; out=root/'out'; exe=root/'HogwartsLegacy-Win64-Shipping.exe'
            exe.write_bytes(b'synthetic')
            for d in [repo,raw]:
                (d/'src').mkdir(parents=True)
                (d/'NamesDump.txt').write_text('None\n')
                (d/'ObjectsDump.txt').write_text('Object\n')
                (d/'src'/'Engine_classes.h').write_text('// Class Engine.Actor\n// Size: 0x30 (Inherited: 0x28)\nstruct AActor : UObject {\n int32_t X; // 0x28(0x04)\n};\n')
                (d/'src'/'Engine_struct.h').write_text('// ScriptStruct Engine.Vector\n// Size: 0xc (Inherited: 0x0)\nstruct FVector {\n float X; // 0x0(0x04)\n};\n')
            p=raw/'src'/'Engine_classes.h'; p.write_text(p.read_text().replace('0x30','0x38').replace('0x28(0x04)','0x30(0x04)'))
            args=[sys.executable,str(ROOT/'update_sdk.py'),'--game-exe',str(exe),'--repo',str(repo),'--dump-root',str(raw),'--out',str(out)]
            subprocess.run(args,check=True,capture_output=True,text=True)
            target=next(out.iterdir()); report=json.loads((target/'comparison.json').read_text()); manifest=json.loads((target/'manifest.json').read_text())
            self.assertEqual(report['layouts']['changed'],['Class Engine.Actor'])
            self.assertEqual(manifest['game_sha256'],u.sha(exe))
            self.assertFalse(manifest['runtime_validated'])
            self.assertEqual((target/'sdk'/'ObjectsDump_00.txt').read_bytes(),b'Object\n')
            self.assertIn('0x30 (Inherited', (repo/'src'/'Engine_classes.h').read_text())
            (raw/'src'/'Engine_struct.h').unlink()
            self.assertNotEqual(subprocess.run(args,capture_output=True).returncode,0)

if __name__=='__main__': unittest.main()
