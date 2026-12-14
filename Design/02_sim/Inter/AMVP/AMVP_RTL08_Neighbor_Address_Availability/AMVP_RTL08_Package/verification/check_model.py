"""Offline arithmetic/status model; does NOT compile or execute SystemVerilog."""
from collections import Counter
from itertools import product
import random


def signed(v, bits):
    v &= (1 << bits)-1
    return v-(1 << bits) if v & (1 << (bits-1)) else v


def gen(x,y,w,h,i):
    # Model signed 13-bit intermediate arithmetic and 12-bit result.
    x,y=signed(x,12),signed(y,12)
    w,h=w&63,h&63
    left,above=signed(x-1,13),signed(y-1,13)
    right,bottom=signed(x+w,13),signed(y+h,13)
    table=((left,bottom),(left,signed(bottom-1,13)),(right,above),
           (signed(right-1,13),above),(left,above))
    if i>=5: return False,0,0
    a,b=table[i]
    return True,signed(a,12),signed(b,12)


def checker(rv,ev,ei,ready,i,x,y):
    a=bool(rv and ev and ei)
    return ready,rv,i if rv else 0,a,signed(x,18) if a else 0,signed(y,18) if a else 0


bounds=Counter(); placements=0; checks=0; sizes=Counter()
# Oracle uses offsets from current CU, in full integer pixel space.
for r,c in product(range(9),range(15)):
    lim=56 if r==8 else 128
    for w,h in product((8,16,32),repeat=2):
        for ly in range(0,lim-h+1,8):
            for lx in range(0,128-w+1,8):
                x,y=c*128+lx,r*128+ly
                placements+=1; sizes[w,h]+=1
                for i,(dx,dy) in enumerate(((-1,h),(-1,h-1),(w,-1),(w-1,-1),(-1,-1))):
                    a,b=x+dx,y+dy
                    assert gen(x,y,w,h,i)==(True,a,b)
                    checks+=1
                    if a==-1: bounds['x_neg']+=1
                    if b==-1: bounds['y_neg']+=1
                    if a==1920: bounds['right']+=1
                    if b==1080: bounds['bottom']+=1
assert (placements,checks)==(243540,1217700)
assert len(sizes)==9 and len(bounds)==4
for i in range(5,8): assert gen(1888,1048,32,32,i)==(False,0,0)
print('CU_PLACEMENTS',placements,'COORDINATES',checks,'RESERVED_ID_CHECKS',3)
print('BOUNDARY_COUNTS',dict(bounds))
print('CU_SIZE_COVERAGE',len(sizes))

status=0

def check(rv,ev,ei,ready,i,x,y):
    global status
    got=checker(rv,ev,ei,ready,i,x,y)
    # Semantic oracle distinguishes protocol and candidate validity.
    exp=(ready,rv,i if rv else 0,False,0,0)
    if rv and (ev,ei)==(1,1): exp=(ready,rv,i,True,x,y)
    assert got==exp
    assert bool(rv and got[0])==bool(got[1] and ready)
    status+=1

for i in range(5):
    for rv,ev,ei,ready in product((0,1),repeat=4):
        for x,y in ((0,0),(-131072,131071),(84,-40),(131068,-131072)):
            check(rv,ev,ei,ready,i,x,y)
rng=random.Random(0x82c05319)
for _ in range(10000):
    check(*(rng.randrange(2) for _ in range(4)),rng.randrange(5),rng.randrange(-131072,131072),rng.randrange(-131072,131072))
assert status==10320
print('STATUS_VECTOR_CHECKS',status)
print('AMVP_RTL08_OFFLINE_MODEL_PASS (not RTL simulation)')
