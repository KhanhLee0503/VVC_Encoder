#!/usr/bin/env python3
"""Static identity, pre-run provenance, full-encoder capture and optional VTM gate."""
import argparse, array, csv, hashlib, json, re, subprocess, sys, tempfile
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2]
FRAME=6220800
PLANES=(('Y',1920,1080),('Cb',960,540),('Cr',960,540))
SPS=bytes.fromhex('000d02408000000f02004391a805c88d910a4044e8012d4020420010')
PPS=bytes.fromhex('000007810021c8b809510510')
PREFIX=tuple(bytes.fromhex(x) for x in ('c40180','9404ac','9408ac'))
def need(ok,msg):
    if not ok: raise ValueError(msg)
def sha(p):
    h=hashlib.sha256()
    with p.open('rb') as f:
        for b in iter(lambda:f.read(1048576),b''): h.update(b)
    return h.hexdigest()
def save(p,x): p.write_text(json.dumps(x,indent=2)+'\n',encoding='utf-8')
def audit():
    frozen=json.loads((ROOT/'source_hashes.json').read_text())
    for rel,h in frozen.items(): need(sha(ROOT/rel)==h,'Hash mismatch: '+rel)
    paths=[x.strip() for x in (ROOT/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.lstrip().startswith(('#','//'))]
    need(len(paths)==len(set(paths))==358,'Production filelist count/uniqueness')
    need(set(paths)=={str(x.relative_to(ROOT)).replace('\\','/') for x in (ROOT/'00_src').rglob('*.sv')},'Unexpected/absent RTL file')
    print('ENCODER_SOURCE_IDENTITY_PASS rtl=358')
    return frozen,paths
def prepare(run):
    frozen,paths=audit()
    cfg=dict(x.split('=',1) for x in (run/'run_settings.txt').read_text().splitlines() if '=' in x)
    scen=cfg['scenario']; ds=cfg['dataset']
    need(scen in ('FULL_I','FULL_IPP') and ds in ('directed','natural') and (scen!='FULL_I' or ds=='directed'),'Scenario')
    n=1 if scen=='FULL_I' else 3
    name='original_i.yuv' if n==1 else ('original_ipp.yuv' if ds=='directed' else 'rush_hour_1080p_10bit_3frames.yuv')
    vec=ROOT/'02_sim/vectors/verification'/name
    need(Path(cfg['root']).resolve()==ROOT and Path(cfg['input']).resolve()==vec.resolve(),'Input/root mismatch')
    need(cfg['part']=='xcku5p-ffvb676-2-i' and cfg['rtl_count']=='358' and cfg['lanes']=='16' and cfg['clock_period_ns']=='10' and int(cfg['pictures'])==n,'Profile mismatch')
    need(vec.stat().st_size==n*FRAME,'Input length')
    with (run/'registered_sources.tsv').open(newline='') as f: rows=list(csv.DictReader(f,delimiter='\t'))
    expected=set(paths)|{'01_tb/TB_VVC_ENCODER_SYSTEM.sv'}
    need(len(rows)==len(expected) and {r['relative_path'] for r in rows}==expected,'Registered source count or membership')
    for r in rows:
        p=ROOT/r['relative_path'];need(Path(r['registered_path']).resolve()==p.resolve() and sha(p)==frozen[r['relative_path']],'Registered path/hash mismatch')
    need(not any((run/x).exists() for x in ('run_manifest.json','simulate.log','encoded.266','rtl_recon.yuv','picture_statistics.csv')),'Use fresh run directory')
    save(run/'run_manifest.json',dict(settings=cfg,hashes=frozen,registered_sha=sha(run/'registered_sources.tsv'),settings_sha=sha(run/'run_settings.txt')))
    print('ENCODER_FULL_HD_PREPARE_PASS (not simulation)')
def epb(data):
    out=bytearray();z=0
    for b in data:
        if z==2 and b<=3:out.append(3);z=0
        out.append(b);z=z+1 if b==0 else 0
    return bytes(out)
def headers(stream,pic):
    starts=list(re.finditer(rb'\x00\x00\x00\x01|\x00\x00\x01',stream))
    types=[15,16,8] if pic==0 else [0]
    need(len(starts)==len(types) and starts[0].start()==0 and all(x.end()-x.start()==4 for x in starts),'Annex B prefix/count')
    bodies=[]
    for i,m in enumerate(starts):
        body=stream[m.end():starts[i+1].start() if i+1<len(starts) else len(stream)]
        need(len(body)>2 and body[:2]==bytes((0,(types[i]<<3)|1)),'NAL header')
        bodies.append(body[2:])
    if pic==0:need(bodies[:2]==[epb(SPS),epb(PPS)],'Frozen SPS/PPS mismatch')
    need(bodies[-1].startswith(epb(PREFIX[pic])) and len(bodies[-1])>len(PREFIX[pic]),'Slice header/CABAC payload')
def capture(run,cfg):
    n=int(cfg['pictures']);scen=cfg['scenario'];txt=(run/'simulate.log').read_text(errors='replace')
    need(not re.search(r'(?im)^\s*(?:#\s*)?(?:fatal\b|error\b|critical warning\b)|\$fatal\s+called',txt),'Simulation fatal/error')
    need(re.findall(r'DV_TB_AXI512_START scenario=(\w+) target=(\d+) seed=5bcd1234 cap=(\d+)',txt)==[(scen,'135','8388608')],'Startup marker')
    need(re.findall(r'ENCODER_INTRA_BUILD lanes=(\d+) b1=(\d+) b2=(\d+) compat_width=(\d+)',txt)==[('16','233','241','40')],'Wrong integrated Intra build')
    need(re.findall(r'DV_CAPTURE_PASS scenario=(\w+) pictures=(\d+)',txt)==[(scen,str(n))],'Missing/duplicate final marker')
    def rec(p):return [tuple(map(int,x)) for x in re.findall(p,txt)]
    cov=rec(r'DV_CTU_COVERAGE_PASS id=(\d+) cells=(\d+) recon=(\d+) original_beats=(\d+) coeff_words=(\d+) groups_total=(\d+)')
    expected=[(i,256,24576,768,6144) if i<120 else (i,112,10752,336,2688) for i in range(135)]
    need([x[:5] for x in cov]==expected*n,'CTU coverage')
    for p in range(n):
        g=[x[5] for x in cov[p*135:(p+1)*135]]
        need(g[0]>0 and all(a<=b for a,b in zip(g,g[1:])),'Group coverage')
    wb=rec(r'FILTERLESS_CTU_WRITEBACK_PASS id=(\d+) cumulative_rows=(\d+)')
    need(wb==[(i,(i+1)*6144 if i<120 else 120*6144+(i-119)*2688) for i in range(135)]*n,'Writeback coverage')
    retired=rec(r'DV_CTU_PASS pic=(\d+) ctus=(\d+) cus=(\d+) bins=(\d+) cycle=(\d+)')
    need([x[:2] for x in retired]==[(p,i+1) for p in range(n) for i in range(135)],'CTU retire')
    need(all(x[2]>0 and x[3]>0 for x in retired) and all(a[4]<b[4] for a,b in zip(retired,retired[1:])),'CTU progress')
    intra=rec(r'ENCODER_INTRA_PICTURE_PASS pic=(\d+) jobs=(\d+) b1_in=(\d+) b1_out=(\d+) b2_in=(\d+) b2_out=(\d+) compat=(\d+)')
    need(len(intra)==n and all(x[0]==p and x[1]>0 and x[2]==x[3]>0 and x[4]==x[5]>0 and (p!=0 or x[6]>0) for p,x in enumerate(intra)),'Intra activity/drain')
    marks=rec(r'DV_PICTURE_CAPTURE_PASS pic=(\d+) ctus=(\d+) bytes=(\d+) cycles=(\d+) inter=(\d+) integer_mv=(\d+) fractional_mv=(\d+)')
    with (run/'picture_statistics.csv').open(newline='') as f: rows=list(csv.DictReader(f))
    need(len(rows)==len(marks)==n,'Picture count')
    data=(run/'encoded.266').read_bytes();offset=0;endprev=0;out=[]
    for p,r in enumerate(rows):
        st,en,cycles,gap,b,nn,im,fm=(int(r[k]) for k in ('start_cycle','end_cycle','cycles','gap_before_cycles','au_bytes','nal_count','integer_mv_cus','fractional_mv_cus'))
        mid,ct,mb,mc,inter,mi,mf=marks[p]
        need(r['picture_id']==str(p) and r['picture_type']==('I' if p==0 else 'P') and cycles==en-st>0 and gap==(0 if p==0 else st-endprev)>=0,'Picture timing')
        need((mid,ct,mb,mc,mi,mf)==(p,135,b,cycles,im,fm) and inter==im+fm and (inter==0 if p==0 else inter>0),'Picture marker')
        need(0<b<=8388608 and nn==(3 if p==0 else 1),'AU size/count')
        rr=retired[p*135:(p+1)*135]
        need(st<=rr[0][4]<=rr[-1][4]<=en and inter<=rr[-1][2],'Retire range')
        slot=int(r['desc_slot']);need(slot in (0,1) and int(r['desc_base_hex'],16)==(0x04000000 if slot==0 else 0x08000000),'Slot/base')
        au=data[offset:offset+b];need(len(au)==b,'Truncated AU');headers(au,p);offset+=b;endprev=en
        out.append(dict(picture=p,cycles=cycles,start_cycle=st,end_cycle=en,cus=rr[-1][2],bins=rr[-1][3],bytes=b,inter=inter,integer_mv=im,fractional_mv=fm,intra_jobs=intra[p][1],b1_groups=intra[p][2],b2_groups=intra[p][4],compat_beats=intra[p][6],fps_at_100MHz=1e8/cycles,fps_at_200MHz_est=2e8/cycles))
    need(offset==len(data),'Extra stream bytes')
    if n==3:need(sum(x['integer_mv'] for x in out)>0 and sum(x['fractional_mv'] for x in out)>0,'Missing integer/fractional motion coverage')
    need((run/'rtl_recon.yuv').stat().st_size==n*FRAME,'Reconstruction length')
    with (run/'rtl_recon.yuv').open('rb') as f:
        for _ in range(n):
            for _,w,h in PLANES: plane(f,w*h)
    return out
def plane(f,n):
    b=f.read(2*n);need(len(b)==2*n,'Truncated plane')
    a=array.array('H');a.frombytes(b)
    if sys.byteorder!='little':a.byteswap()
    need(max(a)<=1023,'Invalid 10-bit pixel')
    return a
def evaluate(run,decoder,revision):
    frozen,_=audit();m=json.loads((run/'run_manifest.json').read_text())
    need(m['hashes']==frozen and m['registered_sha']==sha(run/'registered_sources.tsv') and m['settings_sha']==sha(run/'run_settings.txt'),'Pre-run provenance changed')
    cfg=m['settings']; artifacts={k:sha(run/k) for k in ('simulate.log','picture_statistics.csv','encoded.266','rtl_recon.yuv')}
    out=Path(tempfile.mkdtemp(prefix='evaluation_',dir=run));summary=dict(status='FAIL',artifacts_sha256=artifacts,physical_timing='OPEN')
    try:
        pics=capture(run,cfg);summary.update(capture='PASS',pictures=pics,ctus=135*len(pics),gop_cycles=pics[-1]['end_cycle']-pics[0]['start_cycle'])
        print('ENCODER_FULL_HD_CAPTURE_PASS (decoder not yet qualified)')
        if decoder is None:
            summary.update(status='CAPTURE_PASS_DECODER_NOT_RUN');return
        need(decoder.is_file() and revision,'Specify VTM 24.0 binary and source tag/commit')
        dec=out/'decoder_recon.yuv';dh=sha(decoder)
        cmd=[str(decoder.resolve()),'-b',str((run/'encoded.266').resolve()),'-o',str(dec.resolve()),'--OutputBitDepth=10']
        summary.update(decoder_command=cmd,decoder_revision=revision,decoder_sha256=dh)
        with (out/'decoder.log').open('w') as f:rc=subprocess.run(cmd,stdout=f,stderr=subprocess.STDOUT,cwd=out).returncode
        need(rc==0,'Decoder exit failure')
        tx=(out/'decoder.log').read_text(errors='replace')
        need(re.search(r'(?i)\b(?:VTM\s+Decoder\s+Version|VTM\s+version|Decoder\s+Version)\s+24\.0(?![\d.])',tx),'Expected VTM 24.0')
        need(not re.search(r'(?im)\b(?:warning|fatal|error|exception|conceal(?:ment|ed|ing)?|non.conform(?:ant|ance))\b',tx),'Decoder log requires review')
        poc=re.findall(r'(?m)^\s*POC\s+(-?\d+)\b([^\n]*)',tx)
        n=len(pics)
        need(len(poc)==n and all(x[0]==str(i) and re.search(r'(?i)\b'+('I' if i==0 else 'P')+r'[- ]SLICE\b',x[1]) for i,x in enumerate(poc)),'POC/slice type mismatch')
        need(dec.stat().st_size==n*FRAME,'Decoder output size')
        summary['decoder']='PASS';results=[]
        with (run/'rtl_recon.yuv').open('rb') as a,dec.open('rb') as b:
            for p in range(n):
                for name,w,h in PLANES:
                    x,y=plane(a,w*h),plane(b,w*h);count=0;maximum=0;first=None
                    for i,(u,v) in enumerate(zip(x,y)):
                        d=abs(u-v)
                        if d:
                            count+=1;maximum=max(maximum,d)
                            if first is None:first=dict(x=i%w,y=i//w,rtl=u,decoder=v)
                    results.append(dict(picture=p,plane=name,samples=w*h,mismatches=count,max_abs_error=maximum,first_mismatch=first))
        summary['planes']=results
        need(all(sha(run/k)==v for k,v in artifacts.items()) and sha(decoder)==dh,'Capture or decoder mutated')
        need(not any(r['mismatches'] for r in results),'RTL/decoder reconstruction mismatch')
        summary['status']='RECON_PASS_PENDING_REVIEW'
        print('ENCODER_FULL_HD_RECON_PASS (manual review still required)')
    except Exception as e:summary['failure']=str(e);raise
    finally:save(out/'verification_summary.json',summary);print('Report:',out/'verification_summary.json')
def main():
    p=argparse.ArgumentParser(description=__doc__);sub=p.add_subparsers(dest='action',required=True)
    sub.add_parser('audit')
    a=sub.add_parser('prepare');a.add_argument('--run',type=Path,required=True)
    a=sub.add_parser('evaluate');a.add_argument('--run',type=Path,required=True);a.add_argument('--decoder',type=Path);a.add_argument('--decoder-revision')
    a=p.parse_args()
    try:
        if a.action=='audit':audit()
        elif a.action=='prepare':prepare(a.run.resolve())
        else:evaluate(a.run.resolve(),a.decoder,a.decoder_revision)
    except (OSError,ValueError,KeyError,IndexError) as e:print('ENCODER_GATE_FAIL:',e,file=sys.stderr);return 1
    return 0
if __name__=='__main__':sys.exit(main())
