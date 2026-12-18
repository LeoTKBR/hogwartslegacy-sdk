import importlib.util
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("layout_overlay", ROOT / "tools/native_validator/create_layout_overlay.py")
overlay = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(overlay)
SDK = ROOT / "SDK/2206568/ue4ss/UE4SS_SDK/src"

class TestLayoutOverlay(unittest.TestCase):
    def test_pinned_snapshot_and_exact_changes(self):
        with tempfile.TemporaryDirectory() as temp:
            output = Path(temp) / "overlay"
            originals = {p: (SDK / p).read_bytes() for p, _, _ in overlay.PATCHES}
            result = overlay.generate(SDK, output)
            self.assertEqual(len(result["files"]), 2)
            for p, name, sha in overlay.PATCHES:
                source = overlay.verified_header(SDK.resolve(), p, sha)
                fixed = (output / p).read_bytes()
                self.assertEqual(fixed, overlay.corrected_header(source, name))
                self.assertEqual((SDK / p).read_bytes(), originals[p])
                self.assertEqual(fixed.replace(
                    f"class RC_UE4SS_SDK_API {name} : public WSDK::UObject".encode(),
                    f"class RC_UE4SS_SDK_API {name} : public RC::Unreal::UObject".encode(), 1), source)
            self.assertEqual(overlay.generate(SDK, output), result)

    def test_wrong_input_rejected(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "sdk"
            path = source / overlay.ROOT_OBJECT
            path.parent.mkdir(parents=True)
            path.write_bytes(b"wrong source")
            output = Path(temp) / "overlay"
            with self.assertRaises(ValueError):
                overlay.generate(source, output)
            self.assertFalse(output.exists())

    def test_invalid_declaration(self):
        with self.assertRaises(ValueError):
            overlay.corrected_header(b"class AActor {}", "AActor")
