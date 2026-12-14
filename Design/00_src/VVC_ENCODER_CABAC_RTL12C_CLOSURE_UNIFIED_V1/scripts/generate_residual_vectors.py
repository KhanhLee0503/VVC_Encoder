#!/usr/bin/env python3
"""Normalized group-store fixtures and a separate syntax reader (not a VTM oracle)."""
from pathlib import Path
from itertools import product
from collections import Counter
import random
from generate_vectors import oracle, plan_model, desc
from generate_transform_vectors import request, pack, semantic, encode
ROOT=Path(__file__).resolve().parents[1]
RNG=random.Random(0x10F2026)
BASE={35:86,36:88,37:90,38:102,43:150,44:171,45:182,46:203,47:214,48:235,49:246,50:266,51:269,52:289}
MIN=[0,1,2,3,4,6,8,12,16,24]

def diagonal(w,h):
    return [(x,s-x) for s in range(w+h-1) for x in range(w) if 0<=s-x<h]

def groups(w,h):
    return [[(4*gx+x,4*gy+y) for x,y in diagonal(4,4)] for gx,gy in diagonal(w//4,h//4)]

def template(a,x,y,w,h):
    return [abs(a.get((x+dx,y+dy),0)) for dx,dy in [(1,0),(2,0),(1,1),(0,1),(0,2)] if x+dx<w and y+dy<h]

def contexts(a,x,y,w,h,c):
    v=template(a,x,y,w,h); s=sum(min(4+(k&1),k) for k in v); nn=sum(k!=0 for k in v); d=x+y
    sig=min((s+1)//2,3)+4*(d<2)+4*(c==0 and d<5)
    off= (15 if d==0 else 10 if d<3 else 5 if d<10 else 0) if c==0 else (5 if d==0 else 0)
    level=min(s-nn,4)+1+off
    return sig,level,min(sum(v),51)

def rice(sum_abs,base):
    s=max(0,min(31,sum_abs-5*base));return (0 if s<7 else 1 if s<14 else 2 if s<28 else 3)

def prefix(x):return max(i for i,v in enumerate(MIN) if v<=x)
def last_inc(n,l,c):return (0 if c else {3:3,4:6,5:10}[l])+(n>>(min(2,(1<<l)//8) if c else (l+1)//4))

def raw_rem(x,k):
    q,r=divmod(x,1<<k)
    if q<5:return '1'*q+'0'+(format(r,f'0{k}b') if k else '')
    q-=5;p=0
    while p<12 and q>=1<<p:q-=1<<p;p+=1
    n=15 if p==12 else p+k
    return '1'*(5+p)+('' if p==12 else '0')+(format((q<<k)|r,f'0{n}b') if n else '')

def rem_primitive(x,k):
    if x==32768:
        vals=[(0xffffeffc,32),(0xffffdff8,32),(0xffffbff0,32),(0x7fffbfe0,31)]
        v,n=vals[k];return desc(1,v,k=n)
    return desc(5,x,k=k,c=5,dyn=15)

def pack_lane(values,width):return sum((v&((1<<width)-1))<<(i*width) for i,v in enumerate(values))

def metadata(a,w,h,c):
    result=[]
    for i,g in enumerate(groups(w,h)):
        gx,gy=diagonal(w//4,h//4)[i]
        m=[contexts(a,x,y,w,h,c) for x,y in g]
        result.append((c,i,gx,gy,pack_lane([a.get(xy,0) for xy in g],16),pack_lane([v[0] for v in m],4),pack_lane([v[1] for v in m],5),pack_lane([v[2] for v in m],6)))
    return result

def encode_component(a,w,h,c):
    gg=groups(w,h); gp=diagonal(w//4,h//4); chroma=int(c!=0)
    actual=[any(a.get(xy,0) for xy in g) for g in gg]
    last=max(i*16+j for i,g in enumerate(gg) for j,xy in enumerate(g) if a.get(xy,0))
    li,lp=divmod(last,16);x,y=gg[li][lp]
    out=[]; budget=w*h*7//4
    def flag(s,v,f=0,inc=0,mode=0):out.append((s,desc(0,int(v),first=mode,rest=mode),f,inc,c))
    for s,pos,l,f in [(33,x,w.bit_length()-1,49+chroma),(34,y,h.bit_length()-1,51+chroma)]:
        p=prefix(pos)
        for n in range(p+(p<2*l-1)):flag(s,n<p,f,last_inc(n,l,c))
    for s,pos in [(35,x),(36,y)]:
        p=prefix(pos)
        if p>=4:out.append((s,desc(1,pos-MIN[p],k=p//2-1),0,0,c))
    sig_map={xy:actual[i] for i,xy in enumerate(gp)}
    for i in range(li,-1,-1):
        gx,gy=gp[i];g=gg[i];top=lp if i==li else 15
        if i not in (0,li):flag(37,actual[i],35+chroma,int(sig_map.get((gx+1,gy),False) or sig_map.get((gx,gy+1),False)))
        if i!=0 and not actual[i]:continue
        n=top; anynz=False;reg=[]
        while n>=0 and budget>=4:
            xy=g[n];v=abs(a.get(xy,0));sc,lc,_=contexts(a,*xy,w,h,c)
            if not ((i==li and n==lp) or (i!=0 and n==0 and not anynz)):
                flag(38,v!=0,37+chroma,sc);budget-=1
            else:assert v
            if v:
                anynz=True;lc=0 if i==li and n==lp else lc
                flag(39,v>1,47+chroma,lc);budget-=1
                if v>1:
                    flag(40,v&1,43+chroma,lc);flag(41,v>3,45+chroma,lc);budget-=2
            reg.append(n);n-=1
        for j in reg:
            xy=g[j];v=abs(a.get(xy,0))
            if v>=4:
                k=rice(sum(template(a,*xy,w,h)),4);out.append((42,rem_primitive((v-4)//2,k),0,0,c))
        for j in range(n,-1,-1):
            xy=g[j];v=abs(a.get(xy,0));k=rice(sum(template(a,*xy,w,h)),0);z=1<<k
            symbol=z if not v else v-1 if v<=z else v
            out.append((43,rem_primitive(symbol,k),0,0,c))
        for j in range(top,-1,-1):
            v=a.get(g[j],0)
            if v:flag(44,v<0,mode=1)
    return out,last,any(actual[i] and (gx>=4 or gy>=4) for i,(gx,gy) in enumerate(gp)),budget

def emit(q,seq,ordbase):
    ds=[];bs=[]
    for i,(s,d,f,inc,c) in enumerate(seq):
        op,v,lim,k,co,dy,m,rest=d
        bits=oracle(d);plan=plan_model(d);assert bits is not None and plan is not None,(s,d)
        p,sep,suf,n=plan;assert bits=='1'*p+('0' if sep else '')+(format(suf,f'0{n}b') if n else '')
        value=op|(v<<3)|(lim<<35)|(k<<67)|(co<<73)|(dy<<79)|(m<<85)|(rest<<87)|(f<<89)|(q['nx']<<96)|(q['ny']<<100)|(q['lw']<<104)|(q['lh']<<107)|(q['qt']<<110)|(q['mt']<<113)|((m==0)<<128)|(inc<<129)|(s<<145)|(q['ctu']<<153)|(q['cu']<<169)|(c<<177)|((ordbase+i)<<179)
        ds.append(value);bs.extend((int(b),m,BASE[f]+inc if m==0 else 0) for b in bits)
    return ds,bs

# Independent decoder-style parsing of the generated bin trace. Contexts are derived
# from reconstructed partial levels, not from the packed metadata/descriptor rows.
def decode_component(trace,w,h,c):
    kpos=0; ch=int(c!=0); mag={}; recon={}; group_sig={}
    def read(mode,ctx=0):
        nonlocal kpos
        b,m,x=trace[kpos];kpos+=1;assert (m,x)==(mode,ctx),(kpos,m,x,mode,ctx);return b
    def fixed(n):
        x=0
        for _ in range(n):x=(x<<1)|read(1)
        return x
    def rem(k):
        p=0
        while p<17 and read(1):p+=1
        if p<5:return (p<<k)|fixed(k)
        e=p-5
        n=15 if p==17 else e+k
        return ((5+(1<<e)-1)<<k)+fixed(n)
    pp=[]
    for l,f in [(w.bit_length()-1,49+ch),(h.bit_length()-1,51+ch)]:
        n=0
        while n<2*l-1 and read(0,BASE[f]+last_inc(n,l,c)):n+=1
        pp.append(n)
    xx=[MIN[p]+(fixed(p//2-1) if p>=4 else 0) for p in pp]
    gg=groups(w,h);gp=diagonal(w//4,h//4);flat=[p for g in gg for p in g];last=flat.index(tuple(xx));li,lp=divmod(last,16)
    budget=w*h*7//4
    for gi in reversed(range(li+1)):
        gx,gy=gp[gi];g=gg[gi];top=lp if gi==li else 15
        if gi==li or gi==0:present=1
        else:present=read(0,BASE[35+ch]+int(group_sig.get((gx+1,gy),False) or group_sig.get((gx,gy+1),False)))
        group_sig[gx,gy]=present
        if not present:continue
        j=top;anynz=False;reg=[]
        while j>=0 and budget>=4:
            xy=g[j];sc,lc,_=contexts(mag,*xy,w,h,c)
            if (gi==li and j==lp) or (gi!=0 and j==0 and not anynz):sig=1
            else:sig=read(0,BASE[37+ch]+sc);budget-=1
            if sig:
                anynz=True;lc=0 if gi==li and j==lp else lc
                gt=read(0,BASE[47+ch]+lc);budget-=1
                if gt:
                    p=read(0,BASE[43+ch]+lc);t=read(0,BASE[45+ch]+lc);budget-=2
                    mag[xy]=2+p+2*t
                else:mag[xy]=1
            else:mag[xy]=0
            reg.append(j);j-=1
        for p in reg:
            xy=g[p]
            if mag[xy]>=4:mag[xy]+=2*rem(rice(sum(template(mag,*xy,w,h)),4))
        for p in reversed(range(j+1)):
            xy=g[p];k=rice(sum(template(mag,*xy,w,h)),0);z=1<<k;s=rem(k)
            mag[xy]=0 if s==z else s+1 if s<z else s
        for p in reversed(range(top+1)):
            xy=g[p];v=mag[xy]
            if v:recon[xy]=-v if read(1) else v
    assert kpos==len(trace),(kpos,len(trace))
    return recon,budget

def fixtures():
    # All 9 luma geometries and all seven nonzero CBF masks; dense and sparse.
    cases=[]
    for lw,lh in product(range(3,6),repeat=2):
        for mask in range(1,8):
            c=len(cases); q=request(mask,lw=lw,lh=lh,cu=c,ord=c*20000,is_i=int(c%3==0),intra=int(c%3!=1),joint=int(c%2==0),allowed=1)
            a={}
            for comp in range(3):
                if not mask>>comp&1:continue
                w,h=1<<(lw-int(comp!=0)),1<<(lh-int(comp!=0)); coords=[p for g in groups(w,h) for p in g]
                pat=(c+comp)%5
                if pat==0:chosen=[coords[0]]
                elif pat==1:chosen=[coords[-1]]
                elif pat==2:chosen=RNG.sample(coords,min(12,len(coords)))
                elif pat==3:chosen=coords[:min(24,len(coords))]
                else:chosen=coords[::3]
                a[comp]={p:RNG.choice([-9,-4,-2,-1,1,2,3,4,5,15,31,127]) for p in chosen}
            cases.append((q,a,int(mask in (1,7) and lw<=4 and lh<=4)))
    # All MTS indices 0..4 with 32x32 coefficients confined to top-left 16x16.
    for m in range(5):
        c=len(cases);q=request(1,lw=5,lh=5,mts=m,cu=c,ord=c*20000,intra=1)
        cases.append((q,{0:{(0,0):1,(15,15):-17,(2,3):4}},1))
    # Dense all-level blocks trigger budget exhaustion; signed minimum after it.
    for k in range(4):
        c=len(cases);q=request(1,lw=3,lh=3,cu=c,ord=c*20000,intra=0)
        a={(x,y):4 for x,y in product(range(8),repeat=2)}
        a[0,0]=-32768
        for xy in [(1,0),(2,0),(1,1),(0,1),(0,2)]:a[xy]=0
        a[1,0]=[0,7,14,28][k]
        cases.append((q,{0:{p:v for p,v in a.items() if v}},1))
    return cases

def main():
    # Whole Rice domain, including the rejected B02 edge mapped to FL.
    for k in range(4):
        for x in range(32769):assert raw_rem(x,k)==oracle(rem_primitive(x,k)),(x,k)
    print('HOST_RESIDUAL_RICE_PASS cases=131076 signed_min_mappings=4')
    # Verify scan ROM contents against the independent coordinate enumeration.
    text=(ROOT/'rtl/cabac/CABAC_RESIDUAL_SCAN_MAP.sv').read_text()
    import re
    actual={int(a,16):(int(x),int(y)) for a,x,y in re.findall(r"12'h([0-9a-f]+): begin O_GROUP_X = 3'd(\d+); O_GROUP_Y = 3'd(\d+);",text)}
    expected={(lw<<9)|(lh<<6)|i:xy for lw,lh in product(range(2,6),repeat=2) for i,xy in enumerate(diagonal(1<<(lw-2),1<<(lh-2)))}
    assert actual==expected
    print(f'HOST_GROUP_SCAN_ROM_PASS entries={len(actual)}')
    tot=Counter(); integ=[Counter(),Counter()];syntax=Counter();bypass_min=Counter();budget_exhausted=0
    with (ROOT/'vectors/residual10f_vectors.txt').open('w') as f:
        for q,a,include in fixtures():
            mask=sum(1<<c for c in a);scan=viol=0;rows=[];seq=[]
            for c,coeff in sorted(a.items()):
                w,h=1<<(q['lw']-int(c!=0)),1<<(q['lh']-int(c!=0));sub,last,bad,budget=encode_component(coeff,w,h,c)
                _,trace=emit(q,sub,0);recon,db=decode_component(trace,w,h,c);assert recon==coeff and db==budget
                budget_exhausted+=budget<4
                if c==0:scan=int(last>=1);viol=int(bad)
                rows+=metadata(coeff,w,h,c);seq+=sub
            early,late,pre,_,post=semantic(q,scan,viol);assert not early and not late
            pre_d,pre_b=encode(q,pre);res_d,res_b=emit(q,seq,q['ord']+len(pre));post_d,post_b=encode(dict(q,ord=q['ord']+len(pre)+len(res_d)),post)
            full_d=pre_d+res_d+post_d;full_b=pre_b+res_b+post_b
            reads=sum(len(groups(1<<(q['lw']-int(c!=0)),1<<(q['lh']-int(c!=0))))+max(i*16+j for i,g in enumerate(groups(1<<(q['lw']-int(c!=0)),1<<(q['lh']-int(c!=0)))) for j,p in enumerate(g) if coeff.get(p,0))//16+1 for c,coeff in a.items())
            for s,d,_,_,_ in seq:
                syntax[s]+=1
                if s==43 and d[0]==1:bypass_min[d[1]]+=1
            tot.update(cases=1,components=len(a),groups=len(rows),reads=reads,res_desc=len(res_d),res_bins=len(res_b),nonzero=sum(map(len,a.values())))
            if include:integ[q['is_i']].update(cases=1,commits=len(full_b),reg=sum(m==0 for _,m,_ in full_b),desc=len(full_d))
            f.write(f'{pack(q):x} {mask} {len(pre)} {len(res_d)} {len(full_d)} {len(full_b)} {len(rows)} {reads} {scan} {viol} {include}\n')
            for c,i,gx,gy,levels,sc,lc,sm in rows:f.write(f'{c} {i} {gx} {gy} {levels:064x} {sc:016x} {lc:020x} {sm:024x}\n')
            for d in full_d:f.write(f'{d:056x}\n')
            for b,m,x in full_b:f.write(f'{b} {m} {x}\n')
    print('HOST_RESIDUAL_ROUNDTRIP_PASS '+' '.join(f'{k}={v}' for k,v in tot.items())+f' budget_exhausted_components={budget_exhausted}')
    print('HOST_RESIDUAL_SYNTAX_COVERAGE '+str(dict(sorted(syntax.items())))+' signed_min_fl='+str(dict(bypass_min)))
    assert set(syntax)==set(range(33,45)) and len(bypass_min)==4
    for si,t in enumerate(integ): print(f'HOST_RESIDUAL_INTEGRATION is_i={si} '+' '.join(f'{k}={v}' for k,v in t.items())+f' bypass={t["commits"]-t["reg"]}')
    return tot,integ
if __name__=='__main__':main()
