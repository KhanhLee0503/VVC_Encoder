#!/usr/bin/env python3
"""CTU migration source/port/contract checks only; NOT an HDL compiler."""
import re, json, hashlib, csv
from pathlib import Path

root=Path(__file__).resolve().parents[1]
def read(p): return (root/p).read_text()
def digest(p): return hashlib.sha256((root/p).read_bytes()).hexdigest()
def clean(s): return re.sub(r'//[^\n]*|/\*.*?\*/','',s,flags=re.S)
def ports(s):
    return set(re.findall(r'\b(?:input|output)\s+(?:logic\s+)?(?:\[[^\]]+\]\s*)?(\w+)\s*[,\)\n]',clean(s)))
def instance_ports(s,name):
    s=clean(s)
    m=re.search(r'\b'+re.escape(name)+r'\s*\(',s)
    assert m,name
    start=m.end(); level=1
    for i in range(start,len(s)):
        if s[i]=='(':level+=1
        elif s[i]==')':
            level-=1
            if not level:break
    body=s[start:i]
    names=re.findall(r'\.(\w+)\s*\(',body)
    assert len(names)==len(set(names)),(name,names)
    return set(names)

parent=json.loads(read('docs/CTU_MEMORY_PARENT_SOURCE_SHA256.json'))
new=json.loads(read('docs/SOURCE_SHA256.json'))
actual={p.relative_to(root).as_posix():hashlib.sha256(p.read_bytes()).hexdigest()
        for p in (root/'00_src').rglob('*') if p.is_file()}
assert actual==new
assert new.keys()-parent.keys()=={'00_src/ctu_input/CTU_INPUT_SDP_RAM.sv'}
assert not parent.keys()-new.keys()
assert {k for k in parent.keys()&new.keys() if parent[k]!=new[k]}=={
    '00_src/ctu_input/CTU_BUFFER_POOL.sv','00_src/encoder.f'}
paths=[s.strip() for s in read('00_src/encoder.f').splitlines() if s.strip() and not s.strip().startswith(('#','//'))]
assert len(paths)==len(set(paths))==361
assert set(paths)=={p for p in actual if p.endswith('.sv')}
assert paths.index('00_src/ctu_input/CTU_INPUT_SDP_RAM.sv')+1==paths.index('00_src/ctu_input/CTU_BUFFER_POOL.sv')
print('CTU_SOURCE_DELTA_PASS sv=361 replaced=1 added=1 other_rtl_unchanged=359')

pool=read('00_src/ctu_input/CTU_BUFFER_POOL.sv')
legacy=read('01_tb/CTU_BUFFER_POOL_LEGACY.sv')
restored=legacy.replace('module CTU_BUFFER_POOL_LEGACY','module CTU_BUFFER_POOL').replace('endmodule : CTU_BUFFER_POOL_LEGACY','endmodule : CTU_BUFFER_POOL')
# The actual parent bytes must survive the rename, not just the port list.
assert hashlib.sha256(restored.encode()).hexdigest()==parent['00_src/ctu_input/CTU_BUFFER_POOL.sv']
assert ports(pool)==ports(legacy) and len(ports(pool))==14
wrapper=read('00_src/ctu_input/CTU_INPUT_SDP_RAM.sv')
engine=read('00_src/ctu_input/CTU_INPUT_ENGINE.sv')
assert instance_ports(engine,'U_CTU_BUFFER_POOL')==ports(pool)
assert instance_ports(pool,'U_RAM')==ports(wrapper)
assert instance_ports(wrapper,'U_XPM')==set('clka clkb ena wea addra dina enb addrb doutb regceb rstb sleep injectsbiterra injectdbiterra sbiterrb dbiterrb'.split())
tb=read('01_tb/TB_CTU_BUFFER_POOL_MIGRATION.sv')
for i in ('u_ultra','u_block','u_old'): assert instance_ports(tb,i)==ports(pool)
source=read('00_src/system/CTU_ORIGINAL_SOURCE.sv')
src_tb=read('01_tb/TB_CTU_ORIGINAL_SOURCE_MEMORY.sv')
assert instance_ports(src_tb,'dut')==ports(source)
print('CTU_NAMED_PORTS_PASS pool=14 source='+str(len(ports(source)))+' instance_sets=7 legacy_source_hash_match')

for token in ['.READ_LATENCY_B      (1)', '.MEMORY_SIZE         (524288)',
              '.MEMORY_PRIMITIVE    (PARA_MEMORY_PRIMITIVE)', '.WRITE_MODE_B        ("read_first")',
              '.rstb           (1\'b0)', '.CLOCKING_MODE       ("common_clock")',
              '.BYTE_WRITE_WIDTH_A  (128)']:
    assert token in wrapper,token
for token in ['g < 3','w_wr_addr = {I_BUF_WR_BUFFER_ID[0], I_BUF_WR_ADDR[10:0]}',
              'w_rd_addr = {I_RD_BUFFER_ID[0], I_RD_ADDR[10:0]}',
              'w_wr_addr = {I_BUF_WR_BUFFER_ID, (I_BUF_WR_PLANE == PARA_PLANE_CR), I_BUF_WR_ADDR[8:0]}',
              'w_rd_addr = {I_RD_BUFFER_ID, (I_RD_PLANE == PARA_PLANE_CR), I_RD_ADDR[8:0]}',
              'I_BUF_WR_ADDR < 16\'d2048','I_RD_ADDR < 16\'d2048',
              'I_BUF_WR_ADDR < 16\'d512','I_RD_ADDR < 16\'d512',
              'O_RD_DATA_VALID <= I_RD_VALID','r_rd_bank <= w_rd_enable ? w_rd_bank : PARA_BANK_NONE']:
    assert token in pool,token
assert 'r_y_mem_buf' not in pool and 'ram_style' not in pool
assert 'O_RD_DATA <=' not in pool and 'VVC_CTU_INPUT_BRAM' in pool
assert not re.search(r'\bnegedge\b',clean(tb+src_tb))
assert '\x60timescale' in tb and '\x60timescale' in src_tb
# CSV mapping checked against independent logical addresses.
covered=set()
with (root/'docs/CTU_INPUT_POOL_MEMORY_MAP.csv').open() as f:
    for row in csv.DictReader(f):
        b=int(row['slot']); p=['Y','Cb','Cr'].index(row['plane'])
        g=int(row['group'][1]); lo=int(row['start']); hi=int(row['end'])
        assert hi-lo+1==(2048 if p==0 else 512)
        assert g==(b//2 if p==0 else 2)
        assert lo==((b%2)*2048 if p==0 else b*1024+(p-1)*512)
        for a in range(lo,hi+1):
            assert (g,a) not in covered
            covered.add((g,a))
assert covered=={(g,a) for g in range(3) for a in range(4096)}
print('CTU_MAP_AND_CONTRACT_STATIC_PASS 12288 words 3 dense banks')
print('CTU_MEMORY_STATIC_PASS (no HDL compile, XSIM, or synthesis)')
