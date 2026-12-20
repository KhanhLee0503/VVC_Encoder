#!/usr/bin/env python3
"""FULL_IPP capture, VTM 24.0 decode and reconstruction gate; diagnostics never imply sign-off."""
import argparse,array,csv,hashlib,json,math,re,subprocess,sys,tempfile
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
FRAME_BYTES=6220800
PLANES=(('Y',1920,1080),('Cb',960,540),('Cr',960,540))
INPUT=ROOT/'02_sim/vectors/verification/original_ipp.yuv'
INPUT_SHA='ebfb086a84a63fdb6a327832332d6df1a7166bb9cdd62922348ec2452c2175b9'
FROZEN_SHA='37a3a7e1eb704ba8d50d5c846ac6acca8339bc62e8fb9123effd9cd553e5fb70'
# Exact raw header fixtures from CLEAN02 TB_FILTERLESS_HLS (not a new normative oracle).
SPS=bytes.fromhex('000d02408000000f02004391a805c88d910a4044e8012d4020420010')
PPS=bytes.fromhex('000007810021c8b809510510')
PREFIX=tuple(bytes.fromhex(x) for x in ('c40180','9404ac','9408ac'))
FILES=('simulate.log','encoded.266','rtl_recon.yuv','picture_statistics.csv')

def need(ok,msg):
    if not ok:raise ValueError(msg)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,d):p.write_text(json.dumps(d,indent=2)+'\n',encoding='utf-8')
def normalized(p):
    p=p.replace('\\','/').rstrip('/')
    return p.lower() if re.match(r'^[A-Za-z]:',p) else p
def settings(run):
    a=dict(x.split('=',1) for x in (run/'run_settings.txt').read_text().splitlines() if '=' in x)
    exp=dict(scenario='FULL_IPP',part='xcku5p-ffvb676-2-i',production_top='VVC_ENCODER_SYSTEM_TOP',simulation_top='TB_VVC_ENCODER_SYSTEM',rtl_count='346',defines='NONE',xpm_memory='YES',seed='5bcd1234',clock_period_ns='10')
    need(all(a.get(k)==v for k,v in exp.items()),'Run settings mismatch')
    need(16<=int(a['cap_bytes'])<=67108864 and a['trace'] in ('0','1') and a['vivado_version'],'Invalid settings')
    root=normalized(a['root'])
    need(normalized(a['input'])==normalized(root+'/02_sim/vectors/verification/original_ipp.yuv'),'Wrong input registration')
    # Recorded native Windows paths are compared to each other; root may be WSL-mounted.
    expected=[x.strip() for x in (ROOT/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.strip().startswith(('#','//'))]+['01_tb/TB_VVC_ENCODER_SYSTEM.sv']
    with (run/'registered_sources.tsv').open(newline='') as f:rows=list(csv.DictReader(f,delimiter='\t'))
    need(len(rows)==347 and sorted(x['relative_path'] for x in rows)==sorted(expected),'Invalid source inventory')
    for x in rows:
        need(normalized(x['registered_path'])==normalized(root+'/'+x['relative_path']),'Wrong source path '+x['relative_path'])
    opts=a['options'].split()
    expected_opts=['-testplusarg','TEST=FULL_IPP','-testplusarg','OUT_DIR='+a['out_dir'],'-testplusarg','YUV_FILE='+a['input'],'-testplusarg','CAP_BYTES='+a['cap_bytes']]
    if a['trace']=='1':expected_opts+=['-testplusarg','TRACE']
    need(opts==expected_opts,'XSim options mismatch')
    need(normalized(a['out_dir'])==normalized(root+'/logs/'+run.name),'Run directory binding mismatch')
    # Check recorded source tree corresponds to the actual evaluator tree (WSL/native).
    native=Path(a['root']) if sys.platform=='win32' or not re.match(r'^[A-Za-z]:',a['root']) else Path('/mnt/'+a['root'][0].lower()+a['root'][2:].replace('\\','/'))
    need(native.resolve()==ROOT,'Recorded project root differs from evaluator root')
    return a
def identity():
    frozen=ROOT/'docs/verification/FROZEN_INPUT_SHA256.json'
    need(sha(frozen)==FROZEN_SHA,'Frozen baseline manifest changed')
    subprocess.run([sys.executable,str(ROOT/'tools/check_verification_baseline.py')],check=True)
    need(INPUT.stat().st_size==3*FRAME_BYTES and sha(INPUT)==INPUT_SHA,'Frozen FULL_IPP input mismatch')
    return dict(frozen_sha256=sha(frozen),input_sha256=sha(INPUT),checker_sha256=sha(Path(__file__)),setup_sha256=sha(Path(__file__).with_name('setup_full_ipp.tcl')),baseline_checker_sha256=sha(ROOT/'tools/check_verification_baseline.py'))
def prepare(run):
    need(not any((run/x).exists() for x in (*FILES,'run_manifest.json')),'Prepare only in fresh run directory')
    a=settings(run)
    d=identity()
    d.update(status='PRE_RUN_PROVENANCE_ONLY',scenario='FULL_IPP',settings=a,settings_sha256=sha(run/'run_settings.txt'),binding_sha256=sha(run/'registered_sources.tsv'))
    save(run/'run_manifest.json',d)
    print('DV03A_PREPARE_PASS (provenance only)')
def load_manifest(run):
    m=json.loads((run/'run_manifest.json').read_text())
    need(m.get('status')=='PRE_RUN_PROVENANCE_ONLY' and m.get('scenario')=='FULL_IPP','Invalid manifest')
    need(all(m.get(k)==v for k,v in identity().items()),'Baseline/input/checker changed after prepare')
    need(m['settings']==settings(run) and m['settings_sha256']==sha(run/'run_settings.txt') and m['binding_sha256']==sha(run/'registered_sources.tsv'),'Settings or source bindings changed')
    return m
def epb(data):
    out=bytearray();zeros=0
    for b in data:
        if zeros==2 and b<=3:out.append(3);zeros=0
        out.append(b);zeros=zeros+1 if b==0 else 0
    return bytes(out)
def headers(stream,pic):
    starts=list(re.finditer(rb'\x00\x00\x00\x01|\x00\x00\x01',stream))
    types=[15,16,8] if pic==0 else [0]
    need(len(starts)==len(types) and starts[0].start()==0 and all(x.end()-x.start()==4 for x in starts),'Unexpected Annex B prefix/count')
    bodies=[];sizes=[]
    for i,m in enumerate(starts):
        end=starts[i+1].start() if i+1<len(starts) else len(stream)
        body=stream[m.end():end]
        need(len(body)>2 and body[:2]==bytes((0,(types[i]<<3)|1)),f'pic {pic} NAL {i} header mismatch')
        bodies.append(body[2:]);sizes.append(end-m.start())
    if pic==0:need(bodies[:2]==[epb(SPS),epb(PPS)],'Actual SPS/PPS differs from frozen filterless profile')
    need(bodies[-1].startswith(epb(PREFIX[pic])) and len(bodies[-1])>len(PREFIX[pic]),f'pic {pic} PH/SH or CABAC payload missing')
    return sizes
def parse_capture(run):
    txt=(run/'simulate.log').read_text(errors='replace')
    need(not re.search(r'(?im)^\s*(?:#\s*)?(?:fatal\b|error\b|critical warning\b)|\$fatal\s+called',txt),'XSIM fatal/error/critical warning')
    starts=re.findall(r'DV_TB_V1_START scenario=(\w+) target=(\d+) seed=5bcd1234 cap=(\d+)',txt)
    need(len(starts)==1 and starts[0][:2]==('FULL_IPP','135'),'Missing/duplicate FULL_IPP startup')
    cap=int(starts[0][2]);need(16<=cap<=67108864,'Bad cap')
    need(re.findall(r'DV_CAPTURE_PASS scenario=(\w+) pictures=(\d+)\b',txt)==[('FULL_IPP','3')],'Missing/duplicate final capture')
    def rec(p):return [tuple(map(int,x)) for x in re.findall(p,txt)]
    cov=rec(r'DV_CTU_COVERAGE_PASS id=(\d+) cells=(\d+) recon=(\d+) original_beats=(\d+) coeff_words=(\d+) groups_total=(\d+)')
    expected=[(i,256,24576,3072,6144) if i<120 else (i,112,10752,1344,2688) for i in range(135)]
    need([x[:5] for x in cov]==expected*3,'CTU coverage mismatch')
    for p in range(3):
        grp=[x[5] for x in cov[p*135:(p+1)*135]]
        need(grp[0]>0 and all(b>=a for a,b in zip(grp,grp[1:])),'CTU group coverage mismatch')
    wb=rec(r'FILTERLESS_CTU_WRITEBACK_PASS id=(\d+) cumulative_rows=(\d+)')
    need(wb==[(i,(i+1)*6144 if i<120 else 120*6144+(i-119)*2688) for i in range(135)]*3,'CTU writeback mismatch')
    retired=rec(r'DV_CTU_PASS pic=(\d+) ctus=(\d+) cus=(\d+) bins=(\d+) cycle=(\d+)')
    need([x[:2] for x in retired]==[(p,i+1) for p in range(3) for i in range(135)],'CTU retire mismatch')
    need(all(x[2]>0 and x[3]>0 for x in retired) and all(b[4]>a[4] for a,b in zip(retired,retired[1:])),'CTU progress mismatch')
    # A wrap is due at zero-based global CU ordinals 21845, 43690, ...
    expected_wraps=[]; total=0; previous=0
    for p,ctu,cus,bins,cycle in retired:
        if ctu==1:previous=0
        delta=cus-previous
        need(0<delta<=(256 if ctu<=120 else 112),'Illegal per-CTU CU count')
        for ordinal in range((total//21845+1)*21845,total+delta,21845):
            expected_wraps.append((ordinal,p,ctu-1))
        if total>0 and total%21845==0:
            expected_wraps.append((total,p,ctu-1))
        total+=delta;previous=cus
    expected_wraps.sort()
    need(rec(r'DV_TU_ID_WRAP_PASS ordinal=(\d+) pic=(\d+) ctu=(\d+) base=0000')==expected_wraps,'TU ID wrap marker mismatch')
    marks=rec(r'DV_PICTURE_CAPTURE_PASS pic=(\d+) ctus=(\d+) bytes=(\d+) cycles=(\d+) inter=(\d+) integer_mv=(\d+) fractional_mv=(\d+)')
    with (run/'picture_statistics.csv').open(newline='') as f:rows=list(csv.DictReader(f))
    need(len(rows)==len(marks)==3,'Wrong picture row/marker count')
    stream=(run/'encoded.266').read_bytes();offset=0;out=[];last_end=None
    for p,r in enumerate(rows):
        st,en,c,g,b,n,im,fm=(int(r[k]) for k in ('start_cycle','end_cycle','cycles','gap_before_cycles','au_bytes','nal_count','integer_mv_cus','fractional_mv_cus'))
        need(r['picture_id']==str(p) and r['picture_type']==('I' if p==0 else 'P') and st>=0 and c==en-st>0 and g==(0 if p==0 else st-last_end)>=0 and 0<b<=cap and n==(3 if p==0 else 1),'Invalid picture statistics')
        mid,ct,mb,mc,inter,mi,mf=marks[p]
        need((mid,ct,mb,mc,mi,mf)==(p,135,b,c,im,fm) and min(inter,im,fm)>=0 and inter==im+fm and (inter==0 if p==0 else inter>0),'Picture marker/MV mismatch')
        rr=retired[p*135:(p+1)*135]
        need(st<=rr[0][4]<=rr[-1][4]<=en and inter<=rr[-1][2],'CTU cycle/CU count mismatch')
        slot=int(r['desc_slot']);base=int(r['desc_base_hex'],16)
        need(slot in (0,1) and base==(0x04000000 if slot==0 else 0x08000000),'Descriptor slot/base mismatch')
        au=stream[offset:offset+b];need(len(au)==b,'Truncated AU')
        sizes=headers(au,p);offset+=b;last_end=en
        out.append(dict(picture_id=p,picture_type=r['picture_type'],cycles=c,gap_before_cycles=g,start_cycle=st,end_cycle=en,au_bytes=b,nal_sizes_bytes=sizes,ctus=135,inter_cus=inter,integer_mv_cus=im,fractional_mv_cus=fm,cus=rr[-1][2],bins=rr[-1][3]))
    need(offset==len(stream),'Extra bitstream bytes')
    need(sum(x['integer_mv_cus'] for x in out)>0 and sum(x['fractional_mv_cus'] for x in out)>0,'Missing integer/fractional motion coverage')
    need((run/'rtl_recon.yuv').stat().st_size==3*FRAME_BYTES,'Wrong RTL reconstruction length')
    return cap,out
def decoder_log(txt):
    need(re.search(r'(?i)\b(?:VTM\s+Decoder\s+Version|VTM\s+version|Decoder\s+Version)\s+24\.0(?![\d.])',txt),'Expected VTM 24.0 banner')
    need(not re.search(r'(?im)\b(?:warning|fatal|error|exception|conceal(?:ment|ed|ing)?|non.conform(?:ant|ance))\b',txt),'Decoder log requires review')
    poc=re.findall(r'(?m)^\s*POC\s+(-?\d+)\b([^\n]*)',txt)
    need(len(poc)==3 and all(x[0]==str(i) and re.search(r'(?i)\b'+('I' if i==0 else 'P')+r'[- ]SLICE\b',x[1]) for i,x in enumerate(poc)),'Expected POC 0/I,1/P,2/P')
def plane(f,n):
    b=f.read(2*n);need(len(b)==2*n,'Truncated plane')
    a=array.array('H');a.frombytes(b)
    if sys.byteorder!='little':a.byteswap()
    need(max(a)<=1023,'Sample outside 10-bit range')
    return a
def compare(rtl,dec):
    need(rtl.stat().st_size==dec.stat().st_size==3*FRAME_BYTES,'Wrong recon size / number of pictures')
    results=[]
    with rtl.open('rb') as a,dec.open('rb') as b:
        for p in range(3):
            for name,w,h in PLANES:
                x,y=plane(a,w*h),plane(b,w*h);n=w*h;mm=ae=se=mx=0;first=None
                for i,(u,v) in enumerate(zip(x,y)):
                    d=abs(u-v)
                    if d:
                        mm+=1;ae+=d;se+=d*d;mx=max(mx,d)
                        if first is None:first=dict(picture=p,plane=name,x=i%w,y=i//w,rtl=u,decoder=v)
                results.append(dict(picture_id=p,plane=name,samples=n,mismatches=mm,mismatch_percent=100*mm/n,mae=ae/n,rmse=math.sqrt(se/n),max_abs_error=mx,first_mismatch=first))
    return results
def csv_save(path,rows):
    with path.open('w',newline='') as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
def performance(pics,status):
    rows=[];span=pics[-1]['end_cycle']-pics[0]['start_cycle']
    for p in pics+[dict(picture_id='GOP',picture_type='IPP',cycles=span,au_bytes=sum(x['au_bytes'] for x in pics),gap_before_cycles=sum(x['gap_before_cycles'] for x in pics))]:
        n=3 if p['picture_id']=='GOP' else 1
        for mhz in (100,150,200):
            rows.append(dict(picture_id=p['picture_id'],picture_type=p['picture_type'],cycles=p['cycles'],gap_cycles=p['gap_before_cycles'],assumed_clock_mhz=mhz,estimated_fps=n*mhz*1e6/p['cycles'],annex_b_bytes=p['au_bytes'],raw_information_bits=n*31104000,compression_ratio=n*3888000/p['au_bytes'],status=status))
    return rows
def evaluate(run,decoder,revision,strict=True):
    need(run.is_dir(),'Run directory missing')
    out=Path(tempfile.mkdtemp(prefix='evaluation_ipp_',dir=run))
    print('Evaluation directory:',out,flush=True)
    s=dict(status='FAIL',scenario='FULL_IPP',manual_review_required=True,full_signoff=False,provenance_status='NOT_QUALIFIED',known_dv02_reconstruction_failure=True)
    try:
        if strict:
            m=load_manifest(run);s['provenance_status']='PRE_RUN_MANIFEST_RECHECKED';s['manifest_sha256']=sha(run/'run_manifest.json')
        else:s['provenance_status']='POST_RUN_ONLY_NOT_QUALIFIED'
        hashes={x:sha(run/x) for x in FILES};s['artifacts_sha256']=hashes
        cap,pics=parse_capture(run);s.update(pictures=pics,ctus=405,cap_bytes=cap,capture_gate='PASS')
        if strict:need(cap==int(m['settings']['cap_bytes']),'Capture cap changed')
        with (run/'rtl_recon.yuv').open('rb') as f:
            for _ in range(3):
                for _,w,h in PLANES:plane(f,w*h)
        need(decoder.is_file(),'Decoder executable missing')
        need(not strict or bool(revision and revision.strip()),'Declare clean VTM source tag/commit for strict evaluation')
        binary_sha=sha(decoder);dec=out/'decoder_recon.yuv'
        cmd=[str(decoder.resolve()),'-b',str((run/'encoded.266').resolve()),'-o',str(dec.resolve()),'--OutputBitDepth=10']
        s.update(decoder_command=cmd,decoder_binary_sha256=binary_sha,decoder_revision_user_declared=revision)
        with (out/'decoder.log').open('w',encoding='utf-8') as f:r=subprocess.run(cmd,stdout=f,stderr=subprocess.STDOUT,cwd=out)
        s.update(decoder_exit=r.returncode,decoder_log_sha256=sha(out/'decoder.log'))
        need(r.returncode==0,'VTM returned nonzero')
        decoder_log((out/'decoder.log').read_text(errors='replace'))
        s['decoder_gate']='PASS'
        results=compare(run/'rtl_recon.yuv',dec)
        mismatch=sum(x['mismatches'] for x in results)
        s.update(reconstruction_gate='FAIL' if mismatch else 'PASS',plane_results=results,recon_samples=sum(x['samples'] for x in results),recon_mismatches=mismatch,decoder_recon_sha256=sha(dec))
        need(all(sha(run/x)==h for x,h in hashes.items()) and sha(decoder)==binary_sha,'Capture or decoder changed while evaluating')
        status='DIAGNOSTIC_RECON_FAIL' if mismatch else ('PASS_AUTOMATED_PENDING_LOG_REVIEW' if strict else 'PASS_RECON_PENDING_PROVENANCE')
        s['status']=status
        csv_save(out/'drift_summary.csv',[{k:v for k,v in x.items() if k!='first_mismatch'} for x in results])
        csv_save(out/'performance_summary.csv',performance(pics,status))
        if mismatch:
            print('DV03_DIAGNOSTIC_RECON_FAIL mismatches=',mismatch)
            return 1
        print('DV03_RECON_PASS (manual review / provenance policy still applies)')
        return 0
    except (OSError,ValueError,KeyError,IndexError,subprocess.CalledProcessError) as e:
        s.update(status='FAIL',failure=str(e));print('DV03_GATE_FAIL:',e,file=sys.stderr);return 1
    finally:save(out/'verification_summary.json',s)
def main():
    p=argparse.ArgumentParser(description=__doc__);sub=p.add_subparsers(dest='action',required=True)
    a=sub.add_parser('prepare');a.add_argument('--run',required=True,type=Path)
    for action in ('evaluate','evaluate-existing'):
        a=sub.add_parser(action);a.add_argument('--run',required=True,type=Path)
        a.add_argument('--decoder',type=Path,default=Path.home()/'H266_VVC/VTM_trace/bin/DecoderAppStatic')
        a.add_argument('--decoder-revision')
    a=p.parse_args()
    try:
        if a.action=='prepare':prepare(a.run.resolve());return 0
        return evaluate(a.run.resolve(),a.decoder.expanduser().resolve(),a.decoder_revision,a.action=='evaluate')
    except (OSError,ValueError,KeyError,IndexError,subprocess.CalledProcessError) as e:
        print('DV03_GATE_FAIL:',e,file=sys.stderr);return 1
if __name__=='__main__':sys.exit(main())
