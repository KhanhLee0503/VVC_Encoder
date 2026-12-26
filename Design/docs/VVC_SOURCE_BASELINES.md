# Source baselines and artifact register — 2026-12-25

## Branch identity
| Branch | Package | Scope |
|---|---|---|
| Functional reference | INTRA_V2_INT01_FULL_ENCODER_REGRESSION_V1.zip | Complete TIM03AB, 358 SV sources, integrated L16 override; no blanket signoff |
| Functional delta | BITEXACT_DEBUG02B_REFERENCE_SELECTION_FIRST_CTU_V1.zip | One production file INTRA_PREDICTION_ENGINE.sv, legal luma Planar W*H>32 filtered reference for PDPC, otherwise existing raw path; guarded patch; user short L8 PASS, full comparison FAIL |
| TQ profiling | TQ_V2_PERF01_BASELINE_PROFILING_V1.zip | Production byte-identical to INT01; simulation monitors; static/fixture only |
| System profiling | SYS_V2_PERF01_FULL_ENCODER_PROFILING_V1.zip | Three production changes: loop/VVC_RECON_DBF_AXI_TOP.sv and VVC_RECON_DBF_TOP.sv fix Partition CTU width to 512, syntax/VVC_PARTITION_SYNTAX_TOP.sv explicitly bias1300/high_shift1. STATIC_ONLY. No automatic merge |

User explicitly remained on old Encoder, not SYS-PERF. Latest working Windows project must be identified; no full merged patched snapshot claimed. INT01 override in 00_src/prediction/VVC_PREDICTION_MODE_TOP.sv is .PARA_NATIVE_LANES(16), independent default32. User DEBUG02B short L8 b1=146 b2=154 compatible width40; INT01 L16 b1=233 b2=241. DEBUG_LANES is checker only. MTS mode0 fixed at system top; lower-module defaults may differ.

## Extracted workspace paths (verified present on this turn)
| Milestone | Local path |
|---|---|
| INT01 | encoder_int_work/deliver/Design (00_src/encoder.f, source_hashes.json, 01_tb, 02_sim/scripts); parent README |
| TIM02/TIM03AB | tim02_work/deliver; tim03_work/deliver |
| DEBUG01 V2 | bitexact_debug01_work/deliver_v2; actual_v2/analysis/summary.json |
| DEBUG02A | debug02a_work/deliver |
| DEBUG02B | debug02b_work/deliver, actual_result/summary.json; reports/INTRA_PREDICTION_ENGINE.diff |
| TQ/SYS profile | tq_perf_work/deliver; sys_perf_work/deliver |
| Historical source | audit/Design; intra_perf00/Design |
| Old FULL_I | upload/rtl_recon.yuv, decoder_recon.yuv, encoded.266, picture_statistics.csv |
| Corrected short | upload/short_statistics(2).csv; upload/bitexact_trace(1).csv |
| Partition comparisons | report_ch3_inputs/chat_files/.../rtl06_frames.csv and int02_frames.csv |

For portable installation extract matched package and follow its README. Absolute scratch paths aren't durable. Guarded patch preserves local settings; full module replacement only with exact baseline match. Source hashes distinguish candidates, not actual Windows registered files. Do not overwrite prior hashes/logs. No new HDL simulation or decoder execution on documentation turn.

## Verified SHA256 fingerprints
| Path | SHA-256 | Bytes |
|---|---|---:|
| INTRA_V2_INT01_FULL_ENCODER_REGRESSION_V1.zip | 908cafc9df7d2179f6f6dfc8e60ed4e98f97041df19814a4d124b4ce60809afc | 6561754 |
| INTRA_V2_TIM02_CANDIDATE_DESCRIPTOR_V1.zip | 9edc15ca06287a6ada8b65f87546166f542252e07fa35451c061e7c7688b03b2 | 927182 |
| INTRA_V2_TIM03AB_DUAL_ELASTIC_BOUNDARY_V1.zip | afd089c3ed96184297371ca418aa5497f2ef403dc2d2d4046f398d856397f517 | 930637 |
| BITEXACT_DEBUG01_FIRST_DIVERGENCE_PDPC_AUDIT_V2.zip | 1f25b0f805e0f1c108bab7e970adab798103deafb59b88afdec3d9471ebc3e4d | 34082 |
| BITEXACT_DEBUG02A_DIRECTED_PDPC_V1.zip | 3f7e4f9efbbc3e3b42834a3963570eca80ded61f200d253830f22c074d27fbe2 | 19297 |
| BITEXACT_DEBUG02B_REFERENCE_SELECTION_FIRST_CTU_V1.zip | dcea478b9736821cba3c94aa2119925113ffe96f1d4bd3352185c1d42987f9cc | 50725 |
| TQ_V2_PERF01_BASELINE_PROFILING_V1.zip | 837ea35c8fb12c48274362450354473875d90a8b86b4edbb0482e969ac654e36 | 884968 |
| SYS_V2_PERF01_FULL_ENCODER_PROFILING_V1.zip | 7a30f440c9fe59125d92c1a0f8716b345e34fc6733a376476870c12f9b695295 | 883906 |
| encoder_int_work/deliver/Design/00_src/encoder.f | c6a57f791728eae26fad8c070eb75380c1c645a7b503dfe00eb431e119653440 | 14911 |
| encoder_int_work/deliver/Design/00_src/prediction/INTRA_PREDICTION_ENGINE.sv | bb5a0ee3d39018297abbe40159fac0cb60dcb448fddbf47590beda321106bd88 | 77898 |
| debug02b_work/deliver/00_src/INTRA_PREDICTION_ENGINE.sv | dfe91e03519fa4531398175a3d226db9be4d5a1d7db82dcf34b993dd7d94c4b0 | 78955 |
| upload/picture_statistics.csv | a141a9a15f986dedc252c165b88bd342f39501fba690d6be6ea4b6f5fdd5258e | 195 |
| upload/rtl_recon.yuv | b6857ec5af755d08c8f541f21a362694d29c9238a9d34631d2af635e42b164b9 | 6220800 |
| upload/decoder_recon.yuv | 08b510ea0a27ba35ba9672f4a266adc79b4b1b40b9636653c836e94f8542f885 | 6220800 |
| upload/short_statistics(2).csv | c7fdb84c27824dbb16547229174b81f65f36b30982ee740cafb3742a6859c53a | 138 |
| upload/bitexact_trace(1).csv | 92370dacf03b2a13f52e484df0b5e186b9a2375c9b519fca567940ef83104e83 | 6258964 |
| debug02b_work/actual_result/summary.json | 85593e3ef71d81ed9d13696d2351a03770f5936be2969e263093ef2e3da29c0c | 2533 |

Fingerprints apply only to present files, not the latest local user build. Latest new full bitstream/recon/log files have not been captured here.
