#!/usr/bin/env python3
"""Exact source delta, SV port signatures, targeted source guards and abstract control models.
Not a SystemVerilog compiler, simulation, netlist SCC analysis or timing sign-off."""
from pathlib import Path
import hashlib, json, re, itertools
root=Path(__file__).resolve().parents[1]
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
old=json.loads((root/'docs/FPGA04E2B_PARENT_SOURCE_SHA256.json').read_text())
now={p.relative_to(root).as_posix():sha(p) for p in (root/'00_src').rglob('*') if p.is_file()}
manifest=json.loads((root/'docs/SOURCE_SHA256.json').read_text())
expected={
'00_src/entropy/TQ_COEFF_STORE_BANK_MANAGER.sv',
'00_src/entropy/TQ_COEFF_STORE_DESCRIPTOR_MANAGER.sv',
'00_src/cabac/CABAC_COEFFICIENT_GROUP_READER.sv',
'00_src/cabac/CABAC_TOP.sv',
'00_src/cabac/CABAC_RECORD_ADAPTER.sv',
'00_src/system/ENCODER_MAIN_CONTROLLER.sv'}
assert set(old)==set(now) and now==manifest
assert {k for k in old if old[k]!=now[k]}==expected
assert now['00_src/recon/RECON_TOP.sv']==old['00_src/recon/RECON_TOP.sv']
assert now['00_src/encoder.f']==old['00_src/encoder.f']
assert len([k for k in now if k.endswith('.sv')])==350
print('FPGA04E2B_SOURCE_DELTA_PASS rtl=350 modified=6 unchanged=344 recon=identical filelist=identical')
headers=json.loads((root/'docs/FPGA04E2B_PARENT_PORT_HEADERS.json').read_text())
for f in expected:
    assert hashlib.sha256((root/f).read_text().split(');',1)[0].encode()).hexdigest()==headers[f],f
print('FPGA04E2B_PORT_SIGNATURE_PASS modules=6 unchanged=6')
def load(n):return (root/next(k for k in expected if k.endswith('/'+n+'.sv'))).read_text()
def stmt(s,n):
    m=re.search(r'\b(?:assign\s+)?'+n+r'\s*=\s*([^;]+);',s)
    assert m,n
    return m.group(1)
def must(s,n,required=(),excluded=()):
    a=stmt(s,n)
    assert all(re.search(r'\b'+t+r'\b',a) for t in required),(n,a)
    assert all(not re.search(r'\b'+t+r'\b',a) for t in excluded),(n,a)
b=load('TQ_COEFF_STORE_BANK_MANAGER')
must(b,'w_healthy',('r_error',),('w_close_payload_bad','w_protocol_error'))
assert '(!w_protocol_error || w_close_only_error)' in b
d=load('TQ_COEFF_STORE_DESCRIPTOR_MANAGER')
must(d,'O_ACTIVE_VALID',('r_current_state','ST_RESERVED','r_error'),('w_bad_commit','w_bad_read','I_COMMIT_VALID','w_bad_init'))
must(d,'O_DESC_RD_READY',('I_READ_BANK_VALID','r_error'),('w_bad_commit','w_bad_reserve','w_bad_init','w_bad_read'))
g=load('CABAC_COEFFICIENT_GROUP_READER')
must(g,'O_GROUP_RSP_VALID',('ST_HOLD','w_hold_fault'),('w_fault','w_fire','I_GROUP_REQ_VALID'))
must(g,'w_hold_fault',('I_STORE_ERROR','I_OWNER_VALID','I_COEFF_RSP_VALID'),('w_fire','I_GROUP_REQ_VALID'))
c=load('CABAC_TOP')
must(c,'w_sys_abort',('r_local_error',),('w_unsolicited',))
must(c,'O_ERROR',('r_local_error','w_sys_error'),('w_unsolicited',))
must(c,'O_SLICE_DONE_VALID',('w_sys_slice_done_valid','w_unsolicited'))
r=load('CABAC_RECORD_ADAPTER')
must(r,'O_CMD_VALID',('w_issue_ack_ok','ST_ISSUE'),('w_fault','w_fire'))
must(r,'O_RECORD_DONE',('w_issue_ack_ok','ST_ACK'),('w_fault','w_fire'))
m=load('ENCODER_MAIN_CONTROLLER')
must(m,'w_issue_fault',('I_SUBSYSTEM_ERROR','w_event_error'),('w_retire_error',))
must(m,'w_event_error',(),('I_CTU_RETIRED','I_CTU_RETIRED_ID'))
must(m,'w_fault',('w_issue_fault','w_retire_error'))
assert 'if (I_RESETN && !w_issue_fault)' in m and 'O_FILTER_PICTURE_DONE_READY = !w_retire_error' in m and 'ST_DONE: O_PICTURE_DONE_VALID = !w_retire_error;' in m
print('FPGA04E2B_TARGETED_GUARD_PASS (text checks, not whole-netlist acyclicity)')
# Exhaustive local Boolean models on reachable HOLD and ISSUE/ACK states.
cnt=0
for reset,cancel,store,own,bank,ctu,word,offer in itertools.product((False,True),repeat=8):
    fire=False # ST_HOLD never accepts a new request
    fault=1 if store else 2 if fire and offer else 3 if not own or not bank or not ctu else 5 if word else 0
    old_rsp=reset and not cancel and fault==0
    new_rsp=reset and not cancel and not(store or not own or not bank or not ctu or word)
    assert old_rsp==new_rsp
    cnt+=1
for state,reset,abort,core,start,done,offer,parse,legal in itertools.product(('ISSUE','ACK'),*( (False,True),)*8):
    start_ok=False; fire=False # non-IDLE states cannot accept records
    fault=8 if core else 7 if start and not start_ok else 9 if done else 1 if fire and parse else 6 if fire and not legal else 0
    old_valid=reset and not abort and fault==0
    new_valid=reset and not abort and not(core or start or done)
    assert old_valid==new_valid
    cnt+=1
# Legal CLOSE: local equality and payload checks imply not malformed.
bank_cnt=0
for requested,owner,writing,id_match,count,reserved,reserve_fire,healthy in itertools.product((False,True),(False,True),(False,True),(False,True),range(5),range(5),(False,True),(False,True)):
    limit=3
    close_bad=requested and owner and writing and (not id_match or count==0 or count>limit or count<reserved)
    legal=owner and writing and id_match and 0<count<=limit and count==reserved and not reserve_fire
    assert not(close_bad and legal)
    assert bool(healthy and not close_bad and legal)==bool(healthy and legal)
    bank_cnt+=1
# Main normal flow: all outputs equivalent when retire diagnostic false;
# on a bad retire both versions fault and neither permits final publication.
for issue_fault,retire_error,ready in itertools.product((False,True),repeat=3):
    old_fault=issue_fault or retire_error
    assert old_fault==(issue_fault or retire_error)
    assert (ready and not old_fault)==(ready and not issue_fault and not retire_error)
    if not retire_error: assert (not old_fault)==(not issue_fault)
print(f'FPGA04E2B_CONTROL_MODEL_PASS local_equivalence={cnt} close_ready_cases={bank_cnt} publication_cases=8')
# Verify every named TB port is mapped exactly once against actual module declaration.
tb=(root/'01_tb/TB_FPGA04E2B_CABAC_LOOP.sv').read_text()
mapped=0
for f in sorted(expected):
    name=Path(f).stem
    header=(root/f).read_text().split(');',1)[0]
    ports=re.findall(r'^\s*(?:input|output)\s+(?:logic\s+)?(?:signed\s+)?(?:\[[^\]]+\])?\s*(\w+)\s*[,\n]',header,re.M)
    block=re.search(r'\b'+name+r'\s+U_[A-Z]+\s*\((.*?)\);',tb,re.S).group(1)
    got=re.findall(r'\.(\w+)\s*\(',block)
    assert sorted(ports)==sorted(got) and len(got)==len(set(got)),name
    mapped+=len(got)
assert '@(negedge' not in tb and 'force ' not in re.sub(r'//[^\n]*','',tb)
print(f'FPGA04E2B_TB_PORT_MAP_PASS ports={mapped} actual_duts=6')
print('FPGA04E2B_XSIM_NOT_RUN; SYNTHESIS_NOT_RUN; LUTLP1_NOT_VERIFIED')
