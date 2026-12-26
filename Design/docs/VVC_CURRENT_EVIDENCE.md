# Current verification / performance evidence — 2026-12-25

Status vocabulary: USER_REPORTED_PASS (actual user XSIM screenshot/log or confirmation), LOCAL_OFFLINE_PASS (file/trace analysis, not simulation), STATIC_ONLY (source/model/fixture checks), FAIL, OPEN, NOT_RUN. No blanket signoff.

## Functional results
| Milestone | Status | Scope |
|---|---|---|
| CTU Input V2 RTL01/02/03/05/06, Partition V2 RTL01–06 and integrated CTU+Partition | USER_REPORTED_PASS | Functional, equivalence, boundary/AXI/prefetch scenarios; no physical DDR guarantee |
| LANE10 | USER_REPORTED_PASS | Standalone Intra, 135 CTUs, 3600 CU, 9000 jobs |
| TIM02 descriptor | USER_REPORTED_PASS | 529 capture, 524 launch, 350 search, 174 Cr, faults3/abort1/stall1081/checks18880 |
| TIM02 integration | USER_REPORTED_PASS | L8/16/32; 10 CTU, 43 CU, 109 jobs |
| TIM03AB elastic chain | USER_REPORTED_PASS | Each L8/16/32: 2912 in, 2904 out, 8 flushed, checks28060 |
| TIM03AB integrated | USER_REPORTED_PASS | L8/16/32; 10 CTU, 43 CU, 109 jobs; checks 764527/657388/604477 |
| Inter earlier subsystem | USER_REPORTED_PASS | I/P/P 405 CTU 8100 jobs, 1080 trials, 4,059,578 cycles; not full encoder |
| Transform/DSP, CABAC targeted, OUT05 output chain | USER_REPORTED_PASS | Earlier tests; golden output replay not full pixel-driven conformance; no automatic transfer to newer build |
| Old integrated FIRST_CTU | USER_REPORTED_PASS | 1 CTU, 256 CU, 385597 cycles, old build |
| DEBUG01 V2 trace | LOCAL_OFFLINE_PASS (localization) | 3 CTUs 49152 Y, 5993 mismatch vs old decoder; no independent VTM stage oracle |
| DEBUG02A directed PDPC | USER_REPORTED_PASS | Each L8/16/32: 66 jobs, 15072 samples, 164 changed, 49 low/49 high clips, 256 bypass; replay raw430→429 and 431→432 |
| DEBUG02B integration | USER_REPORTED_PASS | L8 3 CTUs 92 CU 16803 bins 18432 coeff words 5444 groups 1059172 cycles; 828 captures (92 filtered,736 raw,460 chroma raw) |
| DEBUG02B arithmetic trace | LOCAL_OFFLINE_PASS | DEBUG02B_TRACE_POLICY_ARITHMETIC_PASS, 96256 arithmetic samples, 49152 Y selected trace samples. Policy/arithmetic checks, not independent decoder |
| Corrected FULL_I | FAIL | Latest user comparison below |
| Corrected FULL_IPP | OPEN | No exact closure after patch; earlier three-frame result FAIL |
| TQ/SYS profiling | STATIC_ONLY | Monitor scripts/fixtures; no measured full system utilization |
| Documented JVET case, QP/RD sweep | OPEN | Required JVET, no completed documented case or measured RD |
| Achieved 1080p30/60 or 200 MHz | OPEN | No physical closure; thesis excludes physical evaluation |

## Reconstruction comparison
Old three-frame user report: Y mismatch 2,854,626/6,220,800 (45.888407%), Cb/Cr 0; failed CTU405; FAIL. Not directly comparable to one frame.

Old FULL_I one-frame pair rechecked locally from upload/rtl_recon.yuv and decoder_recon.yuv (6,220,800 bytes each). Corrected one-frame results are user-supplied report, new full artifact pair not captured, no re-execution.

| Metric | Old one frame | Corrected one frame |
|---|---:|---:|
| Y samples | 2073600 | 2073600 |
| Y mismatch | 842028 | 136484 |
| Y mismatch % | 40.60706 | 6.581983 |
| Y MAE | 0.624609 | 0.109284 |
| Y RMSE | 1.213454 | 0.486025 |
| Y max error | 23 | 23 |
| Cb mismatch | 0/518400 | 0/518400 |
| Cr mismatch | 0/518400 | 0/518400 |
| Failed CTU | 135 | 85 |
| Overall match % | ~72.929 | 95.612011 |
| Status | FAIL | FAIL |

Reduction 705544/842028 ≈83.79% across separate encoded runs; not an isolated causal test. Latest first raster mismatch (1810,8) RTL345/VTM344; max at (1170,984) RTL603/VTM580. RTL>VTM9301, RTL<VTM127183; abs error 1:84010, 2:16689, 3:34828 (99.30% of mismatches <=3). Remnant cause unknown, must trace new earliest coding-order divergence. DEBUG01 actual earlier (32,1) Planar: base432 raw post434, inverse residual -4, recon430 vs VTM429; alternative filtered post433/recon429. DEBUG02B fixes legal Y Planar area>32 only. Other modes are not proven normatively correct; never globally switch all refs.

## Cycle metrics
| Scope | Baseline | Variant | Notes |
|---|---:|---:|---|
| Partition RTL06 no stall 135 CTUs | 1253127 | 372924 | 3.36x, -70.24% |
| Partition severe stall | 1945107 | 443425 | 4.39x, specific test |
| Intra LANE10 elapsed L16→L32 | 2714227 | 2408568 | -11.26%; service 2488805→2183146 |
| TIM02→TIM03AB L8 elapsed | 30029 | 30702 | +673 |
| TIM02→TIM03AB L16 elapsed | 25437 | 26122 | +685 |
| TIM02→TIM03AB L32 elapsed | 23167 | 23847 | +680 |
| Old FULL_I full encoder | 50535666 | new not supplied | 80966 AU bytes, 3 NALs; hypothetical 3.96 fps @200MHz |

Old partition bias trial, four CTUs: 1024 CU/1810291 cycles vs 64 CU/1377540 cycles with bias1300; ~23.91% observed reduction, NOT controlled benchmark. QP/partition/workload and actual build need identity. Bias affects compression. 200MHz hypothetical cycle budgets 6.6667M/3.3333M for 30/60 fps; old gaps 7.58x/15.16x. No current corrected FULL_I cycle or physical frequency. No summing overlapping stage active counts or extrapolating few CTUs as certified FPS.

## Closure
Require all 135 CTUs per picture, complete AU bitstream, clean independent VTM decode of exact RTL bitstream, 6,220,800 bytes/frame, zero Y/Cb/Cr mismatches; archive input/config/build hashes, XSIM and VTM logs. I/P/P needs 405 CTUs plus matched Inter and reference lifecycle checks. Policy or coverage PASS, low MAE, decoder exit alone, or old oracle comparison are insufficient.
