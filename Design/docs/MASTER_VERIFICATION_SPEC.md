> **Current checkpoint — TU ID repair candidate (2026-12-18).** CLEAN02 + DV02A + DV03A parent: 346 production RTL; exactly one RTL file changed. 45 simulation SV files; 419 frozen inputs. Parent FULL_IPP failed in P2 CTU14; user reproduced allocator exhaustion. Static/model checks PASS; three new XSim tests and FULL_IPP re-run pending. DV02 reconstruction mismatch remains OPEN. Current authority: TU_ID_REPAIR_README.md and docs/TU_ID_LIFECYCLE_REPAIR.md; prior sections below are historical where inconsistent. No functional or implementation signoff.

> Current DV-02A checkpoint (2026-12-17): host preparation complete on CLEAN02, 346 production RTL + 42 simulation SV, frozen files unchanged. Use DV02A_README.md and docs/verification/DV02A_AUDIT.md for FULL_I. Real simulation and VTM decode NOT_RUN. No Small Picture or RTL patch. Older counts and execution instructions below are historical.

> RTL-CLEAN-02 candidate: see RTL_CLEAN_02_README.md at Design root for current counts, paths and pending closure. Historical counts below refer to DV-00/DV-01.

# Master Verification Specification — H.266/VVC FPGA Encoder

Revision 1.1 | 2026-12-17 | DV-01 status update, revised short roadmap

**Status: DV-01 USER_REPORTED_PASS; proceed to DV-02. Functional verification NOT SIGNED OFF.**
See docs/verification/DV01_REGRESSION_STATUS.md for the current reported result.
The gate procedure below is retained; no blanket rerun required now.
Production RTL is exactly DSP_TRANSFORM_ENCODER after OPT-05B. This document
governs verification; unchanged MASTER_HARDWARE_SPEC.yaml governs hardware.
See docs/verification/EVIDENCE_REGISTER.csv and TEST_PLAN.csv. Older milestone
reports and status documents remain historical, not current acceptance authority.

## 1. Scope and identity

- Production top VVC_ENCODER_SYSTEM_TOP; 363 SV sources, ordered 00_src/encoder.f.
  Parent archive SHA256 e82b0ae10ff2ea851c8ecb1f89d4b54560ce38b34933d48ac2096af5087b6813.
- Fixed 1920x1080, YUV420 10-bit, CTU128, 135 CTUs in 15x9 raster. IDs 0..119 full;
  IDs 120..134 valid height 56 luma/28 chroma. Single tree, QT/BT/TT max MTT depth
  3, A2-BQT, leaf dimensions 8/16/32, TU=CU.
- IDR I0 then low-delay P1/P2, previous picture single active L0. AMVP only;
  no Merge/Skip selection, B, L1 or reinstatement of excluded tools.
- Full search IME +/-16, unified bank, SAD-only quarter-pel FME, normative MC and
  AMVP. DCT-II/IDCT-II, DSP optimization, MTS/LFNST/transform skip OFF.
- QP fixed Y/Cb/Cr 22/23/24 (prime 34/35/36); these are component QPs, NOT
  separate programmable QP settings. No QP sweep or rate control in scope.
- All loop filters OFF (DBF, SAO, ALF, CC-ALF, LMCS). Unfiltered recon is reference.
  Four CTU input slots, two reconstruction local banks. Default URAM CTU +
  URAM local recon / BRAM edge/above + DSP transform.
- Hardware CABAC/HLS/NAL/AXI Annex B output. No software/golden syntax or payload
  injection in end-to-end runs. Existing memory map and interfaces unchanged.
- KU5P xcku5p-ffvb676-2-i. 200 MHz candidate, 1080p30 target; not achieved claims.
- No Small Picture verification, geometry rewrite, coding scope expansion or
  RTL patch in DV-00. First/multi CTU existing modes are optional debug prefixes
  on fixed Full HD only. Historical small output fixtures are scoped evidence only.

## 2. Baseline and evidence discipline

Fresh Vivado project, not an overlay of DBF/MTS or copied old source files.
Run tools/check_verification_baseline.py; frozen manifest includes RTL, filelist,
importer, all TBs, test scripts and input vector. Verify actual registered Design
and Simulation paths, production top, test top, part, XPM_MEMORY, library, defines.
Production has none of VVC_CTU_INPUT_BRAM, VVC_RECON_LOCAL_BRAM,
VVC_TRANSFORM_LEGACY_MCM. Isolate alternate-backend projects. No force, fixture
substitution, disabled assertions or relaxed scoreboards. Drive/check stimulus
on rising edge; handshake before NBA, #1 settled checks and next-cycle stimulus.
Stalled payload stable. Actual XPM library required. Hash check is not elaboration.

Evidence classes:
- PASS_STATIC / PASS_HOST_MODEL: host checks only, not SV compile or simulation.
- USER_REPORTED_PASS: user confirmation; exact test/defines/log may be unavailable.
- HISTORICAL_PASS: earlier RTL/profile; reuse only matching scope if source,
  fixture, config and coverage can be established.
- OBSERVED_REPORT: real supplied synthesis report, not independently source-bound.
- FAIL_REPORTED_FIX_PENDING: previous failure plus existing TB repair; require
  clean marker(s) from repaired test or exact current log.
- PASS_EXECUTED: actual clean simulator log, PASS marker(s), required counts,
  source/TB/input identity, config. Negative tests must demonstrate intended
  fault and recovery, not simulator errors.
- E2E PASS requires capture AND successful decoder AND identical samples.
  NOT_RUN, COVERAGE_GAP, OUT_OF_SCOPE, and FAIL must stay distinct.

Reuse clean evidence on byte-identical relevant RTL/TB/dependencies with matching
settings. Changed paths require appropriate differential/re-execution evidence.
User-reported prior success is provisional for proceeding after fast gates, not
comprehensive final sign-off. Collect logs before rerunning; if missing, target
affected tests rather than every historical standalone TB. Preserve previous
failures. For a failure record first divergence, settings, waveform and input;
isolate TB vs RTL vs oracle. Request isolated correctness patch, renew hashes
under change control; no weakening tests merely to PASS.

## 3. Revised short roadmap

| Milestone | Purpose | Mandatory exit |
|---|---|---|
| DV-00 | Freeze baseline, audit RTL/TB and evidence | Frozen hashes, inventories, plan, unchanged RTL; static only |
| DV-01 | Targeted current-profile functional regression | Close replay/writeback regressions, HLS and top smoke; gather affected OPT evidence or targeted rerun; list gaps |
| DV-02 | One actual Full HD I | 135 CTUs, actual Annex B, VTM decode, 3,110,400 exactly equal samples |
| DV-03 | Actual three-picture Full HD I/P/P | 405 CTUs, previous ref/DPB, Inter in both P, integer and fractional selected MV; 9,331,200 matched samples |
| DV-04 | Final restricted-profile qualification | Natural Full HD I/P/P, required missing fault/coverage evidence closed, FPS/compression report and limitations |

Three intended complete system runs (1+3+3 pictures = 945 CTUs); extra debug/
coverage runs possible. No Small Picture milestone, no mandatory first/multi CTU
run if DV-02 is clean; these are diagnostic modes. No mandatory 8–16 frame
sequence, QP sweep or exhaustive standard profile certification.

### DV-01 — targeted fast gates

1. Prioritize TB_SYNTAX_METADATA_REPLAY (previous slice-done FAIL) and
   TB_FILTERLESS_WRITEBACK short (previous AXI negative FAIL); repaired sources
   included. Require all normal and fault markers, not only early PASS. Run
   TB_SYNTAX_METADATA_RAM if clean log unavailable; TB_FILTERLESS_HLS exact FHD
   MTS OFF headers; TB_SYS01D_TOP_SMOKE actual startup.
2. Collect individual exact-mode logs for unified IME, CTU/recon memory and DSP
   transforms. User reported all other tests passed and later all transform
   tests passed; raw logs/defines unavailable. Avoid blanket rerun. Default
   production backend mandatory evidence; fallback tests required only to claim
   fallback verification, not default production DV. Production pool TB compares
   BOTH memories explicitly. Close missing affected evidence by DV-04 via IF_GAP
   rows in TEST_PLAN.csv.
3. Old OUT05 CABAC/raw-payload/NAL/AXI golden tests are absent from this
   production package and used earlier profile. Restore/requalify against
   current profile only if E2E failure or specific coverage gap needs them.
   Actual CABAC and output-chain checks included in FULL_I/FULL_IPP.
4. Existing FIRST_CTU(1), MULTI_CTU(3), ROW_BOUNDARY(16) available for debugging
   only: actual producer/CABAC/writeback retirement, no picture/descriptor/commit.
   Not decodable complete streams; no FPS/compression.

17 standalone TB tops; 2 parameterized helpers; 18 legacy reference fixtures.
Never select helpers/fixtures as standalone TB or register them in sources_1.
See TEST_PLAN.csv, TESTBENCH_INVENTORY.csv and VERIFICATION_RUN_GUIDE.md.

### DV-02/03 — production E2E oracle

Existing TB_VVC_ENCODER_SYSTEM supports FULL_I and FULL_IPP with actual YUV file.
Use real system top plus behavioral original read, reference R/W, bitstream AW/W/B
models. Scoreboards compare CU coverage, component ownership, Clip10 recon,
DDR strobed row data, original beats, coefficient words/group scan, records,
accepted bins, byte/NAL output, AXI stable-under-stall, private/public descriptors,
DPB commit and host release. TB is nominal deterministic DDR model, not full
AXI VIP. Does not independently prove every normative prediction/transform math.
FULL_I: no ref reads or Inter. FULL_IPP: require selected Inter and ref reads
in each P, integer and fractional selected MV across two P. Current TB classifies
MV from CU query header, does not explicitly prove nonzero integer or every
normative MVP/MVD decision. Review trace for coverage as needed. Translated
synthetic texture does not guarantee coverage. Change input, not assertions,
if mode selection fails to exercise required cases.

| Exact count | One I | I/P/P |
|---|---:|---:|
| CTU begin/end/CABAC retire/writeback | 135 each | 405 each |
| Luma samples | 2073600 | 6220800 |
| Cb / Cr each | 518400 | 1555200 |
| All samples | 3110400 | 9331200 |
| 4x4 final blocks | 194400 | 583200 |
| 4-sample successful writeback rows / coeff words | 777600 | 2332800 |
| Original AXI accepted 128-bit words | 388800 | 1166400 |
| Compact 16-bit LE YUV bytes | 6220800 | 18662400 |
| Annex B NAL types in sequence | 15,16,8 | 15,16,8,0,0 |

120 full CTUs*6144 + 15 partial CTUs*2688 = 777600 rows/frame, also number
of 4-coefficient words. No padding writes in captured YUV. Complete commit only
after correct bitstream responses and reference writeback. Slot release after
host reads exact public descriptor byte count. No missing/duplicate pixels,
skipped CTUs, stale ref reads or outstanding AXI at completion. Nonzero CABAC
bytes/bins and residual/coeff-group activity, one final slice marker per frame.
No X/unknown accepted data, clean actual simulator logs and all counters.

Capture encoded.266, rtl_recon.yuv, picture_statistics.csv, simulate.log,
run_settings.txt, run_manifest.json; optional semantic_trace.txt for debug.
Pin qualified VTM-24.0 DecoderApp binary/source/config before claiming reference
qualification. Not bundled. Record version, binary SHA256, source revision,
exact command and decoder.log. Independently review decoder log for errors/
conformance warnings/concealment and confirm decoded frame count, geometry,
chroma/bit depth, header flags and expected POC/reference list where trace available.
Existing evaluator checks NAL types/counts, byte sizes, row log, timestamps,
sample range and every sample. It does not parse all normative syntax, confirm
binary provenance or rule out decoder warnings. Manual review is required.
Compare actual committed unfiltered RTL recon with VTM **decoder** recon of
actual RTL .266, NOT VTM encoder decisions or original YUV. Zero mismatches.
Successful decode alone insufficient; any disagreement is FAIL, not tolerance.

### DV-04 — final qualification and measurement

Natural Full HD 10-bit 420 I/P/P (exact 3 compact frames, provenance/hash).
Same FULL_IPP mode and criteria. Choose input to provide coverage.
Review historical system controller/input AXI/recon writeback/bitstream AXI
fault/recovery gates; run directed full-system abort/drain/publication test
if no acceptable current evidence (not implemented yet). No generic AXI VIP/
physical DDR4 certification. Unclosed correctness gate prevents comprehensive
sign-off; explicit limitation or separate approved waiver. Optional second
independent decoder; long POC wrap, worst-case AU/64 MiB bound, broad level/rate
compliance and physical board remain distinct open items.

Only two primary performance metrics from decoder-accepted complete runs:
- Estimated FPS = assumed clock Hz / picture cycles; sequence N*clock /
  (last public descriptor valid cycle - first host start accept cycle).
  Model includes DDR backpressure and inter-picture host gaps. Use assumed
  100/150/200MHz. At 200MHz, 30fps needs average <= 6,666,666.67 cycles/frame.
  Physical FPS requires timing closure and real DDR. TB period 10ns not Fmax.
- Compression ratio = N*31,104,000 / (8*total Annex B AU bytes).
  Raw 10-bit information equivalent 3,888,000 bytes/frame rather than 6,220,800
  16-bit container bytes. Include all emitted start codes, headers, EPB and
  zero words. Report per-picture and weighted sequence ratio; optional reduction
  percentage 100*(1-1/ratio). Equal fixed QP/profile/input for comparisons.
  Ratio not equal-quality coding-efficiency metric. Existing evaluator gives
  diagnostic PSNR/bitrate; not required primary metrics. No prefix metrics.

## 4. Release policy

DV-00 PASS applies only to reproducible static identity/inventory, no RTL
changes, testbench repair carried forward and classified evidence. DV-01..04
not passed by this document. Sign-off limited to fixed profile and observed
coverage. No generic VVC conformance certification, timing closure, physical
DDR implementation or achieved FPS from baseline freeze.
