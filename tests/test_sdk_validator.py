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
