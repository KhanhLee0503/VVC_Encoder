from pathlib import Path
import hashlib,csv,json,re
P=Path(__file__).resolve().parents[1]; C=json.loads((P/'verification/expected_counts.json').read_text())
manifest=list(csv.DictReader((P/'source_manifest.csv').open())); assert len(manifest)==77 and len(list((P/'rtl').glob('*.sv')))==77
for r in manifest:assert hashlib.sha256((P/'rtl'/r['file']).read_bytes()).hexdigest()==r['sha256']
print('77/77 baseline RTL SHA256 PASS')
s=(P/'rtl/INTER_PREDICTION_TOP.sv').read_text();t=(P/'tb/TB_INTER_PREDICTION_FULL_FRAME.sv').read_text();ports=set(re.findall(r'\b([IO]_[A-Z0-9_]+)\s*(?=,|\))',s[:s.index(');')+2]));maps=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',t);assert len(ports)==len(maps)==104 and set(maps)==ports
print('104/104 TB named ports PASS')
for name,count,fields in [('ctus',405,8),('jobs',8100,23),('original_words',C['totals']['orig_words'],5),('prediction_words',C['totals']['beats'],7)]:
    with (P/'vectors'/f'{name}.txt').open() as f:
        n=0
        for line in f:
            a=line.split();assert len(a)==fields; n+=1
            if name in ('original_words','prediction_words'):assert len(a[-1])==20 and 0<=int(a[-1],16)<2**80
        assert n==count,(name,n,count)
    print(name,n,'records PASS')
# Replay files in the same order as the SV reader, including picture boundaries.
with (P/'vectors/ctus.txt').open() as cf,(P/'vectors/jobs.txt').open() as jf,(P/'vectors/original_words.txt').open() as of,(P/'vectors/prediction_words.txt').open() as pf:
    job=0
    for pic in range(3):
        grid=set()
        for ci in range(135):
            col,row,h,load,n,hs,he,words=map(int,next(cf).split());assert (col,row)==(ci%15,ci//15) and h==(56 if row==8 else 128) and load==int(pic!=0)
            assert words==load*h*16
            if load:
                for y in range(h):
                    for x in range(0,128,8):assert tuple(map(int,next(of).split()[:4]))==(col,row,x,y)
            for k in range(n):
                a=next(jf).split();v=list(map(int,a[:-1]));job+=1;assert v[0]==job and v[1]==ci
                x,y,w,hh=v[2:6];assert 128*col<=x and x+w<=128*(col+1) and 128*row<=y and y+hh<=128*row+h
                for yy in range(y,y+hh,8):
                    for xx in range(x,x+w,8):assert (xx,yy) not in grid;grid.add((xx,yy))
                sig=0
                if v[17]:
                    for c in range(3):
                        scale=1 if c==0 else 2;lanes=8//scale
                        for yy in range(hh//scale):
                            for xx in range(0,w//scale,lanes):
                                a2=next(pf).split();assert tuple(map(int,a2[:-1]))==(job,c,xx,yy,(1<<lanes)-1,int(yy==hh//scale-1 and xx==w//scale-lanes));word=int(a2[-1],16)
                                for l in range(lanes):sig=((sig*33)^((word>>(10*l))&1023))&0xffffffff
                assert sig==int(a[-1],16)
        assert len(grid)==32400
    assert job==8100 and all(not f.read().strip() for f in (cf,jf,of,pf))
print('Three picture scalar replay / geometry / prediction checksum PASS')
print('HDL compile/elaboration/simulation: NOT RUN')
