#!/usr/bin/env python3
"""Static evidence and arithmetic only; no HDL simulator or RTL modification."""
import argparse, hashlib, re
from pathlib import Path
p=argparse.ArgumentParser()
p.add_argument('--design',type=Path,required=True)
p.add_argument('--log',type=Path,required=True)
a=p.parse_args()
src=a.design/'00_src'
names=['prediction/PARTITION_COMPONENT_JOB_GENERATOR.sv','prediction/VVC_PREDICTION_MODE_TOP.sv','integration/VVC_PREDICTION_RECON_TOP.sv','integration/VVC_RESIDUAL_RECON_TOP.sv','syntax/VVC_PREDICTION_SYNTAX_TOP.sv','syntax/VVC_SYNTAX_PREPARATION_TOP.sv','loop/VVC_RECON_DBF_TOP.sv','system/VVC_ENCODER_TOP.sv','system/VVC_ENCODER_SYSTEM_TOP.sv']
for n in names:
    f=src/n
    print('SOURCE',hashlib.sha256(f.read_bytes()).hexdigest(),n)
g=(src/names[0]).read_text()
r=(src/names[3]).read_text()
assert re.search(r'logic\s*\[15:0\]\s*r_next_tu_base_id\s*;',g)
assert len(re.findall(r'r_next_tu_base_id\s*<=',g))==2
assert re.search(r"r_next_tu_base_id\s*<=\s*'0",g)
assert re.search(r"r_next_tu_base_id\s*<=\s*r_next_tu_base_id\s*\+\s*16'd3",g)
assert re.search(r"I_CU_TU_BASE\s*<=\s*16'hfffd",r)
assert 'I_CU_VALID && O_CU_READY && !w_geometry_ok' in r
raw=a.log.read_bytes()
s=raw.decode('utf-8',errors='replace')
print('LOG_SHA256',hashlib.sha256(raw).hexdigest())
entries=[tuple(map(int,m)) for m in re.findall(r'DV_CTU_PASS pic=(\d+) ctus=(\d+) cus=(\d+)',s)]
assert len(entries)>0
last={}
for pic,ctu,cu in entries: last[pic]=(ctu,cu)
assert [last[i][0] for i in range(3)]==[135,135,14]
assert 'Fatal: encoder fault pic=2 ctu=14' in s
completed=sum(last[i][1] for i in range(3))
bad=next(i for i in range(65536) if (3*i)%65536>0xfffd)
print('COMPLETED_CUS_BY_PICTURE',last)
print('COMPLETED_GLOBAL_CUS',completed,'NEXT_BASE',3*completed)
print('LAST_LEGAL_BASE',hex(3*(bad-1)),'FIRST_BAD_BASE',hex(3*bad))
print('FIRST_BAD_CU_GLOBAL_ORDINAL',bad+1)
print('ADDITIONAL_LEGAL_CUS_AFTER_LAST_CTU',bad-completed)
print('PREDICTED_FAILING_CU_ORDINAL_WITHIN_CTU',bad-completed+1)
assert 0<=bad-completed<256
print('STATIC_EXHAUSTION_WITNESS_CONFIRMED; runtime first cause NOT VERIFIED')
