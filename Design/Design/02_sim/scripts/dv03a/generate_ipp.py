#!/usr/bin/env python3
"""Deterministic I/P/P stimulus; original I preserved byte-exactly; no golden injection."""
import argparse,array,hashlib,sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
PLANES=((1920,1080),(960,540),(960,540))
FRAME_BYTES=6220800
I_SHA='a3aaebffe3f134e8750626141429490ac37c5b914037111780c5082cd06f9808'
def generate(original,out):
    raw=original.read_bytes()
    if len(raw)!=FRAME_BYTES or hashlib.sha256(raw).hexdigest()!=I_SHA:
        raise ValueError('Original I vector differs from DV02 frozen input')
    arr=array.array('H');arr.frombytes(raw)
    if sys.byteorder!='little':arr.byteswap()
    if max(arr)>1023:raise ValueError('Not 10-bit')
    with out.open('xb') as f:
        f.write(raw)
        # P1: +2 luma sampling offset; P2: +4.5 from I0 (increment +2.5).
        # In chroma coordinates offsets +1 and +2.25. Clamp at right edge.
        # Linear blending makes a synthetic subpixel stimulus, not normative MC.
        for pic in (1,2):
            start=0
            for component,(w,h) in enumerate(PLANES):
                q=(8 if pic==1 else 18)//(1 if component==0 else 2)
                k,phase=divmod(q,4)
                for y in range(h):
                    row=arr[start+y*w:start+(y+1)*w]
                    shifted=array.array('H',(( (4-phase)*row[min(x+k,w-1)]+phase*row[min(x+k+1,w-1)]+2)//4 for x in range(w)))
                    if sys.byteorder!='little':shifted.byteswap()
                    f.write(shifted.tobytes())
                start+=w*h
    print('DV03_INPUT_READY',out,'bytes=',out.stat().st_size,'sha256=',hashlib.sha256(out.read_bytes()).hexdigest())
if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--original',type=Path,default=ROOT/'02_sim/vectors/verification/original_i.yuv')
    p.add_argument('--out',type=Path,default=ROOT/'02_sim/vectors/verification/original_ipp.yuv')
    a=p.parse_args()
    generate(a.original,a.out)
