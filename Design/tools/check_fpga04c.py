#!/usr/bin/env python3
"""Static source/wiring audit, NOT SV parsing, simulation or synthesis."""
import csv, hashlib, json, re, sys
from collections import Counter
from pathlib import Path
root=Path(__file__).resolve().parents[1]
src=root/'00_src'
fpga=src/'fpga'
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def require(cond,msg):
    if not cond: raise SystemExit('FPGA04C_STATIC_FAIL: '+msg)
def size(w):
    if not w: return 1
    m=re.fullmatch(r'\[(\d+)\s*:\s*(\d+)\]',w)
    require(m is not None,'nonconstant width '+w)
    return abs(int(m[1])-int(m[2]))+1
def ports(p):
    t=p.read_text().split(');',1)[0]
    raw=re.findall(r'^\s*(input|output)\s+(?:logic\s+)?(\[[^\]]+\])?\s*(\w+)\s*,?\s*$',t,re.M)
    require(len(raw)==len({n for _,_,n in raw}),'duplicate port '+str(p))
    return {n:(d,size(w)) for d,w,n in raw}
parent=json.loads((root/'docs/FPGA04C_PARENT_SOURCE_SHA256.json').read_text())
candidate=json.loads((root/'docs/SOURCE_SHA256.json').read_text())
actual={p.relative_to(root).as_posix():sha(p) for p in src.rglob('*') if p.is_file()}
require(actual==candidate,'current source manifest')
new=['00_src/fpga/'+n+'.sv' for n in ('VVC_AXI_LITE_SLAVE','VVC_CONTROL_REG_BANK','VVC_HOST_CMD_ADAPTER','VVC_ENCODER_IP_TOP')]
require(set(actual)-set(parent)==set(new),'unexpected additional source')
require(set(parent)<=set(actual),'removed parent member')
require({k for k in parent if parent[k]!=actual[k]}=={'00_src/encoder.f'},'parent changes beyond encoder.f')
old_list=(src/'encoder.f').read_bytes()
suffix=''.join(n+'\n' for n in new).encode()
require(old_list.endswith(suffix),'filelist suffix')
require(hashlib.sha256(old_list[:-len(suffix)]).hexdigest()==parent['00_src/encoder.f'],'old filelist prefix')
listed=(src/'encoder.f').read_text().splitlines()
require(len(listed)==350 and len(set(listed))==350,'filelist count')
require(set(listed)=={p for p in actual if p.endswith('.sv')},'filelist membership')
print('FPGA04C_SOURCE_DELTA_PASS unchanged_parent_rtl=346 new_rtl=4 total_rtl=350')

top=fpga/'VVC_ENCODER_IP_TOP.sv'
t=top.read_text()
p_top=ports(top)
require(len(p_top)==96,'external ports count')
internal={n:size(w) for w,n in re.findall(r'^  logic\s+(\[[^\]]+\])?\s*(\w+);$',t,re.M)}
net_width={**{n:w for n,(_,w) in p_top.items()},**internal}
drivers=Counter()
sinks=Counter()
def mark(counter,n,off,width):
    for i in range(off,off+width): counter[(n,i)]+=1
for n,(d,w) in p_top.items():
    if d=='input': mark(drivers,n,0,w)
    else: mark(sinks,n,0,w)
all_conn={}
for name,path in [(Path(x).stem,root/x) for x in new[:3]]+[
    ('VVC_ENCODER_SYSTEM_TOP',src/'system/VVC_ENCODER_SYSTEM_TOP.sv')]:
    ps=ports(path)
    m=re.search(r'^  '+name+r'\s+\w+\s*\((.*?)^  \);',t,re.M|re.S)
    require(m is not None,'missing instance '+name)
    raw=re.findall(r'\.(\w+)\s*\(([^()]*)\)',m[1])
    conn={n:v.strip() for n,v in raw}
    require(len(raw)==len(conn) and set(conn)==set(ps),'instance port set '+name)
    all_conn[name]=conn
    for p,(d,w) in ps.items():
        v=conn[p]
        if not v:
            require(name=='VVC_ENCODER_SYSTEM_TOP' and d=='output','unconnected required port '+p)
            continue
        vm=re.fullmatch(r'(\w+)(?:\[(\d+)\])?',v)
        require(vm is not None,'non-direct wiring '+v)
        n,idx=vm.groups()
        require(n in net_width,'unknown net '+n)
        offset=int(idx) if idx is not None else 0
        width=1 if idx is not None else net_width[n]
        require(width==w and offset+width<=net_width[n],'width '+p+' to '+v)
        mark(drivers if d=='output' else sinks,n,offset,width)
for p in ['ARLOCK','ARCACHE','ARPROT','ARQOS']:
    n='M_AXI_ORIGINAL_'+p
    require(f"assign {n} = '0;" in t,'optional tie '+n)
    mark(drivers,n,0,p_top[n][1])
for n,w in net_width.items():
    for i in range(w):
        require(drivers[(n,i)]==1,'driver count '+n+':'+str(i))
        require(sinks[(n,i)]>=1,'unused net '+n+':'+str(i))
# Independent channel name and port-direction equality check.
core=ports(src/'system/VVC_ENCODER_SYSTEM_TOP.sv')
coreconn=all_conn['VVC_ENCODER_SYSTEM_TOP']
n_axi=0
for n,(d,w) in core.items():
    for pref,bus in [('ORIGINAL_AXI_','M_AXI_ORIGINAL_'),('BITSTREAM_AXI_','M_AXI_BITSTREAM_'),('AXI_','M_AXI_REF_RECON_')]:
        if n[2:].startswith(pref):
            expected=bus+n[2+len(pref):]
            require(coreconn[n]==expected and p_top[expected]==(d,w),'AXI mapping '+n)
            n_axi+=1
            break
require(len(core)==164,'core ports')
require(n_axi==70,'AXI port count '+str(n_axi))
error_ports=['O_INPUT_ERROR','O_REFERENCE_AXI_ERROR','O_LOOP_ERROR','O_PARTITION_ERROR',
'O_PARTITION_INTERPRETER_ERROR','O_SYNTAX_ERROR','O_ENCODER_ERROR','O_OUTPUT_ERROR',
'O_CABAC_SLICE_INVALID','O_CABAC_RESET_REQUIRED']
for i,p in enumerate(error_ports): require(coreconn[p]==f'w_core_subsystem_errors[{i}]','error bit '+p)
require(p_top['M_AXI_BITSTREAM_AWADDR']==('output',64),'64b bitstream address')
require(p_top['S_AXI_CTRL_AWADDR']==('input',16),'16b slave address')
require(p_top['S_AXI_CTRL_WDATA']==('input',32),'32b slave data')
print('FPGA04C_PORT_MAP_PASS production_ports=164 wrapper_ports=96 native_axi_ports='+str(n_axi)+' single_driver_per_bit')

with (root/'docs/fpga04b/FPGA04B_REGISTER_MAP.csv').open(encoding='utf-8-sig') as f:
    regs=list(csv.DictReader(f))
bank=(fpga/'VVC_CONTROL_REG_BANK.sv').read_text()
offs=dict((n,int(v,16)) for n,v in re.findall(r'localparam logic \[15:0\] PARA_(\w+)\s*=\s*16\x27h([\da-fA-F]+);',bank))
require(offs=={r['name']:int(r['offset_hex'],16) for r in regs},'register ABI offsets')
require(len(regs)==18,'register count')
for r in regs:
    k='PARA_'+r['name']
    read_part=bank.split('O_RD_DATA  =',1)[1]
    write_part=bank.split('case (I_WR_ADDR)',1)[1].split('endcase\n  end',1)[0]
    require((re.search(r'\b'+k+r'\s*:',read_part) is not None)==(r['access']!='WO'),'read access '+k)
    require((re.search(r'\b'+k+r'\s*:',write_part) is not None)==(r['access']!='RO'),'write access '+k)
print('FPGA04C_ABI_PASS registers=18 offset_and_access')
for test in ['TB_FPGA04C_HOST_CONTROL','TB_FPGA04C_IP_SMOKE']:
    text=(root/'01_tb'/f'{test}.sv').read_text()
    require(not re.search(r'@\s*\(\s*negedge',text),'negedge stimulus '+test)
    require('FPGA04C_' in text and '$fatal' in text,'TB checks '+test)
    require('force ' not in re.sub(r'//.*','',text),'force '+test)
header=(root/'02_sim/scripts/fpga04c/host_control_test_header.svh').read_text()
require((root/'01_tb/TB_FPGA04C_HOST_CONTROL.sv').read_text().startswith(header),'control harness differs from generated top')
print('FPGA04C_TB_STRUCTURE_PASS two_test_sources posedge_only')
print('FPGA04C_STATIC_PASS (no HDL compile/simulation/timing)')
