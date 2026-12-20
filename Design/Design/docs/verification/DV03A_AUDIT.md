# DV-03A — Full HD I/P/P Testbench Audit & Verification Environment Preparation
## Baseline and scope
- DV02A-prepared VVC_ENCODER_CLEAN02, 346 active production SystemVerilog files, 42 TB-tree files. Frozen-input checker validates 411 inputs. Frozen manifest SHA256: 5d8893d7d1dddb96ba65dd61b1d00b9924b98713db002b811badb2d7c56e51d5.
- Full HD 1920x1080, YUV420 10-bit stored as little-endian 16-bit samples, CTU128, raster 15x9 = 135 CTUs, 405 over I/P/P. 120 full and 15 bottom partial CTUs per picture (128x56 luma). Low-delay P, one active L0, filterless, MTS OFF. No Small Picture or RTL architecture change.
- DV01 regression PASS reported by owner. DV02 real one-picture capture decodes with VTM 24.0, but 72,422 Y samples differ, Cb/Cr match. 43,725,776 cycles and 50,796 bitstream bytes. No pre-run provenance for that run. DV02 remains an open reconstruction defect and must not be marked PASS based on small error or successful decode. DV03 may proceed diagnostically; it cannot waive that defect.

## Source audit
| Item | Existing coverage / preparation |
|---|---|
| Full-system TB | TB_VVC_ENCODER_SYSTEM.sv instantiates actual VVC_ENCODER_SYSTEM_TOP; FULL_IPP selects 135 CTUs and picture_limit=3. Same TB as DV02; no forced internal payload or replacement encoder. |
| AXI memory | TB models original, reference and bitstream paths. Generation and lane checks protect reference reads/capture. P uses preceding picture slot; I has no reference reads; slot reuse and descriptor release exercised. Simulation memory model is not physical DDR4 timing. |
| Motion | Checks P inter CU and reference traffic for each P; aggregate integer/fractional classification in existing TB based on recorded MV fields (integer category includes zero). Exact counts measured only during RTL simulation. |
| CTU acceptance | Checks CU coverage, original input beats, coefficients, replay/group coverage, retire, writeback, 135 CTU count and nonzero CBF per picture. |
| Capture | Concatenated Annex B stream, per-picture AU byte lengths, descriptor ownership, reconstructed output from committed memory. Three planes captured per picture. |
| Header | TB_FILTERLESS_HLS supplies exact SPS/PPS and PH/SH byte prefixes; checker compares actual emitted header bytes. I NAL types 15/16/8; P1 and P2 type 0. This is frozen-profile compatibility, not a standalone normative conformance proof. |
| Decoder | VTM 24.0 invocation with 10-bit output; requires clean exit, no error/warning indicators, exact POC/type sequence 0/I 1/P 2/P, exact output size and 10-bit range. Manual log and provenance review remain required. |
| Reconstruction | Compares each of 9,331,200 samples (Y/Cb/Cr x 3), requires zero mismatches for automated pass. Records each plane's mismatch count, MAE, RMSE, max error and first mismatch location (correctness diagnostics only). |

## Input
Frame0 is exactly frozen DV02 original_i.yuv, hash a3aaebffe3f134e8750626141429490ac37c5b914037111780c5082cd06f9808. P1 is translated by +2 luma sample coordinate offset relative to frame0; P2 by +4.5 (increment +2.5 relative to P1). Chroma offsets scale by 1/2; linear synthetic interpolation and edge replication. This is stimulus generation, not normative MC or expected encoded motion. Actual inter/fractional coverage must be measured, not assumed. 6,220,800 bytes/picture, 18,662,400 bytes total. Input SHA256 ebfb086a84a63fdb6a327832332d6df1a7166bb9cdd62922348ec2452c2175b9.

## Gate matrix
| ID | Criterion | Status |
|---|---|---|
| A0 | Frozen source identity | HOST PASS |
| A1 | Host input generation and checker tests | HOST PASS |
| B0 | Actual XSim capture: 405 CTUs, three completed pictures, expected data and MV coverage | PENDING |
| B1 | Actual Annex B and VTM 24.0 I/P/P decode | PENDING |
| B2 | Actual reconstruction exact match all 3 frames | PENDING, DV02 defect OPEN |
| B3 | Estimated FPS and compression ratio | PENDING actual data |
| B4 | Closure review, provenance, DV02 resolution | OPEN |

## Performance definitions
Picture FPS = assumed frequency / measured start-to-completion cycles. GOP FPS = 3 * assumed frequency / (end P2 - start I); includes gaps. Frequency scenarios 100, 150, 200 MHz are estimates, not achieved Fmax or measured board throughput. Raw 10-bit information = 1920*1080*1.5*10 = 31,104,000 bits/picture; not the 16-bit YUV container size. Compression ratio = raw information bits / (8*Annex B bytes), picture and GOP, includes headers, start codes and EPB. No PSNR/BD-rate evaluation. If decode passes but reconstruction fails, metrics are labeled DIAGNOSTIC_RECON_FAIL; not verified encoder performance.
## Limitations
No Vivado/XSIM or real I/P/P VTM simulation available in host. Synthetic fixtures validate the checker only; no new RTL function PASS. No claim that P picture is correct until actual capture/decoder comparison. Setup Tcl syntax parsed but Vivado-specific commands require execution on owner machine. Prior I bitstream header comparison was checked successfully using real DV02 capture. An isolated earlier DV02 failure remains uncorrected; even if current run is exact, investigate reproducibility before closing defect.
