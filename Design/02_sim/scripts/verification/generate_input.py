#!/usr/bin/env python3
"""Produce compact full-HD 10-bit YUV matching the TB default texture exactly."""
import argparse, array, sys, hashlib
from pathlib import Path

def generate(path, frames):
    with path.open("wb") as f:
        for pic in range(frames):
            for plane, (w,h) in enumerate(((1920,1080),(960,540),(960,540))):
                for y in range(h):
                    row=array.array("H",(256+((((x+pic*2)//16+(y//16)*3+plane*5)&31)*12)+((x+pic*2)%8) for x in range(w)))
                    if sys.byteorder!="little": row.byteswap()
                    f.write(row.tobytes())
    assert path.stat().st_size==frames*6220800
    return hashlib.sha256(path.read_bytes()).hexdigest()

if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("path",type=Path)
    p.add_argument("--frames",type=int,choices=[1,3],default=1)
    a=p.parse_args()
    a.path.parent.mkdir(parents=True,exist_ok=True)
    print("DV_INPUT_READY",a.path,"sha256="+generate(a.path,a.frames))
