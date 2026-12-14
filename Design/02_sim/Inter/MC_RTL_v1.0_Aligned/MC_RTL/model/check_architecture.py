#!/usr/bin/env python3
"""Checks frozen operand tables, banking, scheduling and reference math, not RTL simulation."""
from pathlib import Path
from random import Random
import re
from golden_model import Y,C,filt,prediction,pixel,clip
root=Path(__file__).resolve().parents[1]
rng=Random(266)
counts={}
for name,table,T,signs in [('LUMA',Y,8,[-1,1,1,-1,-1,1,1,-1,1,1,-1,-1,-1,1,-1]),('CHROMA',C,4,[1]*4+[-1]*5)]:
    # Extract the actual generated RTL operand MUX cases.
    text=(root/'rtl'/f'MC_{name}_FIR_CORE.sv').read_text()
    cases={int(p):[(int(i),int(t),int(s)) for i,t,s in re.findall(r'w_operand\[(\d+)\] = w_tap\[(\d+)\] <<< (\d+);',b)] for p,b in re.findall(r"\d+'d(\d+): begin\n(.*?)      end",text,re.S)}
    assert len(cases)==len(table)//2
    count=0
    for p in range(1,len(table)):
        rev=p>len(table)//2; base=len(table)-p if rev else p
        coeff=[0]*T
        for i,t,s in cases[base]: coeff[T-1-t if rev else t]+=signs[i]*(1<<s)
        assert coeff==table[p],(name,p,coeff,table[p])
        assert sum(coeff)==64
        for _ in range(256):
            a=[rng.randint(-32768,32767) for _ in range(T)]; b=a[::-1] if rev else a
            op=[0]*len(signs)
            for i,t,s in cases[base]: op[i]=b[t]<<s
            if T==8:
                g=[op[1]-op[0]+op[2]-op[3],op[5]-op[4]+op[6]-op[7],op[8]+op[9]-op[10]-op[11],op[13]-op[12]-op[14]]
                result=sum(g)
            else:
                g=[op[0]-op[4]+op[1]-op[5],op[2]-op[6]+op[3]-op[7],op[8]]
                result=g[0]+g[1]-g[2]
            assert result==sum(v*c for v,c in zip(a,table[p]))
            assert all(-2**23<=v<2**23 for v in op+g+[result,result+524800])
            count+=1
    counts[name+' arithmetic']=count
for P in (8,4):
    B=2*P; d=5*P-1; depth=3*d
    m={( (x+y)%B,3*y+x//B):(x,y) for y in range(d) for x in range(d)}
    assert len(m)==d*d
    count=0
    for vert,n in [(0,B-1),(1,B-1),(0,P)]:
        for y in range(d-(n-1 if vert else 0)):
            for x in range(d-(0 if vert else n-1)):
                start=(x+y)%B; base=3*y+x//B
                for i in range(n):
                    b=(start+i)%B;k=(b-start)%B
                    addr=base+(3*k if vert else (x%B+k)//B)
                    assert addr<depth and m[b,addr]==(x+(0 if vert else i),y+(i if vert else 0))
                count+=1
    counts[f'reference P{P} reads']=count
    num=0
    for w in (P,2*P,4*P):
        for h in (P,2*P,4*P):
            for mode in ('I','H','V','HV'):
                mem={}
                for strip in range(w//P):
                    if mode=='HV':
                        for g in range(h//P):
                            assert g*P+2*P-2 < h+P-1
                    for n in range(h):
                        vert=mode in ('V','HV')
                        x=strip*P+(n%P if vert else 0); y=n//P*P if vert else n
                        start=(x+y)%P
                        for b in range(P):
                            k=(b-start)%P; xx=x+(0 if vert else k); yy=y+(k if vert else 0)
                            a=4*yy+xx//P
                            assert (b,a) not in mem and b==(xx+yy)%P
                            mem[b,a]=(xx,yy)
                        num+=1
                assert len(mem)==w*h
                for y in range(h):
                    for g in range(w//P):
                        for i in range(P): assert mem[(y+i)%P,4*y+g]==(g*P+i,y)
    counts[f'prediction P{P} vector writes']=num
for c,n in counts.items(): print(f'PASS {c}: {n}')
print('PASS mathematical checks only; no RTL simulator or VTM executable was used.')
