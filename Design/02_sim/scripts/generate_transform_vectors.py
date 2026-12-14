#!/usr/bin/env python3
"""Independent syntax fixtures; residual markers are synthetic bypass flags, not VVC coefficients."""
from pathlib import Path
from itertools import product
from generate_vectors import oracle, plan_model, desc
ROOT=Path(__file__).resolve().parents[1]
FIELDS=[('profile',1),('is_i',1),('intra',1),('skip',1),('merge',1),('tu_eq',1),('valid',1),('root',1),('y',1),('cb',1),('cr',1),('joint',1),('joint_sel',1),('allowed',1),('mts',3),('nx',4),('ny',4),('lw',3),('lh',3),('qt',3),('mt',2),('ctu',16),('cu',8),('ord',32)]
def pack(q):
    out=pos=0
    for key,w in FIELDS:
        out |= (q[key]&((1<<w)-1))<<pos; pos+=w
    return out

def request(mask=7,**kw):
    q=dict(profile=1,is_i=0,intra=0,skip=0,merge=0,tu_eq=1,valid=1,root=int(mask!=0),y=mask&1,cb=(mask>>1)&1,cr=(mask>>2)&1,joint=0,joint_sel=0,allowed=1,mts=0,nx=0,ny=0,lw=5,lh=5,qt=2,mt=0,ctu=0,cu=1,ord=10)
    q.update(kw);return q

def semantic(q,scan,violate):
    mask=q['y']+2*q['cb']+4*q['cr'];pre=[];post=[];markers=[]
    if not q['profile'] or (q['is_i'] and not q['intra']) or q['skip'] or q['merge'] or not q['tu_eq'] or q['joint_sel']: return 1,0,[],[],[]
    if not q['valid'] or (not q['intra'] and q['root']!=bool(mask)) or q['mts']>4 or (q['mts'] and not(q['y'] and q['allowed'])):return 2,0,[],[],[]
    if not (3<=q['lw']<=5 and 3<=q['lh']<=5 and q['nx']+(1<<(q['lw']-3))<=16 and q['ny']+(1<<(q['lh']-3))<=(7 if q['ctu']>=120 else 16) and q['qt']<=4 and q['ctu']<135):return 3,0,[],[],[]
    # syntax id, value, family, context base, component, prev cbf, chroma mask, opcode, limit, mode
    if not q['intra']:pre.append((28,q['root'],30,75,3,0,0,0,0,0))
    if q['intra'] or q['root']:
        pre.extend([(29,q['cb'],33,81,1,0,0,0,0,0),(30,q['cr'],34,83+q['cb'],2,q['cb'],0,0,0,0)])
        if q['intra'] or q['cb'] or q['cr']:pre.append((31,q['y'],32,77,0,0,0,0,0,0))
        if q['joint'] and ((q['intra'] and (q['cb'] or q['cr'])) or (q['cb'] and q['cr'])):
            cm=2*q['cb']+q['cr'];pre.append((32,0,79,353+cm,3,0,cm,0,0,0))
    if q['ord']+len(pre)>0xffffffff:return 4,0,[],[],[]
    for c in range(3):
        if mask&(1<<c):markers.append((44,(q['cu']+c)&1,0,0,c,0,0,0,0,1))
    present=q['allowed'] and q['y'] and scan and not violate
    late=0
    if mask:
        if not q['y'] and (scan or violate):late=7
        elif q['mts'] and not present:late=8
        elif q['ord']+len(pre)+len(markers)+bool(present)>0xffffffff:late=4
        elif present:post.append((45,q['mts'],64,312,0,0,0,2,4,0))
    return 0,late,pre,markers,post

def encode(q,seq):
    ds=[];bs=[]
    for i,(s,v,f,c,comp,prev,cm,op,lim,mode) in enumerate(seq):
        d=desc(op,v,lim=lim,first=mode,rest=mode)
        bits=oracle(d);p,sep,suf,n=plan_model(d)
        assert bits=='1'*p+('0' if sep else '')+(format(suf,f'0{n}b') if n else '')
        val=op|(v<<3)|(lim<<35)|(mode<<85)|(mode<<87)|(f<<89)|(q['nx']<<96)|(q['ny']<<100)|(q['lw']<<104)|(q['lh']<<107)|(q['qt']<<110)|(q['mt']<<113)|(prev<<123)|(cm<<126)|(s<<145)|(q['ctu']<<153)|(q['cu']<<169)|(comp<<177)|((q['ord']+i)<<179)
        ds.append(val);bs.extend((int(b),mode,c+j if s==45 else c) for j,b in enumerate(bits))
    return ds,bs

def main():
    cases=[(request(mts=4),1,0,1)]
    for (is_i,intra),mask,joint,allowed,mts,scan,viol in product([(0,0),(0,1),(1,1)],range(8),range(2),range(2),range(5),range(2),range(2)):
        if not mask&1 and (scan or viol):continue
        q=request(mask,is_i=is_i,intra=intra,joint=joint,allowed=allowed,mts=mts,cu=len(cases)%256,ord=len(cases)*16)
        cases.append((q,scan,viol,int(mts in (0,4) and not viol and (not mask&1 or scan==1) and allowed==1)))
    for lw,lh in product(range(3,6),repeat=2):cases.append((request(lw=lw,lh=lh,nx=16-(1<<(lw-3)),ny=7-(1<<(lh-3)),ctu=134,mts=1),1,0,0))
    for kw in [dict(profile=0),dict(is_i=1),dict(skip=1),dict(merge=1),dict(tu_eq=0),dict(joint_sel=1),dict(valid=0),dict(root=0),dict(mts=5),dict(lw=2),dict(lh=6),dict(nx=15),dict(ny=15),dict(ctu=135),dict(ctu=134,ny=6),dict(qt=5),dict(ord=0xffffffff),dict(ord=0xfffffff9)]:cases.append((request(**kw),1,0,0))
    totals=dict(cases=0,early=0,late=0,legal=0,descs=0,residual=0,post=0)
    integ=[[0,0,0,0],[0,0,0,0]]
    with (ROOT/'vectors/transform10e_vectors.txt').open('w') as f:
        for q,scan,viol,include in cases:
            early,late,pre,markers,post=semantic(q,scan,viol)
            # Late ordinal-overflow cases have no encodable residual fixture: standalone still drives the count.
            if early:mask=0
            else:mask=q['y']+2*q['cb']+4*q['cr']
            seq=pre+markers+post
            if late==4:seq=pre
            ds,bs=encode(q,seq)
            if not early:
                active=q['intra'] or q['root'];pm=[not q['intra'],active,active,active and (q['intra'] or q['cb'] or q['cr']),active and q['joint'] and ((q['intra'] and (q['cb'] or q['cr'])) or (q['cb'] and q['cr']))]
                assert [s[0] for s in pre]==[28+i for i,x in enumerate(pm) if x]
            include=int(not early and not late)
            totals['cases']+=1;totals['early']+=bool(early);totals['late']+=bool(late);totals['legal']+=not(early or late)
            totals['descs']+=len(pre)+len(post);totals['residual']+=bool(mask);totals['post']+=len(post)
            if include:
                t=integ[q['is_i']];t[0]+=1;t[1]+=len(bs);t[2]+=sum(m==0 for _,m,_ in bs);t[3]+=len(ds)
            f.write(f'{pack(q):x} {early} {late} {len(pre)} {mask} {scan} {viol} {len(markers)} {len(post)} {len(ds)} {len(bs)} {include}\n')
            for d in ds:f.write(f'{d:056x}\n')
            for b,m,c in bs:f.write(f'{b} {m} {c}\n')
    print('HOST_TRANSFORM10E_PLAN_PASS '+' '.join(f'{k}={v}' for k,v in totals.items()))
    for i,t in enumerate(integ):print(f'HOST_TRANSFORM10E_INTEGRATION is_i={i} cus={t[0]} commits={t[1]} regular={t[2]} bypass={t[1]-t[2]} descriptors_including_markers={t[3]}')
    return totals,integ
if __name__=='__main__':main()
