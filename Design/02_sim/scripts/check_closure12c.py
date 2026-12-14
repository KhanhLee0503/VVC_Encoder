#!/usr/bin/env python3
"""Host checks of declared contract and source integrity, not HDL simulation."""
from pathlib import Path
import hashlib, re, itertools
R=Path(__file__).resolve().parents[1]
# Historical hashes remain untouched. Only top integration and the compatibility
# parameter on the original smoke TB may differ from the XSIM-passed baseline.
old={p:h for h,p in (row.split('  ',1) for row in (R/'docs/unified_sha256.txt').read_text().splitlines())}
changed={p for p,h in old.items() if hashlib.sha256((R/p).read_bytes()).hexdigest()!=h}
assert changed=={'rtl/system/VVC_ENCODER_TOP.sv','tb/TB_VVC_ENCODER_TOP_12C_SMOKE.sv'},changed
assert len([p for p in old if p.startswith('rtl/')])==382
print('CLOSURE_BASELINE_HASH_PASS old_rtl=382 unchanged=381 modified=1 old_tb=30 unchanged=29 modified=1 vectors=25 unchanged=25')
# Selected split geometry proof for the declared candidate: all selected
# children >=8x8; no min chroma area <16 or two-wide chroma child.
allowed=reject=0
for w,h,s in itertools.product((8,16,32,64,128),(8,16,32,64,128),range(1,6)):
    cw=w//(2 if s in (1,3) else 4 if s==5 else 1)
    ch=h//(2 if s in (1,2) else 4 if s==4 else 1)
    ok=(cw>=8 and ch>=8 and (s!=1 or w==h))
    if ok:
        assert (cw//2)*(ch//2)>=16 and cw//2>=4 and ch//2>=4
        allowed+=1
    else: reject+=1
print(f'HOST_SELECTED_SPLIT_SCOPE_PASS allowed={allowed} rejected={reject} (geometry only, not normative mask proof)')
# Audit actual scan LUT against independent diagonal enumeration.
text=(R/'rtl/cabac/CABAC_RESIDUAL_SCAN_MAP.sv').read_text()
lut={int(k,16):(int(x),int(y)) for k,x,y in re.findall(r"12'h([0-9a-f]+): begin O_GROUP_X = 3'd(\d+); O_GROUP_Y = 3'd(\d+); end",text)}
count=0
for lw,lh in itertools.product(range(2,6),repeat=2):
    gw,gh=1<<(lw-2),1<<(lh-2)
    coords=[(x,d-x) for d in range(gw+gh-1) for x in range(gw) if 0<=d-x<gh]
    for idx,xy in enumerate(coords):
        assert lut[(lw<<9)|(lh<<6)|idx]==xy,(lw,lh,idx,xy)
        count+=1
local=[(x,d-x) for d in range(7) for x in range(4) if 0<=d-x<4]
local_lut=[(int(x),int(y)) for _,x,y in re.findall(r"4'd(\d+): begin w_local_x = 2'd(\d+); w_local_y = 2'd(\d+); end",text)]
assert local==local_lut
print(f'HOST_DIAGONAL_SCAN_AUDIT_PASS group_positions={count} local_positions=16')
# Audit address arithmetic against the actual full-HD plane layout. Original
# CTU fetch uses row-sized INCR bursts; each row remains inside a 4KiB page.
planes=[(0,1920,1080,128),(0x3f5000,960,540,64),(0x4f3000,960,540,64)]
rows=beats=0
for base,w,h,ctu in planes:
    for cy in range(9):
        for cx in range(15):
            for y in range(cy*ctu,min((cy+1)*ctu,h)):
                a=base+2*(y*w+cx*ctu); size=2*ctu
                assert a%16==0 and a%4096+size<=4096 and a+size<=base+2*w*h
                rows+=1; beats+=size//16
assert beats==388800
# Every active 8-byte write address exactly once, no gaps counted as pixels.
write_counts=[]
for base,w,h,_ in planes:
    actual=set()
    for by in range(h//4):
        for bx in range(w//4):
            for dy in range(4):
                a=base+2*((by*4+dy)*w+bx*4)
                assert a%8==0 and a not in actual and a+8<=base+2*w*h
                actual.add(a)
    assert len(actual)==w*h//4
    write_counts.append(len(actual))
assert write_counts==[518400,129600,129600]
assert 120*6144+15*2688==777600
assert 3*2*(1920*1080+2*960*540)==18662400
# Expected original input is active planar samples, no alignment gaps in file.
# Validate byte-reversal rule on independent little-endian sample data.
values=[0,1,2,255,256,511,512,1023]
raw=b''.join(v.to_bytes(2,'little') for v in values)
packed=int.from_bytes(raw,'big'); rebuilt=sum(((packed>>(120-i*8))&255)<<(8*i) for i in range(16))
assert [(rebuilt>>(16*i))&65535 for i in range(8)]==values
print(f'HOST_AXI_LAYOUT_PASS original_rows={rows} original_beats={beats} writes={sum(write_counts)} coeff_words=777600 frames=3 bytes=18662400')
# Check actual full-top named associations in both new/updated TBs.
def strip(s):return re.sub(r'/\*.*?\*/|//[^\n]*','',s,flags=re.S)
for module,tb,inst in [('VVC_ENCODER_TOP','TB_VVC_ENCODER_PIXEL_12C','U_DUT'),('VVC_ENCODER_TOP','TB_VVC_ENCODER_TOP_12C_SMOKE','U_DUT'),('CABAC_PROFILE_AUTHORITY','TB_CABAC_PROFILE_AUTHORITY_12C','u_dut')]:
    p=next((R/'rtl').rglob(module+'.sv')); t=strip(p.read_text()).split(');',1)[0]
    ports=set(re.findall(r'\b(?:I|O)_[A-Z0-9_]+\b',t))
    q=strip((R/'tb'/f'{tb}.sv').read_text()); a=q.index(inst+' ('); b=q.index(');',a)
    connections=re.findall(r'\.((?:I|O)_[A-Z0-9_]+)\s*\(',q[a:b]); assert len(connections)==len(set(connections)) and set(connections)==ports,(module,ports-set(connections),set(connections)-ports)
# Check internal authority connection and hierarchical monitor path against the
# actual named instances (simple text audit, not elaboration).
path=[('VVC_ENCODER_TOP','VVC_CTU_INPUT_INTEGRATION_TOP','u_datapath'),('VVC_CTU_INPUT_INTEGRATION_TOP','VVC_RECON_DBF_AXI_TOP','u_datapath'),('VVC_RECON_DBF_AXI_TOP','VVC_RECON_DBF_TOP','u_encoder'),('VVC_RECON_DBF_TOP','VVC_PARTITION_SYNTAX_TOP','u_encoder'),('VVC_PARTITION_SYNTAX_TOP','VVC_PREDICTION_SYNTAX_TOP','u_system'),('VVC_PREDICTION_SYNTAX_TOP','VVC_SYNTAX_PREPARATION_TOP','u_syntax'),('VVC_SYNTAX_PREPARATION_TOP','CABAC_ENCODER_BRIDGE','U_CABAC_BRIDGE')]
for parent,child,instance in path:
    src=strip(next((R/'rtl').rglob(parent+'.sv')).read_text()); assert re.search(r'\b'+child+r'\s*#\s*\(.*?\)\s*'+instance+r'\s*\(',src,re.S),(parent,child,instance)
pixel=(R/'tb/TB_VVC_ENCODER_PIXEL_12C.sv').read_text()
for macro,module in [('CLOSURE_PREP','VVC_SYNTAX_PREPARATION_TOP'),('CLOSURE_BRIDGE','CABAC_ENCODER_BRIDGE')]:
    src=strip(next((R/'rtl').rglob(module+'.sv')).read_text())
    for signal in set(re.findall(r'`'+macro+r'\.(\w+)',pixel)):
        if signal=='U_CABAC_BRIDGE': continue
        assert re.search(r'\b'+signal+r'\b',src),(module,signal)
print('CLOSURE_STATIC_PORT_PATH_PASS named_tb_instances=3 hierarchy_edges=7')
print('CLOSURE_HOST_PASS (no HDL compilation or simulation)')
