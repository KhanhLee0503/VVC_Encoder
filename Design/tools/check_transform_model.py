#!/usr/bin/env python3
"""Abstract cycle model and integer check. NOT HDL simulation or normative proof."""
from pathlib import Path
import random,re
from audit_transform_reference import extract
root=Path(__file__).resolve().parents[1]
def wrap(v,w):
    return (v+(1<<(w-1)))%(1<<w)-(1<<(w-1))
def test(kind,n,dw,rw):
    d='inverse' if kind=='IDCT2' else 'forward'; m=n//2; g=m//4
    name=f'TQ_{kind}_ODD_MCM_{n}'
    old,route,prod=extract(root/'01_tb'/f'{name}_LEGACY.sv',n)
    new=(root/'00_src'/d/f'{name}.sv').read_text().split('PARA_COEFFICIENTS = {',1)[1].split('};',1)[0]
    vals=[int(x,16) for x in re.findall(r"8'h([0-9A-Fa-f]{2})",new)][::-1]
    vals=[v if v<128 else v-256 for v in vals]
    matrix=[vals[i*m:(i+1)*m] for i in range(m)]
    assert matrix==old
    rng=random.Random(52+n+dw+rw)
    low,high=-(1<<(dw-1)),(1<<(dw-1))-1
    vectors=[[v]*m for v in [0,1,-1,low,high]]+[[low,high]*(m//2)]
    vectors += [[v if i==j else 0 for i in range(m)] for j in range(m) for v in (1,-1,low,high)]
    vectors += [[rng.randint(low,high) for _ in range(m)] for _ in range(1000)]
    for v in vectors:
        # Evaluate original linear expressions and signed product routes independently.
        pp=[prod(wrap(x,rw)) for x in v]
        for o in range(m):
            a=b=0
            for group in range(g):
                idx=list(range(4*group,4*group+4))
                legacy=[wrap(route[o][i][0]*pp[i][route[o][i][1]],rw) for i in idx]
                dsp=[wrap(matrix[o][i]*v[i],rw) for i in idx]
                assert legacy==dsp
                def tree(q): return wrap(wrap(q[0]+q[1],rw)+wrap(q[2]+q[3],rw),rw)
                a=wrap(a+tree(legacy),rw); b=wrap(b+tree(dsp),rw)
            assert a==b==wrap(sum(c*x for c,x in zip(old[o],v)),rw)
    # Event oracle: one outstanding transaction, due edge E(g+6), no same-edge
    # retire and reaccept. Separately model stages 0..4 and accumulator.
    oracle=None; busy=False; issue_idx=0; pipeline=[None]*5; output=None
    vector=None; acc=None; accepted=retired=aborted=stalls=0; pending=None
    for cycle in range(1,30001):
        reset=(cycle%211==0 or cycle%313==0)
        if reset:
            if oracle is not None: aborted+=1
            oracle=None; busy=False; issue_idx=0; pipeline=[None]*5; output=None; pending=None
            continue
        ref_valid=(oracle is not None and cycle>=oracle[0])
        assert (output is not None)==ref_valid
        assert (not busy)==(oracle is None)
        if ref_valid: assert output==oracle[1]
        if pending is None and rng.random()<0.8: pending=rng.choice(vectors)
        in_valid=pending is not None
        ready_out=rng.random()<0.65
        fire_in=in_valid and not busy
        fire_out=output is not None and ready_out
        if output is not None and not ready_out: stalls+=1
        if fire_out:
            retired+=1; oracle=None; busy=False; output=None
        # Consume final stage using old pipeline state, advance all other stages.
        if pipeline[4] is not None:
            group,data=pipeline[4]
            acc=[wrap(x+(0 if group==0 else acc[o]),rw) for o,x in enumerate(data)]
            if group==g-1: output=acc[:]
        newpipe=[None]*5
        if pipeline[3] is not None:
            group,data=pipeline[3]; newpipe[4]=(group,[wrap(x+y,rw) for x,y in data])
        if pipeline[2] is not None:
            group,data=pipeline[2]; newpipe[3]=(group,[(wrap(q[0]+q[1],rw),wrap(q[2]+q[3],rw)) for q in data])
        if pipeline[1] is not None:
            group,data=pipeline[1]; newpipe[2]=(group,[[wrap(x,rw) for x in q] for q in data])
        if pipeline[0] is not None:
            group,data=pipeline[0]; newpipe[1]=(group,[[x*c for x,c in q] for q in data])
        if busy and issue_idx<g:
            group=issue_idx; issue_idx+=1
            newpipe[0]=(group,[[(vector[4*group+i],matrix[o][4*group+i]) for i in range(4)] for o in range(m)])
        pipeline=newpipe
        if fire_in:
            vector=pending; pending=None; accepted+=1
            oracle=(cycle+g+6,[wrap(sum(c*x for c,x in zip(row,vector)),rw) for row in old])
            busy=True; issue_idx=0
    assert accepted==retired+aborted+(oracle is not None)
    assert accepted>100 and retired>100 and aborted>0 and stalls>0
    print(f'TRANSFORM_MODEL_PASS {name} input={dw} raw={rw} vectors={len(vectors)} outputs={len(vectors)*m} accepted={accepted} retired={retired} aborted={aborted} stalls={stalls}')
    return len(vectors),len(vectors)*m
cases=[('DCT2',16,18,28),('DCT2',32,17,28),('IDCT2',16,16,28),('IDCT2',32,16,28),
       ('DCT2',32,17,12),('IDCT2',16,28,36),('DCT2',16,27,48),('IDCT2',32,16,48)]
results=[test(*case) for case in cases]
print(f'TRANSFORM_HOST_MODEL_TOTAL cases={len(cases)} vectors={sum(x for x,y in results)} outputs={sum(y for x,y in results)} cycle_events={len(cases)*30000}')
print('LIMIT: abstract arithmetic/schedule model; not elaborated or simulated SystemVerilog.')
