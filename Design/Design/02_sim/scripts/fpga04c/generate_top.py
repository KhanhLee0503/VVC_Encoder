#!/usr/bin/env python3
"""Regenerate top wiring from the exact production declaration; no RTL rewrite."""
import re
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
D=ROOT/'00_src/fpga'
def ports(path):
    s=path.read_text().split(');',1)[0]
    return [(d, re.sub(r'\s+','',w or ''),n) for d,w,n in re.findall(r'^\s*(input|output)\s+(?:logic\s+)?(\[[^\]]+\])?\s*(\w+)\s*,?\s*$',s,re.M)]
core=ports(ROOT/'00_src/system/VVC_ENCODER_SYSTEM_TOP.sv')
assert len(core)==164, len(core)
blocks={name:ports(D/(name+'.sv')) for name in ['VVC_AXI_LITE_SLAVE','VVC_CONTROL_REG_BANK','VVC_HOST_CMD_ADAPTER']}
ext=[('input','','I_CLK'),('input','','I_RESETN'),('input','','I_MEMORY_READY')]
wires={}
instances={}
attr={}
def wire(n,w):
    if n in wires: assert wires[n]==w,(n,w,wires[n])
    else: wires[n]=w
    return n
def axibus(n):
    for prefix,bus in [('ORIGINAL_AXI_','M_AXI_ORIGINAL'),('BITSTREAM_AXI_','M_AXI_BITSTREAM'),('AXI_','M_AXI_REF_RECON')]:
        if n[2:].startswith(prefix):
            sig=n[2+len(prefix):]
            return bus+'_'+sig,bus,sig
    return None
def endpoint(bus,sig,d,w):
    n=bus+'_'+sig
    ext.append((d,w,n))
    attr[n]=f'X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 {bus} {sig}"'
    return n
slave=blocks['VVC_AXI_LITE_SLAVE']
for d,w,n in slave:
    sig=n[2:]
    if sig in ['CLK','RESETN']: net=n
    elif sig.startswith(('AW','AR','WVALID','WDATA','WSTRB','WREADY','B','RVALID','RREADY','RRESP','RDATA')) and not sig.startswith(('WR_','RD_')):
        net=endpoint('S_AXI_CTRL',sig,d,w)
    else: net=wire('w_'+sig.lower(),w)
    instances.setdefault('VVC_AXI_LITE_SLAVE',[]).append((n,net))
# Explicit mapping of the two host-control modules.
bank=blocks['VVC_CONTROL_REG_BANK']; adapter=blocks['VVC_HOST_CMD_ADAPTER']
for d,w,n in bank:
    sig=n[2:]
    if sig in ['CLK','RESETN']: net=n
    elif sig=='OWNED_SLOTS': net=wire('w_core_owned_slots',w)
    else: net=wire('w_'+sig.lower(),w)
    instances.setdefault('VVC_CONTROL_REG_BANK',[]).append((n,net))
for d,w,n in adapter:
    sig=n[2:]
    if sig in ['CLK','RESETN','MEMORY_READY']: net=n
    else: net=wire('w_'+sig.lower(),w)
    instances.setdefault('VVC_HOST_CMD_ADAPTER',[]).append((n,net))

mapping={
 'I_ABORT':'CORE_ABORT','I_PICTURE_START_VALID':'CORE_START_VALID',
 'O_PICTURE_START_READY':'CORE_START_READY','I_PICTURE_ID':'CORE_PICTURE_ID',
 'I_PICTURE_IS_I':'CORE_PICTURE_IS_I','O_DESC_VALID':'CORE_DESC_VALID',
 'I_DESC_READY':'CORE_DESC_READY','O_DESC_BASE':'CORE_DESC_BASE',
 'O_DESC_BYTE_COUNT':'CORE_DESC_BYTES','O_DESC_NAL_COUNT':'CORE_DESC_NALS',
 'O_DESC_PICTURE_ID':'CORE_DESC_ID','O_DESC_SLOT':'CORE_DESC_SLOT',
 'I_RELEASE_VALID':'CORE_RELEASE_VALID','I_RELEASE_SLOT':'CORE_RELEASE_SLOT',
 'O_RELEASE_READY':'CORE_RELEASE_READY','O_OWNED_SLOTS':'CORE_OWNED_SLOTS',
 'O_ERROR':'CORE_ERROR','O_ERROR_CODE':'CORE_ERROR_CODE','O_BUSY':'CORE_BUSY',
 'O_STATE':'CORE_STATE','O_REFERENCE_VALID':'CORE_REF_VALID',
 'O_REFERENCE_BASE_Y':'CORE_REFERENCE_BASE','O_PICTURE_CYCLES':'CORE_PICTURE_CYCLES',
 'O_COMPLETED_CTUS':'CORE_COMPLETED_CTUS','O_BUFFER_FULL':'CORE_BUFFER_FULL',
 'O_OUTPUT_QUIESCENT':'CORE_OUTPUT_QUIESCENT'
}
errors=['O_INPUT_ERROR','O_REFERENCE_AXI_ERROR','O_LOOP_ERROR','O_PARTITION_ERROR',
 'O_PARTITION_INTERPRETER_ERROR','O_SYNTAX_ERROR','O_ENCODER_ERROR','O_OUTPUT_ERROR',
 'O_CABAC_SLICE_INVALID','O_CABAC_RESET_REQUIRED']
for d,w,n in core:
    if n in ['I_CLK','I_RESETN']: net=n
    elif axibus(n):
        _,bus,sig=axibus(n); net=endpoint(bus,sig,d,w)
    elif n in mapping:
        net=wire('w_'+mapping[n].lower(),w)
    elif n in errors:
        assert d=='output' and not w
        net=f'w_core_subsystem_errors[{errors.index(n)}]'
    else:
        assert d=='output',f'unconnected core input: {n}'
        net='' # intentionally omit non-ABI observational debug
    instances.setdefault('VVC_ENCODER_SYSTEM_TOP',[]).append((n,net))
# Original reader omits optional AXI attributes; default zero is nonmodifiable/nonbufferable.
defaults={'ARLOCK':'','ARCACHE':'[3:0]','ARPROT':'[2:0]','ARQOS':'[3:0]'}
for sig,w in defaults.items(): endpoint('M_AXI_ORIGINAL',sig,'output',w)
# Broad metadata, no physical clock rate asserted yet. Packaging checked in 04D.
for bus,protocol,dw,aw,iw,mode,anchor in [
    ('S_AXI_CTRL','AXI4LITE',32,16,None,'READ_WRITE','AWADDR'),
    ('M_AXI_ORIGINAL','AXI4',128,32,4,'READ_ONLY','ARADDR'),
    ('M_AXI_REF_RECON','AXI4',256,32,4,'READ_WRITE','AWADDR'),
    ('M_AXI_BITSTREAM','AXI4',128,64,1,'WRITE_ONLY','AWADDR')]:
    p=f'XIL_INTERFACENAME {bus}, PROTOCOL {protocol}, DATA_WIDTH {dw}, ADDR_WIDTH {aw}, READ_WRITE_MODE {mode}'
    if iw is not None: p+=f', ID_WIDTH {iw}'
    attr[f'{bus}_{anchor}']+=f', X_INTERFACE_PARAMETER = "{p}"'
attr['I_CLK']='X_INTERFACE_INFO = "xilinx.com:signal:clock:1.0 I_CLK CLK", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME I_CLK, ASSOCIATED_BUSIF S_AXI_CTRL:M_AXI_ORIGINAL:M_AXI_REF_RECON:M_AXI_BITSTREAM, ASSOCIATED_RESET I_RESETN"'
attr['I_RESETN']='X_INTERFACE_INFO = "xilinx.com:signal:reset:1.0 I_RESETN RST", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME I_RESETN, POLARITY ACTIVE_LOW"'
def decl(d,w,n): return f'{d} '+('logic ' if d=='output' else '      ')+(w+' ' if w else '')+n
def inst(name,connections):
    return f'  {name} u_{name.lower()} (\n'+',\n'.join(f'    .{n:<27} ({net})' for n,net in connections)+'\n  );\n'
out=['// Generated exact-port adapter: see 02_sim/scripts/fpga04c/generate_top.py.',
     '// Single encoder clock; I_MEMORY_READY must already be synchronized.',
     '// No address translation, AXI width conversion or local master reset.',
     '`timescale 1ns/1ps','module VVC_ENCODER_IP_TOP (']
for i,(d,w,n) in enumerate(ext):
    if n in attr: out.append('  (* '+attr[n]+' *)')
    out.append('  '+decl(d,w,n)+(',' if i+1<len(ext) else ''))
out+=[');','']+[f'  logic {w+" " if w else ""}{n};' for n,w in wires.items()]
out+=['']+[f"  assign M_AXI_ORIGINAL_{sig} = '0;" for sig in defaults]
out+=['']+[inst(name,conn) for name,conn in instances.items()]
out+=['endmodule: VVC_ENCODER_IP_TOP','']
(D/'VVC_ENCODER_IP_TOP.sv').write_text('\n'.join(out))
print('TOP_GENERATED',len(ext),'external ports;',len(core),'production ports;',len(wires),'internal nets')
# Emit exact wiring for isolated control test, without production hierarchy.
# The bench observes and drives the native core interface; no mock source in encoder.f.
tb=ROOT/'01_tb/TB_FPGA04C_HOST_CONTROL.sv'
header=ROOT/'02_sim/scripts/fpga04c/host_control_test_header.svh'
# This header is a generator template only, never part of a simulation source.
ctrl_ext=[(d,w,n) for d,w,n in ext if not n.startswith('M_AXI_')]
head=['`timescale 1ns/1ps','module TB_FPGA04C_HOST_CONTROL;']
head += [f'  logic {w+" " if w else ""}{n};' for d,w,n in ctrl_ext]
head += [f'  logic {w+" " if w else ""}{n};' for n,w in wires.items()]
head += ['']+[inst(name,conn) for name,conn in instances.items() if name!='VVC_ENCODER_SYSTEM_TOP']
header.write_text('\n'.join(head)+'\n')
