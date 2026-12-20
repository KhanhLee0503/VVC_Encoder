# Baseline audit report — DV-00 (2026-12-17)

## Change boundary and static results

Reviewed archived OPT-05B candidate, exact source manifest, hardware spec,
architecture and interface contracts, current TB entry points, test scripts,
legacy migration fixtures, stage host logs, prior evidence index and latest
hierarchical utilization report. Full inventory scan reads every RTL and TB
file, extracts declarations, hashes, lexical references and test markers.
The complete RTL 363-source filelist and every file under 00_src, including
encoder.f, are byte-identical to the original archive. All sim files match
except TB_TRANSFORM_STREAM_CASE.sv: two occurrences of ready corrected from
w_ready to r_ready, exactly the supplied newest fix. Previous syntax identifier,
metadata replay, direct writeback and XSIM RNG corrections verified exact.
No production RTL, universal importer, hardware spec, existing test semantics
or existing test scripts changed. No Small Picture audit requested/performed.

| Scope | Audit finding | Next gate |
|---|---|---|
| All RTL | 363 files / 363 declared modules/packages; no duplicate names; list same as disk | Actual compile/elaboration DV-01 |
| Hierarchy | 346 lexical potential dependencies of production top, 17 not reached | Query actual Vivado elaborated hierarchy; do not delete files |
| CTU source | 11 files; 4 slots, URAM/XPM migration and partial row contract; current model test exists | CTU migration/current source test if log missing, full I |
| Partition | 17 files; A2-BQT historical scope, fixed geometry | Full CTU cell coverage including bottom row |
| Prediction | 154 files, unified IME and existing Intra/AMVP/MC; old IME leaf types still retained | Directed IME oracle if missing log and full P with selected Inter |
| Forward/inverse | 33/26 files; DSP odd transform and fallback; no new datapath | 3 transform TBs and real coeff/recon |
| Recon / loop | 15/5 files; XPM local/edge/above and direct writeback; legacy DBF names not active DBF | Memory scoreboards, negative writeback and full recon |
| Entropy/syntax/integration/CABAC | 12/6/3/56 files; metadata replay, lifecycle, actual bin stream; old replay timing repair | Replay/metadata fast gate; full decoder oracle |
| HLS/NAL/output/bitstream | 7/3/2/5 files; HLS exact FHD TB, old golden output tests not bundled | Actual HLS and production capture; decoder |
| System | 8 files; publication/commit/slot/DPB fences; nominal integrated capture | Smoke then I/IPP and fault gap |
| TBs | 37 sources = 17 runnable, 2 helpers, 18 legacy fixtures; no negedge in test stimulus/helper sources and no urandom; 27 negedge tokens only in fixture async-reset RTL | Real XSIM with actual source paths and XPM model |

Lexical identifier reachability is a conservative syntactic indicator, not
elaboration: all generate/ifdef branches included, package refs included,
identifier coincidences can overestimate and macro expansion can hide
references. No claim that all 346 are physically instantiated or all 17 are
safe to remove; e.g. old IME SAD/PE modules retained for legacy test fixtures.
Use RTL_INVENTORY.csv for exact file list and TESTBENCH_INVENTORY.csv for
simulation top/support dependencies; both are not coverage metrics.

## Source and test risks

1. Prior unit/model passes are scoped; full I/pixel-driven CABAC and decoder no
   evidence. HLS output golden replay is not production CABAC correctness proof.
2. Latest general user PASS statement not mapped to individual current test
   config/logs. Prior replay and writeback failures have repaired TBs but need
   complete markers. Don't convert old early PASS to full PASS.
3. Production default XPM uses vendor models; no RTL compile/simulator on this
   host. Block fallback and legacy MCM explicit modes must be logged separately.
4. Existing TB checks actual DDR/NAL compare, recon Clip10 and coefficient
   lifecycle, not every normative coding rule. Actual VTM decoder equality,
   parameter-set/slice/POC and log review required; qualified binary not bundled.
5. FULL_IPP generator may not select fractional MV; no guarantee of zero,
   integer nonzero, or every partition class. Requalify coverage with different
   input, not weakened checks. Natural input not bundled.
6. Full TB nominal modeled DDR use; fault/drain/recovery with all three AXI
   channels, POC wrap, physical DDR4, full profile/level compliance and capacity
   bounds remain open or explicitly outside short scope.
7. Current evaluator's clean markers and output sample checks do not authenticate
   logs/source, check all syntax or detect every decoder warning. Manual review
   and run provenance required. Existing run manifest binds disk source but not
   actual Vivado registered paths.
8. 8 MiB TB capture cap differs from 64 MiB prototype slot. If a legitimate AU
   exceeds TB cap, adjust test plusarg within hardware cap and rerun; don't ignore
   true overflow. Simulation and performance evidence separate from FPGA timing.

## Latest synthesis report (observed, not independent source binding)

Vivado 2026.1, 2026-12-17 11:47, target xcku5p-ffvb676-2-i, top
VVC_ENCODER_SYSTEM_TOP, synthesized. Actual supplied report retained under
logs/evidence/POST_OPT05B_SYNTH_UTILIZATION.rpt.
Total LUT 175697 / 216960 = 80.98% (41263 free); logic LUT 171609, LUTRAM 4088;
FF 135566; RAMB36 82, RAMB18 33; URAM 10; DSP 544. Eight gen_dsp.u_dsp_core
rows total 384 DSP. Evidence consistent with optimization; no claim of achieved
Fmax, timing, placement, routing, AXI interconnect or DDR integration headroom.
Keep synthesis report separate from functional PASS.
