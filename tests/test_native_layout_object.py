import importlib.util
import struct
import unittest
from pathlib import Path

path = Path(__file__).resolve().parents[1] / "tools/native_validator/read_layout_object.py"
spec = importlib.util.spec_from_file_location("layout_object", path)
layout = importlib.util.module_from_spec(spec)
spec.loader.exec_module(layout)

def fixture(values, big=False):
    payload = layout.RECORD.pack(layout.BEGIN, 1, 31, *values, layout.END)
    if big:
        header = bytearray(56)
        struct.pack_into("<HHHH", header, 0, 0, 0xffff, 2, 0x8664)
        header[12:28] = bytes.fromhex("c7a1bad1eebaa94baf20faf66aa4dcb8")
        struct.pack_into("<I", header, 44, 1)
    else:
        header = bytearray(20)
        struct.pack_into("<HH", header, 0, 0x8664, 1)
    section = bytearray(40)
    section[:8] = b".tkdiag\0"
    struct.pack_into("<II", section, 16, len(payload), len(header)+40)
    return bytes(header+section)+payload

class TestLayoutObject(unittest.TestCase):
    def setUp(self):
        self.values = tuple(v for _, v in layout.FIELDS) + tuple(v or 1 for _, v in layout.BASES)
    def test_standard_and_bigobj(self):
        for big in (False, True):
            with self.subTest(big=big):
                self.assertEqual(layout.read_record(fixture(self.values, big)), self.values)
    def test_mismatch_not_pass(self):
        values = list(self.values)
        values[2] += 8
        result = layout.report(layout.read_record(fixture(values)))
        self.assertEqual(result["status"], "FAIL")
        self.assertEqual(result["mismatches"], 1)
        self.assertEqual(result["checks"][2]["delta"], 8)
        self.assertFalse(result["host_install_allowed"])
    def test_matching_is_not_runtime_approval(self):
        result = layout.report(self.values)
        self.assertEqual(result["status"], "MATCH")
        self.assertFalse(result["host_install_allowed"])
        self.assertEqual(result["live_native_abi"], "NOT_VALIDATED")
    def test_corrupt_rejected(self):
        data = fixture(self.values)
        for broken in (data[:-1], data.replace(layout.END, b"x"*32), b"not coff"):
            with self.subTest():
                with self.assertRaises(ValueError):
                    layout.read_record(broken)
