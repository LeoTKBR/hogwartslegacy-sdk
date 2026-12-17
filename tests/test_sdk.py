import importlib.util
import io
import pathlib
import tempfile
import threading
import unittest
from unittest.mock import patch

ROOT = pathlib.Path(__file__).resolve().parents[1]
def load(name, path):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod
u = load('updater', ROOT/'tools/updater/update_sdk.py')
v = load('verify', ROOT/'tools/verify_snapshot.py')

class Tests(unittest.TestCase):
    def test_cancel(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u,'memory_info',return_value=(16*1024*u.MIB,8*1024*u.MIB,64*u.MIB)):
            e = threading.Event()
            g = u.ResourceGuard(tmp,cancel=e)
            e.set()
            with self.assertRaises(u.ResourceStop):
                g.check()
    def test_low_ram(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u,'memory_info',return_value=(16*1024*u.MIB,512*u.MIB,64*u.MIB)), patch.object(u.shutil,'disk_usage',return_value=type('D',(),{'free':10000*u.MIB})()):
            g = u.ResourceGuard(tmp,wait_seconds=0)
            with self.assertRaises(u.ResourceStop):
                g.check(force=True)
    def test_throttle(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u,'memory_info',return_value=(16*1024*u.MIB,2500*u.MIB,64*u.MIB)), patch.object(u.shutil,'disk_usage',return_value=type('D',(),{'free':10000*u.MIB})()):
            g = u.ResourceGuard(tmp,ram_percent=95,wait_seconds=0)
            g.check(force=True)
            self.assertEqual(g.block,256*1024)
    def test_resume(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u,'memory_info',side_effect=[(16*1024*u.MIB,8*1024*u.MIB,64*u.MIB),(16*1024*u.MIB,1000*u.MIB,64*u.MIB),(16*1024*u.MIB,8*1024*u.MIB,64*u.MIB)]), patch.object(u.shutil,'disk_usage',return_value=type('D',(),{'free':10000*u.MIB})()), patch.object(u.time,'sleep'):
            g = u.ResourceGuard(tmp,wait_seconds=2)
            g.check(force=True)
            self.assertEqual(g.block,u.MIB)
    def test_line_bound(self):
        with patch.object(u,'MAX_LINE',8):
            with self.assertRaises(u.ResourceStop):
                list(u.bounded_lines(io.BytesIO(b'x'*9)))
    def test_copy(self):
        with tempfile.TemporaryDirectory() as tmp:
            a,b = pathlib.Path(tmp)/'a',pathlib.Path(tmp)/'b'
            a.write_bytes(b'x'*(u.BLOCK+7))
            u.copy_bounded(a,b)
            self.assertEqual(a.read_bytes(),b.read_bytes())
    def test_verify(self):
        import hashlib,json
        with tempfile.TemporaryDirectory() as tmp:
            p = pathlib.Path(tmp)
            (p/'ue4ss').mkdir()
            f = p/'ue4ss/x.hpp'
            f.write_bytes(b'abc')
            (p/'manifest.json').write_text(json.dumps({'backend':'ue4ss','files':{'ue4ss/x.hpp':{'bytes':3,'sha256':hashlib.sha256(b'abc').hexdigest()}}}))
            self.assertEqual(v.verify(p),1)
            f.write_bytes(b'def')
            with self.assertRaises(ValueError):
                v.verify(p)


class GeneratorTests(unittest.TestCase):
    def test_gui_configuration(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = pathlib.Path(tmp)
            (p/'ue4ss').mkdir()
            ini = p/'ue4ss/UE4SS-settings.ini'
            ini.write_text('[Debug]\nGuiConsoleEnabled = 1\nToggleGuiKey = O\n')
            self.assertEqual(u.ue4ss_gui_key(p/'HogwartsLegacy.exe'),'O')
            ini.write_text('[Debug]\nGuiConsoleEnabled = 0\n')
            with self.assertRaises(ValueError):
                u.ue4ss_gui_key(p/'HogwartsLegacy.exe')
    def test_custom_toggle(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = pathlib.Path(tmp)
            (p/'ue4ss').mkdir()
            (p/'ue4ss/UE4SS-settings.ini').write_text('[Debug]\nGuiConsoleEnabled = 1\nToggleGuiKey = F12\n')
            with self.assertRaises(ValueError):
                u.ue4ss_gui_key(p/'HogwartsLegacy.exe')


class DesktopTests(unittest.TestCase):
    def test_translations(self):
        d = load('desktop', ROOT/'tools/updater/desktop.py')
        for key, pair in d.STRINGS.items():
            self.assertEqual(len(pair),2,key)
            self.assertTrue(all(pair),key)
            self.assertEqual(d.translate(key,'en-US'),pair[1])
        for key in d.BUDGET_KEYS + d.PATH_KEYS:
            self.assertIn('tip_'+key,d.STRINGS)

    def test_args(self):
        d = load('desktop', ROOT/'tools/updater/desktop.py')
        args=d.build_args(['a','b','c','d'],'ue4ss','2206568',d.PROFILES['auto'])
        self.assertIn('--wait-ram-seconds',args)
        self.assertIn('2206568',args)
        with self.assertRaises(ValueError):
            d.build_args(['a','b','c','d'],'ue4ss','bad',d.PROFILES['auto'])
        with self.assertRaises(ValueError):
            d.build_args(['a','b','c','d'],'ue4ss','', (99,0,0,2048,2,50,120))

    def test_diagnostics(self):
        d = load('desktop', ROOT/'tools/updater/desktop.py')
        with tempfile.TemporaryDirectory() as tmp:
            p=pathlib.Path(tmp)
            game=p/'game'/'HogwartsLegacy.exe'
            game.parent.mkdir()
            game.write_bytes(b'x')
            repo=p/'repo'
            (repo/'SDK').mkdir(parents=True)
            raw=game.parent/'ue4ss'
            (raw/'CXXHeaderDump').mkdir(parents=True)
            paths=[str(x) for x in (game,repo,raw,p/'output')]
            self.assertFalse(d.import_ready(d.diagnostics(paths,'ue4ss',''),'ue4ss'))
            (raw/'UE4SS_ObjectDump.txt').write_bytes(b'x')
            (raw/'CXXHeaderDump'/'Engine.hpp').write_bytes(b'x')
            self.assertTrue(d.import_ready(d.diagnostics(paths,'ue4ss','2206568'),'ue4ss'))
            self.assertFalse(d.import_ready(d.diagnostics(paths,'ue4ss','bad'),'ue4ss'))
            paths[-1]=str(repo/'output')
            self.assertFalse(d.import_ready(d.diagnostics(paths,'ue4ss',''),'ue4ss'))


class ArchiveAndRuntimeTests(unittest.TestCase):
    def test_archive_manifest_stream(self):
        import hashlib,json,tarfile,shutil
        if not shutil.which('bsdtar') and not shutil.which('tar.exe'):
            self.skipTest('libarchive tool unavailable')
        with tempfile.TemporaryDirectory() as tmp:
            p=pathlib.Path(tmp)
            (p/'ue4ss').mkdir()
            f=p/'sample.jmap'
            f.write_bytes(b'{"test":true}')
            entry={'bytes':f.stat().st_size,'sha256':hashlib.sha256(f.read_bytes()).hexdigest()}
            # Synthetic tar container exercises stream and manifest checks. Real RAR is tested by CI snapshot.
            archive=p/'ue4ss/sample.rar'
            with tarfile.open(archive,'w') as t:
                t.add(f,arcname='sample.jmap')
            (p/'manifest.json').write_text(json.dumps({'backend':'ue4ss','files':{'ue4ss/sample.jmap':entry}}))
            self.assertEqual(v.verify(p),1)
            with tempfile.TemporaryDirectory() as dest:
                self.assertEqual(v.extract_jmap(p,dest).read_bytes(),f.read_bytes())
            f.write_bytes(b'bad')
            with tarfile.open(archive,'w') as t:
                t.add(f,arcname='sample.jmap')
            with self.assertRaises(ValueError): v.verify(p)

    def test_runtime_static_crosscheck(self):
        rt=load('runtime_test', ROOT/'tools/runtime_test.py')
        m,fields,size=rt.inspect(ROOT/'SDK/2206568')
        self.assertEqual(fields['MaxWalkSpeed'],(0x1AC,4))
        self.assertEqual(fields['MaxWalkSpeedCrouched'],(0x1B0,4))
        self.assertEqual(size,0xB30)
