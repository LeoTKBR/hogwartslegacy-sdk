import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"tools/native_validator"))
import compare_root_objects as compare
import create_layout_overlay as overlay

class RootComparisonTests(unittest.TestCase):
    def test_trial_packed_header(self):
        data=b"#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>\n    // Super Size: 0x28\n    class RC_UE4SS_SDK_API alignas(0x10) UAnimInstance : public RC::Unreal::UObject\n    {\n"
        result=overlay.corrected_header(data,"UAnimInstance")
        self.assertEqual(result,data.replace(b"public RC::Unreal::UObject",b"public WSDK::UObject"))
    def test_trial_is_distinct_from_host(self):
        self.assertEqual(len(overlay.PATCHES),2)
        self.assertEqual(len(overlay.TRIAL_PATCHES),9)
    def test_report_keeps_disagreeing_asserts(self):
        expected=tuple(v for _,v in compare.FIELDS)
        result=compare.report(expected,expected)
        self.assertEqual(len(result["checks"]),31)
        self.assertEqual(result["candidate_mismatches"],0)
        self.assertFalse(result["host_install_allowed"])
        self.assertEqual(sum("expected_original_assert" in r for r in result["checks"]),2)
        self.assertTrue(all(not r["candidate_matches_original_assert"] for r in result["checks"] if "expected_original_assert" in r))
