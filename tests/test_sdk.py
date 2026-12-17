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
