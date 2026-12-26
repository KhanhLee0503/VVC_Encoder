# Roadmap — 2026-12-25

Proposed work order, not authorization to make RTL changes. Documentation refresh only. Functional correctness before optimization.

| Step | Task and acceptance |
|---|---|
| NEXT-00 | Capture actual compiled source list/hashes and parameters (lane, QP prime, IDTV bias/high shift, MTS/filter flags), exact input and TB. Establish working functional lineage INT01+DEBUG02B, not SYS-PERF; no duplicate modules. |
| BITEXACT-DEBUG-03 (proposed) | Collect latest corrected full bitstream and matched RTL/decoder YUV. Locate first coding-order divergence, not just raster (1810,8). Use same CU/mode/coeff/QP/reference and VTM stage trace where available. Trace raw/filtered, base/post-PDPC, inverse residual, clip. Reproduce minimal failing case. |
| BITEXACT-DEBUG-04 (proposed) | Isolated correction only after demonstrated cause. Directed tests and regression L8/16/32; preserve prior Planar correction, no relaxed assertions. |
| DV-FULL-I | Full 135 CTUs, whole stream, clean decoder exit, exact zero errors Y/Cb/Cr. Record version, source/input hashes and logs. |
| DV-FULL-IPP | Directed then natural full I/P/P, 405 CTUs, proper coverage for P integer/fractional motion and DPB; zero mismatches all planes/frames. |
| DV-JVET | Confirm supervisor's accepted JVET testcase/sequence/config/QP; authorized input and exact frame count, VTM version and command. Store RTL bitstream, independent decode, compare metrics. Arbitrary rush_hour file is not proof of official testcase completion. |
| SYS-V2-PERF-01 | Review three candidate RTL changes; use independent branch/matched functional profile. Measure state/busy/stall/link/overlap and complete picture cycles. Do not compare different partition trees or policy to attribute architectural speedup. |
| TQ-V2-PERF-01 | Saturation and integrated per-size forward/quant/IQ/inverse latency/II/data occupancy; distinguish datapath II from TU setup and transpose stalls. |
| PERF-NEXT | Optimize measured bottleneck (TQ/CABAC/Inter/system scheduling as evidence dictates). Respect reconstruction dependency, CU ownership, context and syntax order; repeat exactness after every change. |
| THESIS/PUB | Update Ch6–7 with new evidence. Rate–distortion only after correctness: consistent QP propagation and multi-QP sequence runs, bitrate/AU size and original-vs-recon PSNR. Survey novelty and comparable papers; physical evaluation separate if approved. |

## Conventions
- First-divergence diagnostics: old decoder YUV is not reference for changed bitstream. Validate input/config, same new reconstruction pair, independent stage oracle. Check active valid before testing for X. Signed error skew is a clue not proof.
- Candidate 200 MHz hypothetical; 1080p30 primary, 1080p60 stretch. Record each picture type separately; distinguish wall-clock sim time, cycles, service/elapsed, exclusive vs overlap, regular/bypass bins. Do not sum overlapping active counts or assume a high standalone lane count guarantees system FPS.
- For comparisons use same input, source lineage, policy, QP, lane, backend. Bias changes algorithm/workload and quality; not pure microarchitecture.
- No added MTS, filters, coding tools, arbitrary QP sweep or 4K goal unless user changes frozen scope. Thesis omits synthesis/implementation/timing; physical evidence for paper remains future work.
