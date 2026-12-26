# H.266/VVC Encoder — Current portable project context

Revision DOC-REFRESH-01 — 2026-12-25. Supersedes December 15 DBF-on / AXI128 original input status. This document describes the thesis-selected architecture; actual source and user build settings must be independently established.

## Goals
Design restricted H.266/VVC hardware in SystemVerilog from YUV to bitstream, including reconstructed reference loop. Target: Full HD 1080p30 primary, 1080p60 stretch. 200 MHz candidate frequency, not physical signoff. Board target PZ-KU5P-KFB, xcku5p-ffvb676-2-i. Functional gates: independently decode RTL bitstream with VTM-24.0 and zero Y/Cb/Cr mismatch, first I then I/P/P; complete supervisor-required documented JVET testcase. Thesis omits synthesis/implementation/timing evaluation for now; publication can require separate physical evaluation.

## Frozen profile
| Item | Decision |
|---|---|
| Geometry | Full HD only 1920x1080, YUV420 10-bit LE16; 3,110,400 samples / 6,220,800 bytes per frame |
| CTU | 128x128 Y, 64x64 chroma; 15x9 raster =135 CTUs; 120 full, 15 bottom partial (56 Y/28 chroma valid rows) |
| Partition | Single tree QT/BT/TT; min luma CU8, max32; rectangular permitted by legality; max MTT depth3; A2-BQT; TU=CU |
| Pictures | I then P, low-delay, single active previous L0, uni-pred; frozen one slice/tile profile |
| Intra | Planar/DC/Angular, PDPC/SAD, implemented candidate policy; no claim full VTM RDO or all-mode normative proof |
| Inter | AMVP only; IME ±16 square full search (1089 candidates), padded window; 9-SAD quadratic FME to quarter-pel; MC luma 8 taps phase 1/16, chroma 4 taps phase 1/32 |
| Transform | DCT-II and IDCT-II only. MTS mode0, LFNST, transform skip, SBT, ISP, joint CbCr OFF |
| Quantization | Fixed QP Y/Cb/Cr 22/23/24 (prime34/35/36), identity chroma table for profile. Runtime QP/rate control not demonstrated |
| Exclusions | Merge/Skip selection, Affine, MMVD, TMVP, GEO, CIIP, DMVR, BDOF, BCW, SMVD, AMVR/IMV, IBC, B/L1, bi-pred |
| In-loop | Filterless: DBF/SAO/ALF/CC-ALF/LMCS OFF |
| Output | Hardware syntax/CABAC/HLS/NAL Annex B + AXI bitstream write, owned/committed AU |

INT01 VVC_ENCODER_SYSTEM_TOP explicitly passes PARA_MTS_MODE=0 to encoder and output chain. Legacy MTS RTL may remain inactive, not automatically physically removed. Avoid claiming new area/throughput gain from disabling a tool already off. Changing QP requires consistent header, Q/IQ, CABAC context and reconstruction propagation.

## Architecture
- CTU Input V2: AXI512, single outstanding, four slots, four-way datapath with XOR banking, pipelined address and row FIFO, prefetch. Mode 000 512 bits (4x8) for Partition; mode110 compatibility 128 bits low for other consumers. Full CTU 768 beats; bottom partial 336 DDR beats + padding; 97,200 actual original AXI512 beats/frame.
- Partition V2: parallel tile loader/two feature extractors, hierarchical feature builder/memory/query, Force Bypass for mandatory legal QT, existing node stack/controller and leaf/syntax output. IDTV bias experiments 292/1300 affect workload and quality, not frozen production defaults. SYS-PERF explicitly uses 1300/high_shift1.
- Intra V2: native lanes 8/16/32, Original CU Cache, adaptive geometry, Planar/DC/Angular H/V, shared PDPC/SAD, candidate store/winner replay, 40-bit compatible prediction (4x10). TIM02 registered candidate descriptor/atomic admission, TIM03AB two elastic boundaries Prediction→PDPC→Output. INT01 archive overrides L16; latest L8 short regression is distinct from archive. Latest FULL_I exact local configuration not captured.
- Inter: reconfigurable shared IME array, SAD FME, MC transpose memory and 8 luma/4 chroma lanes, AMVP/MVD separate from final MV, DPB. Earlier subsystem tests distinct from current full encoder.
- TQ/IQ/IT: separable DCT-II, transpose, integer scaling/rounding, coefficient store for reconstruction and CABAC. DSP odd transform changes examined in previous milestones; no physical mapping claim.
- Reconstruction: clip 0..1023, CU commit/availability, local/edge/above reference storage, filterless writeback and DPB lifecycle. Access unit publication after write completion and associated picture lifecycle; no uncommitted data success.
- CABAC: syntax adapters and storage, binarization, context, regular/bypass/termination, arithmetic coding and byte output; HLS/NAL + AXI128 write with exact committed length. Logical original512 read, reference/recon256 R/W, bitstream128 write. No physical external DDR claim.

## Source and state
Functional lineage: TIM03AB → INTRA_V2_INT01 complete 358 SV source tree (L16) → DEBUG02B guarded one-file Planar-Y PDPC reference correction. User used old Encoder, not SYS-PERF. SYS-V2-PERF-01 differs in three RTL files and is a separate unverified profiling candidate. User's latest working Windows source identity not captured; never silently merge. See VVC_SOURCE_BASELINES.md.

Latest corrected FULL_I: Y mismatch 136,484/2,073,600 (6.581983%); Cb/Cr 0/518,400 each; overall 95.612011% match; 85 failed CTUs; BIT-EXACT FAIL. Earlier one-frame baseline 842,028 Y mismatches, chroma exact; reduction 83.79% across separate runs. First raster mismatch latest (1810,8). Remaining cause OPEN. New full-frame cycles not supplied. Evidence ledger has detailed tests.

## Throughput and thesis
At hypothetical 200 MHz, 1080p30: 6,666,667 cycles/frame, ~49,383/CTU; 60: 3,333,333 cycles/frame, ~24,691/CTU. Old FULL_I measured 50,535,666 cycles, ≈3.96 estimated fps, gap 7.58x/15.16x. No conclusion for patched full frame yet. Standalone stage service cycles are not additive if overlap; profile workload/stall/ownership and inter-CU dependencies before optimizing TQ/CABAC/Inter.

Thesis Ch1/2 completed by user; Bao_cao_VVC_Encoder_Chuong_3_den_7.docx draft covers architecture/optimization/DV/results/limitations, figure placeholders. DCT-only intentional reduced profile. Potential research topics CTU+Partition, scalable Intra, reconfigurable Inter, full Encoder after verification. Need literature and controlled experiments; no publication acceptance claim.
