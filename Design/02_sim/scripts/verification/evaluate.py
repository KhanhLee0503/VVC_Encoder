#!/usr/bin/env python3
"""Offline full-picture correctness and measurement; not for DV-01 prefixes."""
import argparse, array, csv, json, math, re, subprocess, sys
from pathlib import Path
W,H=1920,1080
PLANES=(("Y",W,H),("Cb",W//2,H//2),("Cr",W//2,H//2))
FRAME_BYTES=6220800

def psnr(sse,count):
    return "inf" if sse==0 else 10*math.log10(1023**2*count/sse)

def metrics(n, cycles, gaps, size, sse, counts, mismatches, pid, typ):
    for mhz in (100,150,200):
        yield dict(scope="sequence" if pid=="" else "picture",picture_id=pid,picture_type=typ,
                   picture_count=n,cycles=cycles,gap_cycles=gaps,clock_mhz_assumed=mhz,
                   latency_ms=cycles/(mhz*1000),estimated_fps=n*mhz*1e6/cycles,
                   bitstream_bytes=size,video_fps=30,bitrate_mbps=8*size*30/n/1e6,
                   compression_ratio=3888000*n/size,
                   psnr_y_db=psnr(sse[0],counts[0]),psnr_cb_db=psnr(sse[1],counts[1]),
                   psnr_cr_db=psnr(sse[2],counts[2]),recon_mismatches=mismatches,status="ACCEPTED" if not mismatches else "DIAGNOSTIC_FAIL")

def read_plane(f,n):
    buf=f.read(2*n)
    if len(buf)!=2*n: raise ValueError("truncated plane")
    a=array.array("H"); a.frombytes(buf)
    if sys.byteorder!="little": a.byteswap()
    if max(a)>1023: raise ValueError("sample outside 10-bit range")
    return a

def nal_types(data):
    # Parse Annex B start codes; VVC NAL type is upper five bits of header byte 1.
    starts=list(re.finditer(rb"\x00\x00(?:\x00)?\x01",data))
    if not starts or any(data[:starts[0].start()]): raise ValueError("invalid Annex B prefix")
    types=[]
    for i,m in enumerate(starts):
        end=starts[i+1].start() if i+1<len(starts) else len(data)
        if end-m.end()<2: raise ValueError("truncated NAL")
        h0,h1=data[m.end():m.end()+2]
        if h0&0xc0 or not h1&7: raise ValueError("invalid VVC NAL header")
        types.append(h1>>3)
    return types

def evaluate(run, original, decoder, log):
    scenario=None
    txt=log.read_text(errors="replace")
    match=re.search(r"DV_CAPTURE_PASS scenario=(FULL_I|FULL_IPP) pictures=(1|3)",txt)
    if not match or re.search(r"(?im)^\s*(fatal:|error:)",txt):
        raise ValueError("no clean full capture PASS marker")
    scenario=match[1]; n=int(match[2])
    if n!=(1 if scenario=="FULL_I" else 3): raise ValueError("scenario count mismatch")
    observed=[tuple(map(int,m)) for m in re.findall(
        r"FILTERLESS_CTU_WRITEBACK_PASS id=(\d+) cumulative_rows=(\d+)",txt)]
    expected=[(i,(i+1)*6144 if i<120 else 120*6144+(i-119)*2688)
              for i in range(135)]*n
    if observed!=expected: raise ValueError("missing filterless CTU writeback evidence")
    rows=list(csv.DictReader((run/"picture_statistics.csv").open()))
    if len(rows)!=n: raise ValueError("wrong picture count")
    stream=(run/"encoded.266").read_bytes()
    prior_end=None; sizes=[]; durations=[]; gaps=[]; pos=0
    for i,r in enumerate(rows):
        if int(r["picture_id"])!=i or r["picture_type"]!=("I" if i==0 else "P"): raise ValueError("picture ID/type mismatch")
        st,en,c,g,b,nn=(int(r[x]) for x in ("start_cycle","end_cycle","cycles","gap_before_cycles","au_bytes","nal_count"))
        if st<0 or en-st!=c or c<=0 or g!=(0 if i==0 else st-prior_end) or g<0 or b<=0: raise ValueError("bad cycle or byte statistics")
        expected=[15,16,8] if i==0 else [0]
        if nn!=len(expected) or nal_types(stream[pos:pos+b])!=expected: raise ValueError("AU NAL mismatch")
        pos+=b; sizes.append(b); durations.append(c); gaps.append(g); prior_end=en
    if pos!=len(stream): raise ValueError("bitstream size mismatch")
    if n==3 and (not all(int(r["integer_mv_cus"])+int(r["fractional_mv_cus"])>0 for r in rows[1:])
                 or not sum(int(r["integer_mv_cus"]) for r in rows[1:])
                 or not sum(int(r["fractional_mv_cus"]) for r in rows[1:])): raise ValueError("Inter coverage absent")
    decoded=run/"decoder_recon.yuv"
    decoded.unlink(missing_ok=True)
    cmd=[str(decoder.resolve()),"-b",str((run/"encoded.266").resolve()),"-o",str(decoded.resolve()),"--OutputBitDepth=10"]
    with (run/"decoder.log").open("w") as f:
        result=subprocess.run(cmd,stdout=f,stderr=subprocess.STDOUT)
    if result.returncode!=0 or not decoded.exists(): raise ValueError("decoder failed; see decoder.log")
    paths=[original,run/"rtl_recon.yuv",decoded]
    if any(x.stat().st_size!=n*FRAME_BYTES for x in paths): raise ValueError("YUV size mismatch")
    allrows=[]; ss=[0,0,0]; cnt=[0,0,0]; mismatches=0; first=None
    with paths[0].open("rb") as fo,paths[1].open("rb") as fr,paths[2].open("rb") as fd:
        for i in range(n):
            sse=[]; counts=[]; mm=0
            for j,(name,w,h) in enumerate(PLANES):
                a,b,c=(read_plane(f,w*h) for f in (fo,fr,fd))
                s=sum((x-y)**2 for x,y in zip(a,c)); m=0
                for k,(x,y) in enumerate(zip(b,c)):
                    if x!=y:
                        m+=1
                        if first is None: first=dict(picture=i,plane=name,x=k%w,y=k//w,rtl=x,decoder=y)
                mm+=m; sse.append(s); counts.append(w*h); ss[j]+=s; cnt[j]+=w*h
            mismatches+=mm
            allrows.extend(metrics(1,durations[i],gaps[i],sizes[i],sse,counts,mm,i,rows[i]["picture_type"]))
    span=sum(durations)+sum(gaps)
    if span!=int(rows[-1]["end_cycle"])-int(rows[0]["start_cycle"]): raise ValueError("sequence span mismatch")
    allrows.extend(metrics(n,span,sum(gaps),sum(sizes),ss,cnt,mismatches,"","I" if n==1 else "IPP"))
    if mismatches:
        for r in allrows: r["status"]="DIAGNOSTIC_FAIL"
    with (run/"performance_summary.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(allrows[0])); w.writeheader(); w.writerows(allrows)
    summary=dict(scenario=scenario,pictures=n,decoder_command=cmd,decoder_exit=result.returncode,recon_samples=sum(cnt),recon_mismatches=mismatches,first_mismatch=first,status="PASS_EXECUTED" if not mismatches else "FAIL")
    (run/"verification_summary.json").write_text(json.dumps(summary,indent=2))
    if mismatches: raise ValueError(f"recon mismatches={mismatches}; first={first}")
    print("DV_FULL_DECODER_RECON_PASS",scenario,"samples="+str(sum(cnt)),"mismatches=0")

if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("--run",type=Path,required=True); p.add_argument("--original",type=Path,required=True)
    p.add_argument("--decoder",type=Path,required=True); p.add_argument("--sim-log",type=Path,required=True)
    a=p.parse_args()
    try: evaluate(a.run,a.original,a.decoder,a.sim_log)
    except (OSError,ValueError,KeyError,IndexError) as exc:
        print("DV_EVALUATION_FAIL",exc,file=sys.stderr); sys.exit(1)
