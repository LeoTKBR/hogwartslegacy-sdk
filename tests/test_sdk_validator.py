import sys
import unittest
from pathlib import Path
from tempfile import TemporaryDirectory
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"tools"))
import sdk_validator as v

class ValidatorTests(unittest.TestCase):
    digest="a"*64
    fields={k:i*4 for i,k in enumerate(v.MOVEMENT)}
    def log(self):
        p=v.PREFIX
        rows=[p+"BEGIN|2206568|"+self.digest+"|123-1"]
        for k in v.CASES:
            status="SKIP" if k in v.PENDING else "PASS"
            d="test"
            if k in v.MOVEMENT:
                d=f"SDK=0x{self.fields[k]:X} LIVE=0x{self.fields[k]:X} value=1"
            rows.append(p+f"CASE|123-1|{k}|{status}|{d}")
        return rows+[p+"END|123-1"]
    def parse(self,rows):
        return v.parse_log(rows,"2206568",self.digest,self.fields)
    def test_complete(self):
        report=self.parse(self.log())
        with TemporaryDirectory() as tmp:
            out=Path(tmp)/"report"
            self.assertEqual(v.reports(report,out),{"PASS":14,"FAIL":0,"SKIP":5})
            self.assertIn("NOT_RUN",(out/"native-abi-report.json").read_text())
    def test_incomplete_latest(self):
        with self.assertRaises(ValueError):
            self.parse(self.log()+[v.PREFIX+"BEGIN|2206568|"+self.digest+"|123-2"])
    def test_duplicate(self):
        rows=self.log()
        with self.assertRaises(ValueError):
            self.parse(rows[:2]+[rows[1]]+rows[2:])
    def test_wrong_build(self):
        with self.assertRaises(ValueError):
            self.parse([x.replace("2206568","999") for x in self.log()])
    def test_wrong_offset(self):
        with self.assertRaises(ValueError):
            self.parse([x.replace("LIVE=0x0","LIVE=0xFF") for x in self.log()])
    def test_skip_cannot_pass(self):
        with self.assertRaises(ValueError):
            self.parse([x.replace("|attributes|SKIP|","|attributes|PASS|") for x in self.log()])
    def test_snapshot(self):
        build,digest,fields=v.snapshot_info(v.rt.DEFAULT)
        self.assertEqual(build,"2206568")
        self.assertEqual(fields["GravityScale"],0x170)
        self.assertEqual(fields["JumpZVelocity"],0x178)

    def phase2_log(self):
        rows=self.log()
        rows[0]=rows[0].replace("|123-1","|phase2|123-1")
        rows=[x.replace("|attributes|SKIP|","|attributes|PASS|").replace("|ftransform|SKIP|","|ftransform|PASS|").replace("|tarray|SKIP|","|tarray|PASS|").replace("|tmap|SKIP|","|tmap|PASS|") for x in rows]
        return rows[:-1]+[
            v.PREFIX+"CASE|123-1|max_health|SKIP|no getter",
            v.PREFIX+"CASE|123-1|ufunction_params|PASS|distance",
            v.PREFIX+"CASE|123-1|uobject_reacquire|PASS|same callback",
            rows[-1]]
    def test_phase2_report(self):
        report=self.parse(self.phase2_log())
        self.assertEqual(report["schema"],2)
        with TemporaryDirectory() as tmp:
            self.assertEqual(v.reports(report,Path(tmp)/"phase2"),{"PASS":20,"FAIL":0,"SKIP":2})
    def test_phase2_missing(self):
        with self.assertRaises(ValueError):
            self.parse([x for x in self.phase2_log() if "|max_health|" not in x])
    def test_phase2_unverified_max_health(self):
        with self.assertRaises(ValueError):
            self.parse([x.replace("|max_health|SKIP|","|max_health|PASS|") for x in self.phase2_log()])
    def test_phase1_cannot_accept_phase2(self):
        with self.assertRaises(ValueError):
            self.parse([x.replace("|phase2|","|") for x in self.phase2_log()])

    def test_phase3_report(self):
        rows=self.phase2_log()
        rows[0]=rows[0].replace("|phase2|","|phase3|")
        for k in ("movement_vectors","world_identity","focus_consistency","event_hook"):
            rows.insert(-1,v.PREFIX+f"CASE|123-1|{k}|PASS|test")
        report=self.parse(rows)
        self.assertEqual(report["schema"],3)
        with TemporaryDirectory() as tmp:
            self.assertEqual(v.reports(report,Path(tmp)/"phase3"),{"PASS":24,"FAIL":0,"SKIP":2})
    def test_phase3_missing_case(self):
        rows=[x.replace("|phase2|","|phase3|") for x in self.phase2_log()]
        with self.assertRaises(ValueError):
            self.parse(rows)
