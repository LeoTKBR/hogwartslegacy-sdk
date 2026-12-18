"""Collect latest bounded TKSDKMonitor session; observation, not lifecycle proof."""
import argparse
import json
import math
import re
from pathlib import Path
from statistics import mean
import sdk_validator as v

PREFIX = "[TKSDKMonitor] "
def parse(lines, build, digest):
    run = None
    for line in lines:
        if PREFIX not in line:
            continue
        parts = line.split(PREFIX,1)[1].strip().split("|")
        if parts[0]=="BEGIN":
            run={"header":parts,"samples":[],"end":None,"bad":False}
        elif run is not None and parts[0] in ("SAMPLE","END"):
            if run["end"] is not None or len(parts)<2 or parts[1]!=run["header"][-1]:
                run["bad"]=True
                continue
            if parts[0]=="SAMPLE":
                if len(parts)!=13:
                    run["bad"]=True
                    continue
                try:
                    index=int(parts[2])
                    ms,x,y,z,speed=map(float,parts[3:8])
                    scan=parts[8]
                    count,added,removed=map(int,parts[9:12])
                    if (index!=len(run["samples"])+1 or index>20 or
                        not all(math.isfinite(i) for i in (ms,x,y,z,speed)) or
                        ms<0 or speed<0 or scan not in ("PASS","SKIP","NOT_RUN") or
                        not all(0<=i<=32 for i in (count,added,removed)) or
                        (scan=="NOT_RUN" and (count or added or removed))):
                        raise ValueError("Bad sample")
                    run["samples"].append(dict(index=index,cpu_ms=ms,position=[x,y,z],speed=speed,
                        scan=scan,count=count,added=added,removed=removed,detail=parts[12]))
                except ValueError:
                    run["bad"]=True
            else:
                run["end"]=parts
    if not run or run["bad"] or not run["end"]:
        raise ValueError("Missing, incomplete or malformed latest monitor session")
    h,e=run["header"],run["end"]
    if len(h)!=4 or h[1:3]!=[build,digest] or not re.fullmatch(r"[0-9]+-[0-9]+",h[3]):
        raise ValueError("Monitor snapshot identity mismatch")
    if len(e)!=5 or e[2] not in ("COMPLETE","STOPPED","FAIL") or int(e[3])!=len(run["samples"]):
        raise ValueError("Invalid monitor END")
    if e[2]=="COMPLETE" and len(run["samples"])!=20:
        raise ValueError("Incomplete completed session")
    samples=run["samples"]
    times=[s["cpu_ms"] for s in samples]
    return dict(schema=1,build=build,expected_game_sha256=digest,run=h[3],status=e[2],detail=e[4],
                samples=samples,cpu_ms_mean=mean(times) if times else None,
                cpu_ms_max=max(times) if times else None,scope="bounded observed samples; CPU time, not frame latency; not spawn/despawn proof")

def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument("log",type=Path)
    ap.add_argument("--snapshot",type=Path,default=v.rt.DEFAULT)
    ap.add_argument("--output",type=Path)
    a=ap.parse_args()
    try:
        b,d,_=v.snapshot_info(a.snapshot)
        with a.log.open(encoding="utf-8-sig",errors="replace") as f:
            report=parse(f,b,d)
        out=a.output or v.ROOT/"SDK-Validation"/("build-"+b)/("monitor-"+report["run"]+".json")
        if out.resolve().is_relative_to((v.ROOT/"SDK").resolve()):
            raise ValueError("Output must be outside SDK/")
        out.parent.mkdir(parents=True,exist_ok=True)
        with out.open("x",encoding="utf-8") as f:
            json.dump(report,f,indent=2)
            f.write("\n")
        print(out,report["status"])
        return int(report["status"]=="FAIL")
    except (OSError,ValueError,KeyError) as e:
        ap.exit(1,"ERROR: "+str(e)+"\n")
if __name__=="__main__":
    raise SystemExit(main())
