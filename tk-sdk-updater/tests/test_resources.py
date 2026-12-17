import importlib.util
import pathlib
import tempfile
import threading
import unittest
from unittest.mock import patch

p = pathlib.Path(__file__).resolve().parents[1] / 'update_sdk.py'
spec = importlib.util.spec_from_file_location('updater', p)
u = importlib.util.module_from_spec(spec)
spec.loader.exec_module(u)

class ResourceTests(unittest.TestCase):
    def test_cancel(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u, 'memory_info', return_value=(16*1024*u.MIB, 8*1024*u.MIB, 64*u.MIB)):
            e = threading.Event()
            g = u.ResourceGuard(tmp, cancel=e)
            e.set()
            with self.assertRaises(u.ResourceStop):
                g.check()
    def test_ram(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u, 'memory_info', return_value=(16*1024*u.MIB, 64*u.MIB, 64*u.MIB)):
            g = u.ResourceGuard(tmp)
            with self.assertRaises(u.ResourceStop):
                g.check(force=True)
    def test_process(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u, 'memory_info', return_value=(16*1024*u.MIB, 8*1024*u.MIB, 600*u.MIB)):
            g = u.ResourceGuard(tmp, process_mib=512)
            with self.assertRaises(u.ResourceStop):
                g.check(force=True)
    def test_disk(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(u, 'memory_info', return_value=(16*1024*u.MIB, 8*1024*u.MIB, 64*u.MIB)), patch.object(u.shutil, 'disk_usage', return_value=type('D', (), {'free': 100*u.MIB})()):
            g = u.ResourceGuard(tmp)
            with self.assertRaises(u.ResourceStop):
                g.check(force=True)
    def test_bounded_lines(self):
        import io
        with patch.object(u, 'MAX_LINE', 8):
            with self.assertRaises(u.ResourceStop):
                list(u.bounded_lines(io.BytesIO(b'x'*9)))
    def test_copy(self):
        with tempfile.TemporaryDirectory() as tmp:
            a,b = pathlib.Path(tmp)/'a',pathlib.Path(tmp)/'b'
            a.write_bytes(b'x'*(u.BLOCK+7))
            u.copy_bounded(a,b)
            self.assertEqual(a.read_bytes(),b.read_bytes())

if __name__ == '__main__':
    unittest.main()
