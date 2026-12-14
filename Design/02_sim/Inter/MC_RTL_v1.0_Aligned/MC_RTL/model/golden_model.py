#!/usr/bin/env python3
"""Independent direct-dot-product model of the frozen v1.1 coefficient tables.
Not an executable VTM oracle. Component coordinates use normal border replication.
"""
from pathlib import Path
from random import Random
import argparse

Y = [
    [0,0,0,64,0,0,0,0], [0,1,-3,63,4,-2,1,0],
    [-1,2,-5,62,8,-3,1,0], [-1,3,-8,60,13,-4,1,0],
    [-1,4,-10,58,17,-5,1,0], [-1,4,-11,52,26,-8,3,-1],
    [-1,3,-9,47,31,-10,4,-1], [-1,4,-11,45,34,-10,4,-1],
    [-1,4,-11,40,40,-11,4,-1],
]
C = [
    [0,64,0,0], [-1,63,2,0], [-2,62,4,0], [-2,60,7,-1],
    [-2,58,10,-2], [-3,57,12,-2], [-4,56,14,-2], [-4,55,15,-2],
    [-4,54,16,-2], [-5,53,18,-2], [-6,52,20,-2], [-6,49,24,-3],
    [-6,46,28,-4], [-5,44,29,-4], [-4,42,30,-4], [-4,39,33,-4], [-4,36,36,-4],
]
Y += [Y[16-i][::-1] for i in range(9,16)]
C += [C[32-i][::-1] for i in range(17,32)]


def clip(v,lo,hi): return max(lo,min(v,hi))


def filt(samples, phase, scale, chroma=False):
    s = sum(a*b for a,b in zip(samples,(C if chroma else Y)[phase]))
    if scale == 0: return clip((s+32)>>6,0,1023)
    if scale == 1: return (s-32768)>>2
    if scale == 2: return clip((s+524800)>>10,0,1023)
    raise ValueError(scale)


def pixel(x,y,comp,ref):
    return (37*x+53*y+113*comp+17*ref+((x*y)^((x+7)<<3))) & 1023


def prediction(w,h,x,y,mvx,mvy,fw,fh,ref,comp):
    chroma=comp!=0
    if chroma: w,h,x,y,fw,fh=(v//2 for v in (w,h,x,y,fw,fh))
    denom=32 if chroma else 16
    ix,px=divmod(mvx,denom); iy,py=divmod(mvy,denom)
    taps=4 if chroma else 8; halo=taps//2-1
    def p(a,b): return pixel(clip(x+ix+a,0,fw-1),clip(y+iy+b,0,fh-1),comp,ref)
    result=[]
    for row in range(h):
        for col in range(w):
            if px and py:
                inter=[filt([p(col+i-halo,row+j-halo) for i in range(taps)],px,1,chroma) for j in range(taps)]
                result.append(filt(inter,py,2,chroma))
            elif px: result.append(filt([p(col+i-halo,row) for i in range(taps)],px,0,chroma))
            elif py: result.append(filt([p(col,row+i-halo) for i in range(taps)],py,0,chroma))
            else: result.append(p(col,row))
    return result


def generate(root):
    target=root/'tb'/'vectors'; target.mkdir(parents=True,exist_ok=True)
    rng=Random(266)
    for chroma,table,label in [(False,Y,'y'),(True,C,'c')]:
        lines=[]; t=len(table[0])
        for phase in range(1,len(table)):
            for scale in range(3):
                lo,hi=(-32768,32767) if scale==2 else (0,1023)
                patterns=[[lo]*t,[hi]*t]+[[hi if (i+j)%2 else lo for i in range(t)] for j in range(2)]
                patterns += [[hi if i==j else lo for i in range(t)] for j in range(t)]
                patterns += [[rng.randint(lo,hi) for _ in range(t)] for _ in range(32)]
                for a in patterns:
                    expected=filt(a,phase,scale,chroma)&65535
                    packed=sum((v&65535)<<(16*i) for i,v in enumerate(a))
                    word=(phase<<146)|(scale<<144)|(packed<<16)|expected
                    lines.append(f'{word:038x}')
        (target/f'fir_{label}.mem').write_text('\n'.join(lines)+'\n')
        print(f'FIR {label}: {len(lines)} generated vectors')
    jobs=[]; total=0
    for w in (8,16,32):
        for h in (8,16,32):
            for i,(mx,my) in enumerate([(0,0),(48,32),(4,0),(0,-4),(-28,56),(32,-32),(15,31),(4,-4)]):
                # Alternate interior, upper-left, lower-right. Frame is coded size.
                fw,fh=64,64
                x,y=[(16,16),(0,0),(fw-w,fh-h)][i%3]
                ref=1+(len(jobs)%7)
                job=(w,h,x,y,mx,my,fw,fh,ref)
                a=sum([prediction(*job,c) for c in range(3)],[])
                idx=len(jobs); jobs.append((idx,*job)); total+=len(a)
                (target/f'job_{idx:03d}.mem').write_text('\n'.join(f'{v:03x}' for v in a+[0]*(1536-len(a)))+'\n')
    (target/'jobs.txt').write_text('\n'.join(' '.join(map(str,j)) for j in jobs)+'\n')
    print(f'Generated {len(jobs)} CU cases, {total} expected prediction pixels.')


if __name__=='__main__':
    generate(Path(__file__).resolve().parents[1])
