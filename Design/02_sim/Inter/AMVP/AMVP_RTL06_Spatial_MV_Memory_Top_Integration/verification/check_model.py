#!/usr/bin/env python3
"""Software checks of integration contracts and connections, NOT RTL execution."""
from collections import Counter
from itertools import product
from pathlib import Path
import hashlib, random, re

ROOT = Path(__file__).resolve().parents[1]
counts = Counter()
# Compare gate equations with priority-based reference for all control combinations.
for active, cu_idle, wr_idle, commit, deriv_idle, rd_empty, end, local_ready, req, selected_ready in product((False, True), repeat=10):
    end_ready = active and cu_idle and wr_idle and not commit
    end_fire = end and end_ready
    commit_enable = active and not end_fire and deriv_idle and rd_empty
    commit_fire = commit and commit_enable and local_ready
    user_allow = active and not end_fire and wr_idle and not (commit and deriv_idle)
    read_admit = user_allow and selected_ready and req
    # selected_ready represents all router admission/slot/memory conditions;
    # local_ready can only be true if write controller is idle in real RTL.
    if local_ready and not wr_idle:
        continue
    expected_end = expected_commit = expected_read = False
    if active:
        if end and cu_idle and wr_idle and not commit:
            expected_end = True
        elif commit and deriv_idle:
            expected_commit = rd_empty and local_ready
        elif wr_idle:
            expected_read = req and selected_ready
    assert (end_fire, commit_fire, read_admit) == (expected_end, expected_commit, expected_read)
    assert sum((end_fire, commit_fire, read_admit)) <= 1
    counts['admission_combinations'] += 1

# Randomized finite control sequences: queued response of any source,
# one commit, completion stall, CTU end and drain. Compare conservation.
rng = random.Random(0x0606)
for trial in range(10000):
    source = rng.randrange(4) # NONE, LOCAL, LEFT, LINE
    has_tag = True
    phase = 'ACTIVE'
    commit_requested = bool(rng.randrange(2))
    commit_accepted = False
    wr_remaining = 0
    done_pending = False
    response_count = commit_count = done_count = end_count = 0
    n = rng.choice((1,2,4,8,16))
    for cycle in range(200):
        # Force eventual readiness (bounded test, not hardware liveness proof).
        rsp_ready = cycle > 40 or rng.randrange(4)==0
        done_ready = cycle > 80 or rng.randrange(4)==0
        deriv_idle = cycle > 40 or rng.randrange(3)!=0
        wr_idle = not wr_remaining and not done_pending
        cu_idle = not commit_requested or (commit_accepted and wr_idle)
        commit = commit_requested and not commit_accepted
        end = cu_idle and rng.randrange(3)!=0 or cycle > 100
        end_fire = phase=='ACTIVE' and end and cu_idle and wr_idle and not commit
        commit_fire = phase=='ACTIVE' and not end_fire and deriv_idle and not has_tag and wr_idle and commit
        if has_tag:
            counts['response_stall_cycles'] += int(not rsp_ready)
        if done_pending:
            counts['commit_done_stall_cycles'] += int(not done_ready)
        if phase=='DRAIN' and not has_tag and wr_idle and deriv_idle:
            assert response_count==1
            assert commit_count==done_count==int(commit_requested)
            phase='CAPTURE'
            break
        if done_pending and done_ready:
            done_pending=False; done_count+=1
        elif wr_remaining:
            wr_remaining-=1
            if not wr_remaining: done_pending=True
        if commit_fire:
            assert not has_tag and not commit_accepted
            commit_accepted=True; commit_count+=1; wr_remaining=n
        if end_fire:
            assert not commit and wr_idle
            phase='DRAIN'; end_count+=1
        if has_tag and rsp_ready:
            has_tag=False; response_count+=1
        counts['control_cycles']+=1
    assert phase=='CAPTURE' and end_count==1
    counts['control_scenarios']+=1
    counts[f'drained_source_{source}']+=1
    counts['commits']+=commit_count

# Independent logical full-frame oracle vs local/left/two-line storage.
# Uses generated committed grid values, not a video encoder or VTM trace.
for pic in range(10):
    frame = {}
    left = {}; banks=[{},{}]; wb=0; rb_valid=False
    totals=Counter()
    for r in range(9):
        for c in range(15):
            h=7 if r==8 else 16
            # Validate actual previous-row and left history against oracle.
            for y in range(h):
                assert left.get(y)==frame.get((16*c-1,16*r+y))
                counts['history_checks']+=1
            if c==0:
                assert rb_valid==(r!=0)
                for x in range(240):
                    assert banks[1-wb].get(x)==frame.get((x,16*r-1))
                    counts['history_checks']+=1
            local={}
            for y in range(h):
                for x in range(16):
                    v=rng.randrange(5)!=0
                    entry=(1,int(v),rng.randrange(-256,257)*4 if v else 0,rng.randrange(-256,257)*4 if v else 0)
                    local[16*y+x]=entry; frame[(16*c+x,16*r+y)]=entry
            right=c<14; bottom=r<8
            schedule=([16*y+15 for y in range(h-int(bottom))] if right else [])+ (list(range(240,256)) if bottom else [])
            ref=set([16*y+15 for y in range(h)] if right else []) | set(range(240,256) if bottom else [])
            assert set(schedule)==ref and len(schedule)==len(ref)
            if right: left={}
            for a in schedule:
                y,x=divmod(a,16); entry=local[a]
                l=right and x==15; b=bottom and y==15
                if l: left[y]=entry; totals['left']+=1
                if b:
                    addr=16*c+x
                    assert addr==len(banks[wb]); banks[wb][addr]=entry; totals['line']+=1
                totals['corners']+=int(l and b); totals['reads']+=1
            if c==14:
                left={}
                if bottom:
                    assert len(banks[wb])==240
                    wb=1-wb; banks[wb]={}; rb_valid=True; totals['swaps']+=1
            counts['ctus']+=1
    assert totals==Counter(reads=3698,left=1890,line=1920,corners=112,swaps=8)
    assert len(frame)==32400
    counts.update(totals); counts['pictures']+=1

# Structural named-port check (not a SystemVerilog parser).
rtl=ROOT/'rtl'; top=rtl/'SPATIAL_MV_MEMORY_TOP.sv'; tb=ROOT/'tb/TB_SPATIAL_MV_MEMORY_TOP.sv'
def port_names(f):
    t=f.read_text(); header=t.split(');',1)[0]
    return set(re.findall(r'^\s*(?:input|output)\b[^\n]*?\b([IO]_[A-Z0-9_]+)\s*,?\s*$',header,re.M))
for f in (top,tb):
    text=f.read_text()
    for m in re.finditer(r'\b(SPATIAL_MV_\w+)\s+(?:#\([^\n]*\)\s+)?U_\w+\s*\((.*?)\n  \);',text,re.S):
        name=m[1]; expected=port_names(rtl/f'{name}.sv'); actual=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',m[2])
        assert len(actual)==len(set(actual)) and set(actual)==expected,(name,expected-set(actual),set(actual)-expected)
        counts['named_ports']+=len(actual); counts['instances_checked']+=1
assert counts['instances_checked']==6
# Check manifest of all inherited sources (generated against RTL05 on delivery).
for line in (ROOT/'verification/inherited_sha256.txt').read_text().splitlines():
    digest,path=line.split(maxsplit=1)
    assert hashlib.sha256((ROOT/path).read_bytes()).hexdigest()==digest
    counts['inherited_files_match']+=1
assert counts['inherited_files_match']==13
print('AMVP_RTL06_ABSTRACT_MODEL_PASS')
for k,v in sorted(counts.items()): print(f'{k}={v}')
print('Scope: software control/memory model and named-port/hash checks only; no HDL compilation or simulation.')
