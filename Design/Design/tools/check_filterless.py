#!/usr/bin/env python3
"""Host-only geometry, membership and PPS model checks. Not RTL simulation."""
import argparse, hashlib, json, re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def ue(n):
    s = bin(n+1)[2:]
    return '0'*(len(s)-1)+s
def se(n): return ue(-2*n if n<=0 else 2*n-1)
def fixed(n,w): return f"{n:0{w}b}"
def pps(disable):
    # Explicit independent fixed profile model. No HLS source-derived values.
    s = ''.join([fixed(0,6),fixed(0,4),'0',ue(1920),ue(1080),'00010',
        '1',ue(0),ue(0),'0000',se(-4),'01',se(1),se(2),'000',
        '101' if disable else '0','000','1'])
    s += '0'*(-len(s)%8)
    return bytes(int(s[i:i+8],2) for i in range(0,len(s),8))

def source_checks():
    paths=[x.strip() for x in (ROOT/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.startswith(('#','//'))]
    assert len(paths)==len(set(paths))==358
    assert set(paths)=={str(p.relative_to(ROOT)) for p in (ROOT/'00_src').rglob('*.sv')}
    assert not any('/dbf/' in x for x in paths)
    # Disallow any instantiated deleted blocks in active sources (not legacy port names).
    excluded={'DBF_CU_MAP_COLLECTOR','DBF_REFERENCE_WRITEBACK','RECON_DBF_LOAD_BRIDGE','RECON_DBF_SUBSYSTEM'}
    if (ROOT/'docs/REMOVED_RTL.txt').exists():
        excluded |= {Path(p).stem for p in (ROOT/'docs/REMOVED_RTL.txt').read_text().splitlines()}
    for path in paths:
        s=re.sub(r'/\*.*?\*/|//[^\n]*','', (ROOT/path).read_text(), flags=re.S)
        for name in excluded:
            assert not re.search(r'\b'+re.escape(name)+r'\s*(?:#\s*\(|\w+\s*\()',s),(path,name)
    # Named connections in the changed wrapper checked against exact declared ports.
    for mod,parent,instance in [
        ('RECON_DIRECT_WRITEBACK','VVC_RECON_DBF_TOP','u_loop'),
        ('REFERENCE_PICTURE_MANAGER','RECON_DIRECT_WRITEBACK','u_manager')]:
        d=(ROOT/f'00_src/loop/{mod}.sv').read_text().split(');',1)[0]
        ports=set(re.findall(r'\b[IO]_[A-Z0-9_]+\b',d))
        s=(ROOT/f'00_src/loop/{parent}.sv').read_text()
        inst=s.split(f'{instance} (',1)[1].split(');',1)[0]
        conn=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',inst)
        assert set(conn)==ports and len(conn)==len(ports),(mod,ports-set(conn),set(conn)-ports)
    print(f'SOURCE_MEMBERSHIP_CHECK_PASS files={len(paths)}; changed instance port sets match')

def geometry():
    bases=(0,0x800000)
    offsets=(0,4149248,5189632)
    for base in bases:
        seen=set(); blocks=0
        for ctu in range(135):
            x,y=ctu%15*128,ctu//15*128
            h=128 if ctu<120 else 56
            for comp in range(3):
                scale=1 if comp==0 else 2
                cols=128//scale//4; rows=h//scale//4
                stride=3840//scale
                seen_ram=set()
                for by in range(rows):
                    for bx in range(cols):
                        for lane in range(4):
                            row=by*4+lane
                            ram_addr=(row<<(5 if comp==0 else 4))+bx
                            assert ram_addr not in seen_ram
                            seen_ram.add(ram_addr)
                            ay=y//scale+row
                            row_offset=((ay<<12)-(ay<<8)) if comp==0 else ((ay<<11)-(ay<<7))
                            addr=base+offsets[comp]+row_offset+x//scale*2+bx*8
                            assert addr==base+offsets[comp]+ay*stride+x//scale*2+bx*8
                            assert addr%8==0 and addr not in seen
                            seen.add(addr)
                        blocks+=1
                assert seen_ram==set(range(cols*rows*4))
        expected=set()
        for off,nbytes in zip(offsets,(1920*1080*2,960*540*2,960*540*2)):
            expected.update(range(base+off,base+off+nbytes,8))
        assert seen==expected and len(seen)==777600 and blocks==194400
        assert max(seen)+8<=base+6226432
        print(f'GEOMETRY_MODEL_PASS base=0x{base:08x} ctus=135 rows={len(seen)} blocks={blocks} samples={4*len(seen)}')

def nal(kind,data):
    out=bytearray(); z=0
    for b in data:
        if z>=2 and b<=3: out.append(3); z=0
        out.append(b); z=z+1 if b==0 else 0
    return b'\x00\x00\x00\x01'+bytes((0,(kind<<3)|1))+out

if __name__=='__main__':
    ap=argparse.ArgumentParser()
    ap.add_argument('--emit-fixture',type=Path)
    args=ap.parse_args()
    source_checks(); geometry()
    old=pps(False); new=pps(True)
    assert old.hex()=='000007810021c8b809510040',old.hex()
    print(f'PPS_MODEL_CHECK_PASS old={old.hex()} filterless={new.hex()} bytes={len(new)}')
    if args.emit_fixture:
        sps=bytes.fromhex('000d02408000000f02004391a805c88d910a4044e8012d4020420010'.zfill(56))
        args.emit_fixture.write_bytes(nal(15,sps)+nal(16,new))
        print('Synthetic SPS/PPS only fixture emitted; NOT a valid encoded frame.')
