import sys
import unittest
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"tools"))
import monitor_report as m

class MonitorTests(unittest.TestCase):
    digest="a"*64
    def lines(self):
        p=m.PREFIX
        return [p+"BEGIN|2206568|"+self.digest+"|123-1",
                p+"SAMPLE|123-1|1|0.1|1|2|3|4|PASS|2|0|0|baseline",
                p+"END|123-1|STOPPED|1|manual"]
    def parse(self,rows):
        return m.parse(rows,"2206568",self.digest)
    def test_stopped(self):
        r=self.parse(self.lines())
        self.assertEqual(r["status"],"STOPPED")
        self.assertEqual(r["cpu_ms_mean"],0.1)
    def test_incomplete(self):
        with self.assertRaises(ValueError): self.parse(self.lines()[:-1])
    def test_nan(self):
        with self.assertRaises(ValueError): self.parse([s.replace("|0.1|","|nan|") for s in self.lines()])
    def test_complete_count(self):
        with self.assertRaises(ValueError): self.parse([s.replace("|STOPPED|","|COMPLETE|") for s in self.lines()])
    def test_wrong_run(self):
        with self.assertRaises(ValueError): self.parse([self.lines()[0],self.lines()[1].replace("123-1","123-2"),self.lines()[2]])
