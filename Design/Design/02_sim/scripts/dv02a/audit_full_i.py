#!/usr/bin/env python3
"""Host-only audit of CLEAN02 FULL_I identity, lexical bindings and address map."""
import array, collections, hashlib, json, re, subprocess, sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
TB=ROOT/'01_tb/TB_VVC_ENCODER_SYSTEM.sv'
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def clean(s): return re.sub(r'/\*.*?\*/|//[^\n]*', ' ', s, flags=re.S)
def main():
    subprocess.run([sys.executable,str(ROOT/'tools/check_verification_baseline.py')],check=True)
    paths=[x.strip() for x in (ROOT/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.strip().startswith(('#','//'))]
    assert len(paths)==len(set(paths))==346
    assert set(paths)=={p.relative_to(ROOT).as_posix() for p in (ROOT/'00_src').rglob('*.sv')}
    mods={}
    for p in paths:
        s=clean((ROOT/p).read_text())
        for n in re.findall(r'\bmodule\s+(\w+)',s):
            assert n not in mods,n
            mods[n]=(p,s)
    assert len(mods)==341
    tb=TB.read_text()
    # Top has simple ANSI ports; match each connection plus explicit width.
    top=mods['VVC_ENCODER_SYSTEM_TOP'][1]
    ports={n:(int(w)+1 if w else 1) for w,n in re.findall(r'\b(?:input|output)\s+(?:logic\s+)?(?:\[(\d+):0\]\s*)?(\w+)\s*(?=,|\)|$)',top.split(');',1)[0])}
    conn=re.findall(r'\.(\w+)\s*\(\s*(\w+)\s*\)',tb.split('VVC_ENCODER_SYSTEM_TOP U_DUT (',1)[1].split(');',1)[0])
    decl={n:(int(w)+1 if w else 1) for w,n in re.findall(r'\blogic\s+(?:\[(\d+):0\]\s*)?(\w+)\s*;',tb)}
    assert len(conn)==len(ports)==len(dict(conn)), (len(conn),len(ports))
    assert set(dict(conn))==set(ports)
    assert all(ports[k]==decl[v] for k,v in conn)
    # Lexical resolution of the handful of white-box hierarchy paths, not generate elaboration.
    def instances(s, name):
        candidates=[]
        for match in re.finditer(r'\b(\w+)\s*(?=#\s*\(|'+re.escape(name)+r'\s*\()',s):
            mod=match[1]
            if mod not in mods: continue
            tail=s[match.end():].lstrip()
            if tail.startswith('#'):
                start=tail.index('('); depth=1; j=start+1
                while depth:
                    depth+=(tail[j]=='(')-(tail[j]==')'); j+=1
                tail=tail[j:].lstrip()
            if re.match(re.escape(name)+r'\s*\(',tail): candidates.append(mod)
        assert len(set(candidates))==1,(name,candidates)
        return candidates[0]
    def resolve(path):
        seg=path.split('.'); assert seg.pop(0)=='U_DUT'
        m='VVC_ENCODER_SYSTEM_TOP'
        for hop in seg: m=instances(mods[m][1],hop)
        return m
    bindings={}
    for macro,path in re.findall(r'^\x60define\s+(\w+)\s+(U_DUT\.\S+)',tb,re.M):
        m=resolve(path)
        signals=set(re.findall(r'\x60'+macro+r'\.(\w+(?:\.\w+)*)',tb))
        for sig in signals:
            sub=sig.split('.'); target=m
            for hop in sub[:-1]: target=instances(mods[target][1],hop)
            assert re.search(r'\b'+re.escape(sub[-1])+r'\b',mods[target][1]),(macro,sig,target)
        bindings[macro]={'module':m,'file':mods[m][0],'signals':len(signals)}
    assert not re.search(r'\bnegedge\b|\$urandom\b|\bforce\b',clean(tb))
    original=ROOT/'02_sim/vectors/verification/original_i.yuv'
    raw=original.read_bytes(); assert len(raw)==6220800
    a=array.array('H'); a.frombytes(raw)
    if sys.byteorder!='little': a.byteswap()
    planes=[(0,1920,1080),(0x3f5000,960,540),(0x4f3000,960,540)]
    cursor=0; read_ctus=collections.Counter(); recon_ctus=collections.Counter()
    original_addresses=set(); recon_addresses=set()
    ranges={}
    for p,(offset,w,h) in enumerate(planes):
        vals=a[cursor:cursor+w*h]; cursor+=w*h
        assert len(vals)==w*h and max(vals)<=1023
        for y in range(h):
            for x in range(w):
                expected=256+(((x//16+(y//16)*3+p*5)&31)*12)+(x%8)
                assert vals[y*w+x]==expected,(p,x,y)
            for x in range(0,w,8):
                addr=0x1000000+offset+2*(y*w+x)
                assert addr%16==0 and addr not in original_addresses
                original_addresses.add(addr)
                ctusize=128 if p==0 else 64
                read_ctus[(y//ctusize)*15+x//ctusize]+=1
            for x in range(0,w,4):
                addr=offset+2*(y*w+x)
                assert addr%8==0 and addr//8<778304 and addr//32<524288 and addr not in recon_addresses
                recon_addresses.add(addr)
                recon_ctus[(y//ctusize)*15+x//ctusize]+=1
        ranges[str(p)]={'samples':w*h,'min':min(vals),'max':max(vals),'unique':len(set(vals))}
    assert len(original_addresses)==388800 and len(recon_addresses)==777600 and cursor==3110400
    assert all(read_ctus[i]==(3072 if i<120 else 1344) and recon_ctus[i]==(6144 if i<120 else 2688) for i in range(135))
    print(json.dumps(dict(rtl_files=len(paths),modules=len(mods),top_ports=len(ports),hierarchical_bindings=bindings,
        input_sha256=sha(original),input_bytes=len(raw),planes=ranges,original_beats=len(original_addresses),
        reconstruction_rows=len(recon_addresses),full_ctus=120,partial_ctus=15,
        status='PASS_HOST_STATIC_AND_MAPPING_MODEL'),indent=2))
    print('DV02A_AUDIT_HOST_PASS (not HDL execution)')
if __name__=='__main__': main()
