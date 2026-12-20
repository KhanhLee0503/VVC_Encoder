#!/usr/bin/env python3
"""CLEAN02 FULL_I run provenance, strict capture gate, VTM decoder and metrics."""
import argparse, array, csv, hashlib, json, math, re, subprocess, sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
FROZEN=ROOT/'docs/verification/FROZEN_INPUT_SHA256.json'
INPUT=ROOT/'02_sim/vectors/verification/original_i.yuv'
TB=ROOT/'01_tb/TB_VVC_ENCODER_SYSTEM.sv'
FRAME_BYTES=6220800
PLANES=(('Y',1920,1080),('Cb',960,540),('Cr',960,540))
INPUT_SHA='a3aaebffe3f134e8750626141429490ac37c5b914037111780c5082cd06f9808'
# Already qualified header fixture from CLEAN02 TB_FILTERLESS_HLS, raw RBSP.
SPS=bytes.fromhex('000d02408000000f02004391a805c88d910a4044e8012d4020420010')
PPS=bytes.fromhex('000007810021c8b809510510')
IDR_PREFIX=bytes.fromhex('c40180')
def need(ok,msg):
    if not ok: raise ValueError(msg)
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,d): p.write_text(json.dumps(d,indent=2)+'\n',encoding='utf-8')
def baseline():
    subprocess.run([sys.executable,str(ROOT/'tools/check_verification_baseline.py')],check=True)
    need(INPUT.stat().st_size==FRAME_BYTES and sha(INPUT)==INPUT_SHA,'Frozen input differs')
    return dict(frozen_manifest_sha256=sha(FROZEN),filelist_sha256=sha(ROOT/'00_src/encoder.f'),
                tb_sha256=sha(TB),input_sha256=sha(INPUT),input_bytes=FRAME_BYTES,
                checker_sha256=sha(Path(__file__)),setup_sha256=sha(Path(__file__).with_name("setup_full_i.tcl")))
def read_settings(run):
    items=dict(x.split('=',1) for x in (run/'run_settings.txt').read_text().splitlines() if '=' in x)
    expected=dict(scenario='FULL_I',part='xcku5p-ffvb676-2-i',production_top='VVC_ENCODER_SYSTEM_TOP',
                  simulation_top='TB_VVC_ENCODER_SYSTEM',rtl_count='346',defines='NONE',xpm_memory='YES',
                  seed='5bcd1234',clock_period_ns='10')
    need(all(items.get(k)==v for k,v in expected.items()),'Bad run settings')
    need(16<=int(items['cap_bytes'])<=67108864,'Bad capture cap')
    need(bool(items.get('vivado_version')),'Missing Vivado version')
    return items
def check_binding(run):
    fd=run/'registered_sources.tsv'
    with fd.open(newline='') as f: rows=list(csv.DictReader(f,delimiter='\t'))
    expected=[x.strip() for x in (ROOT/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.strip().startswith(('#','//'))]+['01_tb/TB_VVC_ENCODER_SYSTEM.sv']
    need(len(rows)==347 and sorted(r['relative_path'] for r in rows)==sorted(expected),'Incomplete binding inventory')
    settings=read_settings(run)
    # Tcl already checks exact canonical paths; also check saved native paths
    # against that recorded root, even when Python runs in WSL.
    root=settings['root'].replace('\\','/').rstrip('/')
    for r in rows:
        actual=r['registered_path'].replace('\\','/')
        want=root+'/'+r['relative_path']
        if re.match(r'^[A-Za-z]:',want): actual,want=actual.lower(),want.lower()
        need(actual==want,'Wrong registered path '+actual)
    return sha(fd)
def prepare(run):
    need(not (run/'run_manifest.json').exists(),'Run manifest exists; create new run for retry')
    need(not any((run/x).exists() for x in ('encoded.266','rtl_recon.yuv','picture_statistics.csv','simulate.log')),'Prepare before simulation in a fresh directory')
    d=baseline()
    d.update(scenario='FULL_I',settings_sha256=sha(run/'run_settings.txt'),binding_sha256=check_binding(run),
             settings=read_settings(run),status='PRE_RUN_PROVENANCE_ONLY')
    save(run/'run_manifest.json',d)
    print('DV02A_PREPARE_PASS (provenance only)')
def load_manifest(run):
    m=json.loads((run/'run_manifest.json').read_text())
    need(m.get('status')=='PRE_RUN_PROVENANCE_ONLY' and m.get('scenario')=='FULL_I','Use prepare before launch')
    now=baseline()
    need(all(m.get(k)==v for k,v in now.items()),'Baseline changed after prepare')
    need(m['settings_sha256']==sha(run/'run_settings.txt') and m['binding_sha256']==check_binding(run),'Settings or source inventory changed')
    return m
def epb(data):
    out=bytearray(); zeros=0
    for b in data:
        if zeros==2 and b<=3:
            out.append(3); zeros=0
        out.append(b); zeros=zeros+1 if b==0 else 0
    return bytes(out)
def headers(stream):
    # Frozen writer emits a four-byte prefix for every NAL, layer=0, TId+1=1.
    starts=list(re.finditer(rb'\x00\x00\x00\x01|\x00\x00\x01',stream))
    need(len(starts)==3 and starts[0].start()==0 and all(m.end()-m.start()==4 for m in starts),'Unexpected Annex B NAL count/prefix')
    nals=[]
    for i,m in enumerate(starts):
        end=starts[i+1].start() if i<2 else len(stream)
        body=stream[m.end():end]; typ=(15,16,8)[i]
        need(len(body)>2 and body[:2]==bytes((0,(typ<<3)|1)),f'NAL {i} header/type/layer/TId mismatch')
        nals.append(body[2:])
    need(nals[0]==epb(SPS),'Actual SPS differs from frozen Full HD filterless profile')
    need(nals[1]==epb(PPS),'Actual PPS differs from frozen DBF-disabled profile')
    need(nals[2].startswith(epb(IDR_PREFIX)) and len(nals[2])>len(IDR_PREFIX),'Actual IDR PH/SH prefix or CABAC payload missing')
    return [starts[i+1].start()-m.start() if i<2 else len(stream)-m.start() for i,m in enumerate(starts)]
def parse_capture(run, log, cap):
    txt=log.read_text(errors='replace')
    need(not re.search(r'(?im)^\s*(?:#\s*)?(?:fatal\b|error\b|critical warning\b)|\$fatal\s+called',txt),'XSIM log contains fatal/error/critical warning')
    def records(p): return [tuple(map(int,m)) for m in re.findall(p,txt)]
    start=re.findall(r'DV_TB_V1_START scenario=(\w+) target=(\d+) seed=5bcd1234 cap=(\d+)',txt)
    need(start==[('FULL_I','135',str(cap))],'Missing/duplicate FULL_I startup')
    need(len(re.findall(r'DV_CAPTURE_PASS scenario=FULL_I pictures=1\b',txt))==1,'Missing/duplicate final capture marker')
    coverage=records(r'DV_CTU_COVERAGE_PASS id=(\d+) cells=(\d+) recon=(\d+) original_beats=(\d+) coeff_words=(\d+) groups_total=(\d+)')
    expected=[(i,256,24576,3072,6144) if i<120 else (i,112,10752,1344,2688) for i in range(135)]
    need([x[:5] for x in coverage]==expected,'CTU coverage mismatch')
    need(all(coverage[i][5]>=coverage[i-1][5] for i in range(1,135)) and coverage[-1][5]>0,'Group coverage mismatch')
    wb=records(r'FILTERLESS_CTU_WRITEBACK_PASS id=(\d+) cumulative_rows=(\d+)')
    need(wb==[(i,(i+1)*6144 if i<120 else 120*6144+(i-119)*2688) for i in range(135)],'CTU writeback mismatch')
    retired=records(r'DV_CTU_PASS pic=(\d+) ctus=(\d+) cus=(\d+) bins=(\d+) cycle=(\d+)')
    need([(x[0],x[1]) for x in retired]==[(0,i+1) for i in range(135)],'CTU retirement mismatch')
    need(all(x[2]>0 and x[3]>0 for x in retired) and all(retired[i][4]>retired[i-1][4] for i in range(1,135)),'CTU progress mismatch')
    pic=records(r'DV_PICTURE_CAPTURE_PASS pic=(\d+) ctus=(\d+) bytes=(\d+) cycles=(\d+) inter=(\d+) integer_mv=(\d+) fractional_mv=(\d+)')
    with (run/'picture_statistics.csv').open(newline='') as f: rows=list(csv.DictReader(f))
    need(len(rows)==1,'Expected one picture statistics row')
    r=rows[0]
    st,en,c,g,b,n,im,fm=(int(r[k]) for k in ('start_cycle','end_cycle','cycles','gap_before_cycles','au_bytes','nal_count','integer_mv_cus','fractional_mv_cus'))
    need(r['picture_id']=='0' and r['picture_type']=='I' and st>=0 and en-st==c>0 and g==0 and 0<b<=cap and n==3 and im==fm==0,'Bad picture statistics')
    need(pic==[(0,135,b,c,0,0,0)],'Picture marker/statistics mismatch')
    need(st<=retired[0][4] and retired[-1][4]<=en,'CTU cycles outside measured picture span')
    slot=int(r['desc_slot']); base=int(r['desc_base_hex'],16)
    need(slot in (0,1) and base==(0x04000000 if slot==0 else 0x08000000),'Descriptor slot/base mismatch')
    stream=(run/'encoded.266').read_bytes()
    need(len(stream)==b,'Bitstream descriptor byte mismatch')
    sizes=headers(stream)
    need((run/'rtl_recon.yuv').stat().st_size==FRAME_BYTES,'Wrong reconstructed capture length')
    return dict(cycles=c,au_bytes=b,nal_sizes_bytes=sizes,start_cycle=st,end_cycle=en,slot=slot,base_hex=hex(base),ctus=135)
def plane(f,w,h):
    data=f.read(2*w*h); need(len(data)==2*w*h,'Truncated plane')
    a=array.array('H'); a.frombytes(data)
    if sys.byteorder!='little': a.byteswap()
    need(max(a)<=1023,'Sample outside unsigned 10-bit range')
    return a
def compare(rtl, dec):
    need(rtl.stat().st_size==dec.stat().st_size==FRAME_BYTES,'Expected exactly one compact reconstructed picture')
    counts={}; first=None
    with rtl.open('rb') as a, dec.open('rb') as b:
        for name,w,h in PLANES:
            x,y=plane(a,w,h),plane(b,w,h); mm=0
            for i,(u,v) in enumerate(zip(x,y)):
                if u!=v:
                    mm+=1
                    if first is None: first=dict(plane=name,x=i%w,y=i//w,rtl=u,decoder=v)
            counts[name]={'samples':w*h,'mismatches':mm}
    return counts,first
def check_decoder_log(txt):
    need(re.search(r'(?i)\b(?:VTM\s+Decoder\s+Version|VTM\s+version|Decoder\s+Version)\s+24\.0(?![\d.])',txt),'Decoder banner does not establish VTM 24.0; review actual version')
    need(not re.search(r'(?im)\b(?:warning|fatal|error|exception|conceal(?:ment|ed|ing)?|non.conform(?:ant|ance))\b',txt),'Decoder log requires review: warning/error/concealment')
    poc=re.findall(r'(?m)^\s*POC\s+(-?\d+)\b([^\n]*)',txt)
    need(len(poc)==1 and poc[0][0]=='0' and re.search(r'(?i)\bI[- ]SLICE\b',poc[0][1]),'Expected one decoded POC 0 I-slice')
def evaluate(run, decoder, revision):
    need(not (run/'verification_summary.json').exists(),'Evaluation already exists; preserve run, use a fresh evaluation copy for retry')
    m=load_manifest(run); cap=int(m['settings']['cap_bytes'])
    log=run/'simulate.log'
    summary=dict(status='FAIL',scope='DV02_FULL_I',source_manifest=m['frozen_manifest_sha256'],manual_review_required=True)
    try:
        capture=parse_capture(run,log,cap); summary.update(capture)
        # Check capture range before external decoding.
        with (run/'rtl_recon.yuv').open('rb') as f:
            for _,w,h in PLANES: plane(f,w,h)
        need(decoder.is_file() and bool(revision.strip()),'Supply built VTM-24.0 DecoderApp and source tag/commit')
        decoded=run/'decoder_recon.yuv'
        need(not decoded.exists() and not (run/'decoder.log').exists(),'Stale decoder output/log; preserve prior run')
        cmd=[str(decoder.resolve()),'-b',str((run/'encoded.266').resolve()),'-o',str(decoded.resolve()),'--OutputBitDepth=10']
        summary.update(decoder_command=cmd,decoder_binary_sha256=sha(decoder),decoder_source_revision_user_declared=revision,
                       artifacts_sha256={x:sha(run/x) for x in ('simulate.log','encoded.266','rtl_recon.yuv','picture_statistics.csv')})
        with (run/'decoder.log').open('w') as f: result=subprocess.run(cmd,stdout=f,stderr=subprocess.STDOUT)
        summary.update(decoder_exit=result.returncode,decoder_log_sha256=sha(run/'decoder.log'))
        need(result.returncode==0,'VTM decoder returned nonzero; see decoder.log')
        check_decoder_log((run/'decoder.log').read_text(errors='replace'))
        counts,first=compare(run/'rtl_recon.yuv',decoded)
        summary.update(plane_results=counts,first_mismatch=first,recon_mismatches=sum(v['mismatches'] for v in counts.values()),
                       decoder_recon_sha256=sha(decoded))
        need(first is None, f'Reconstructed samples differ: {first}')
        summary['status']='PASS_AUTOMATED_PENDING_LOG_REVIEW'
        # Primary metrics only, provisional until human evidence review.
        ratio=3888000/capture['au_bytes']
        with (run/'performance_summary.csv').open('w',newline='') as f:
            w=csv.writer(f); w.writerow(['cycles','assumed_clock_mhz','estimated_fps','annex_b_bytes','raw_information_bits','compression_ratio','reduction_percent','status'])
            for mhz in (100,150,200): w.writerow([capture['cycles'],mhz,mhz*1e6/capture['cycles'],capture['au_bytes'],31104000,ratio,100*(1-1/ratio),summary['status']])
        print('DV_FULL_DECODER_RECON_PASS FULL_I samples=3110400 mismatches=0 (automated; manual evidence review pending)')
    except (OSError, ValueError, KeyError, IndexError, subprocess.CalledProcessError) as e:
        summary['failure']=str(e); raise
    finally: save(run/'verification_summary.json',summary)
def main():
    p=argparse.ArgumentParser(); sub=p.add_subparsers(dest='action',required=True)
    a=sub.add_parser('prepare'); a.add_argument('--run',required=True,type=Path)
    a=sub.add_parser('evaluate'); a.add_argument('--run',required=True,type=Path); a.add_argument('--decoder',required=True,type=Path); a.add_argument('--decoder-revision',required=True)
    args=p.parse_args()
    try:
        if args.action=='prepare': prepare(args.run.resolve())
        else: evaluate(args.run.resolve(),args.decoder,args.decoder_revision)
    except (OSError,ValueError,KeyError,IndexError,subprocess.CalledProcessError) as e:
        print('DV02A_GATE_FAIL:',e,file=sys.stderr); return 1
    return 0
if __name__=='__main__': sys.exit(main())
