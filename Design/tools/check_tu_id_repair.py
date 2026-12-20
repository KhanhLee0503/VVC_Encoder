#!/usr/bin/env python3
"""Static and abstract allocation checks; NOT HDL elaboration or simulation."""
import hashlib, json, re, subprocess, sys
from collections import deque
from pathlib import Path
root=Path(__file__).resolve().parents[1]
def sha(b):return hashlib.sha256(b).hexdigest()
def load(p):return json.loads((root/p).read_text())
def need(ok,msg):
    if not ok:raise SystemExit(msg)
parent=load('docs/CLEAN02_SOURCE_SHA256.json')
active=load('docs/SOURCE_SHA256.json')
target='00_src/prediction/PARTITION_COMPONENT_JOB_GENERATOR.sv'
need(parent.keys()==active.keys(),'RTL inventory changed')
need([k for k in parent if parent[k]!=active[k]]==[target],'Unexpected production delta')
s=(root/target).read_bytes()
new=b"""      // TU IDs are transaction tags, not a global ordinal. Wrap only at
      // the retired CU boundary so Y/Cb/Cr remain a contiguous triplet.
      // 0xFFFF is never allocated as a component (last triplet FFFC..FFFE).
      if (r_next_tu_base_id == 16'hfffc)
        r_next_tu_base_id <= 16'h0000;
      else
        r_next_tu_base_id <= r_next_tu_base_id + 16'd3;"""
old=b"      r_next_tu_base_id <= r_next_tu_base_id + 16'd3;"
need(s.count(new)==1 and sha(s.replace(new,old))==parent[target],'Not the exact intended patch')
for f in ('check_candidate.py','check_verification_baseline.py'):
    subprocess.run([sys.executable,str(root/'tools'/f)],check=True)
print('PRODUCTION_DELTA_PASS rtl_changed=1 rtl_added=0 rtl_removed=0')
# Abstract legal transaction model, no HDL execution. Conservative two-CTU window.
base=0; wraps=0; recent=deque(); live=set()
for ordinal in range(100000):
    need(base==3*(ordinal%21845) and base<=0xfffc,'Base mismatch')
    ids={base,base+1,base+2}
    need(len(ids)==3 and max(ids)<=0xfffe and not ids&live,'Tag alias')
    recent.append(ids);live.update(ids)
    if len(recent)>512:live.difference_update(recent.popleft())
    if base==0xfffc:base=0;wraps+=1
    else:base+=3
need(wraps==4,'Wrap count')
need(2340+17498+1896==21734 and 21845-21734==111,'Parent witness arithmetic')
print('TU_ID_ABSTRACT_MODEL_PASS cus=100000 component_ids=300000 wraps=4 recent_window_cus=512')
# Exact named port existence, no duplicated port connections, all inputs driven.
tb_defs={
 'TB_TU_ID_LIFECYCLE':{'PARTITION_COMPONENT_JOB_GENERATOR':'dut'},
 'TB_TU_ID_DESCRIPTOR_BOUNDARY':{'TU_DESCRIPTOR_JOIN':'join_u','CABAC_COEFFICIENT_GROUP_READER':'reader_u'},
 'TB_TU_ID_RESIDUAL_ADMISSION':{'VVC_RESIDUAL_RECON_TOP':'dut'}}
for tb,mods in tb_defs.items():
    t=(root/'01_tb'/f'{tb}.sv').read_text()
    need(not re.search(r'\bnegedge\b|\$urandom\b',t), 'TB coding style check failed')
    for mod,inst in mods.items():
        a=list((root/'00_src').rglob(mod+'.sv'));need(len(a)==1,'Missing module '+mod)
        source=a[0].read_text().split(');',1)[0]
        ports=dict((name,direction) for direction,name in re.findall(r'\b(input|output|inout)\s+(?:logic\s+|wire\s+|signed\s+|\[[^\]]+\]\s*)*([IO]_[A-Z0-9_]+)',source))
        body=re.search(r'\b'+mod+r'\s+'+inst+r'\s*\((.*?)\);',t,re.S).group(1)
        named=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',body)
        need(len(named)==len(set(named)) and set(named)<=ports.keys(),f'Named port mismatch {tb}/{mod} {set(named)-ports.keys()}')
        need({k for k,v in ports.items() if v=='input'}<=set(named),f'Missing driven input {tb}/{mod}')
        print('NAMED_PORT_STATIC_PASS',tb,mod,len(named))
print('TU_ID_HOST_CHECKS_PASS (no HDL compiler/simulator or VTM execution)')
