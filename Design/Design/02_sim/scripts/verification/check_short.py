#!/usr/bin/env python3
"""Validate DV-01 evidence from distinct completed FIRST_CTU and MULTI_CTU runs."""
import argparse, csv, json, re, hashlib
from pathlib import Path

def check(run, scenario, target):
    # Require the actual XSIM log, not a copied expected transcript.
    log=run/"simulate.log"
    t=log.read_text(errors="replace")
    if re.search(r"(?im)^\s*(fatal:|error:|\$fatal)",t):
        raise ValueError(f"{scenario}: simulator error")
    starts=re.findall(r"DV_TB_V1_START scenario=(\w+) target=(\d+)",t)
    passes=re.findall(r"DV01_SHORT_PASS scenario=(\w+) ctus=(\d+) cus=(\d+) bins=(\d+) coeff_words=(\d+) groups=(\d+) cycles=(\d+)",t)
    if starts!=[(scenario,str(target))] or len(passes)!=1:
        raise ValueError(f"{scenario}: missing/duplicate scenario markers")
    p=passes[0]
    if p[:2]!=(scenario,str(target)):
        raise ValueError(f"{scenario}: wrong PASS marker")
    ctus=list(re.finditer(r"DV_CTU_COVERAGE_PASS id=(\d+) cells=(\d+) recon=(\d+) original_beats=(\d+) coeff_words=(\d+) groups_total=(\d+)",t))
    if len(ctus)!=target:
        raise ValueError(f"{scenario}: incomplete CTU evidence")
    last=0
    for i,m in enumerate(ctus):
        vals=list(map(int,m.groups()))
        if vals[:5]!=[i,256,24576,3072,6144] or vals[5]<last:
            raise ValueError(f"{scenario}: bad CTU coverage {vals}")
        last=vals[5]
    written=[tuple(map(int,m)) for m in re.findall(
        r"FILTERLESS_CTU_WRITEBACK_PASS id=(\d+) cumulative_rows=(\d+)",t)]
    if written!=[(i,(i+1)*6144) for i in range(target)]:
        raise ValueError(f"{scenario}: missing direct writeback coverage {written}")
    vals=list(map(int,p[2:]))
    if min(vals)<=0 or vals[2]!=target*6144 or vals[3]!=last:
        raise ValueError(f"{scenario}: bad cumulative statistics")
    rows=list(csv.DictReader((run/"short_statistics.csv").open()))
    if len(rows)!=1: raise ValueError("wrong short stats count")
    r=rows[0]
    if r["scenario"]!=scenario or int(r["ctus"])!=target or list(map(lambda k:int(r[k]),("cu_records","bins","coeff_words","groups","elapsed_cycles")))!=vals or r["picture_fps"]!="N/A" or r["compression"]!="N/A":
        raise ValueError("CSV/log mismatch")
    return dict(scenario=scenario,ctus=target,writeback_rows=target*6144,cu_records=vals[0],bins=vals[1],coeff_words=vals[2],groups=vals[3],elapsed_cycles=vals[4],picture_fps=None,compression=None,log_sha256=hashlib.sha256(log.read_bytes()).hexdigest(),status="PASS_EXECUTED_LOG_CHECK")

if __name__=="__main__":
    a=argparse.ArgumentParser()
    a.add_argument("--first",required=True,type=Path); a.add_argument("--multi",required=True,type=Path)
    a.add_argument("--out",type=Path,required=True)
    x=a.parse_args()
    if x.first.resolve()==x.multi.resolve(): a.error("use distinct run directories")
    try: results=[check(x.first,"FIRST_CTU",1),check(x.multi,"MULTI_CTU",3)]
    except (ValueError,OSError,KeyError) as e: raise SystemExit(f"DV01_EVIDENCE_FAIL: {e}")
    x.out.parent.mkdir(parents=True,exist_ok=True)
    x.out.write_text(json.dumps(dict(status="PASS_EXECUTED_LOG_CHECK",runs=results,
        caveat="Source binding and run provenance must be independently confirmed; this checker validates supplied logs and CSV."),indent=2))
    print("DV01_EVIDENCE_PASS scenarios=2 ctus=1,3")
