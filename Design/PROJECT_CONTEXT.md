> **Current checkpoint — TU ID repair candidate (2026-12-18).** CLEAN02 + DV02A + DV03A parent: 346 production RTL; exactly one RTL file changed. 45 simulation SV files; 419 frozen inputs. Parent FULL_IPP failed in P2 CTU14; user reproduced allocator exhaustion. Static/model checks PASS; three new XSim tests and FULL_IPP re-run pending. DV02 reconstruction mismatch remains OPEN. Current authority: TU_ID_REPAIR_README.md and docs/TU_ID_LIFECYCLE_REPAIR.md; prior sections below are historical where inconsistent. No functional or implementation signoff.

> Current DV-02A checkpoint (2026-12-17): host preparation complete on CLEAN02, 346 production RTL + 42 simulation SV, frozen files unchanged. Use DV02A_README.md and docs/verification/DV02A_AUDIT.md for FULL_I. Real simulation and VTM decode NOT_RUN. No Small Picture or RTL patch. Older counts and execution instructions below are historical.

> RTL-CLEAN-02 candidate: see RTL_CLEAN_02_README.md at Design root for current counts, paths and pending closure. Historical counts below refer to DV-00/DV-01.

# Current checkpoint — DV-01 reported PASS (2026-12-17)

The user confirms all targeted testbenches PASS, explicitly including HLS Writer
and Syntax Replay. Read docs/verification/DV01_REGRESSION_STATUS.md and updated
TEST_PLAN.csv / EVIDENCE_REGISTER.csv; these supersede stale pending DV-01 text
below. Proceed to DV-02 FULL_I on the unchanged DV-00 baseline. Evidence status
is USER_REPORTED_PASS (no per-test raw log or alternate backend configuration).
Full I/P/P decoder qualification is not yet demonstrated. No RTL changes.

---

# DV-00 current verification authority — 2026-12-17

The revised short roadmap is defined in docs/MASTER_VERIFICATION_SPEC.md and
docs/verification/TEST_PLAN.csv (paths relative to Design). Read those FIRST;
they supersede prior milestone ordering and stale test counts below. Baseline:
DSP_TRANSFORM_ENCODER OPT-05B, exactly 363 RTL files, all production RTL unchanged.
Latest TB ready signal repair included. DV-00 static PASS only; functional gates
remain pending. User-reported PASS kept separate from exact run evidence.
Fixed Full HD only, no Small Picture testing, no QP sweep. Next DV-01 targeted
fast gates, then DV-02 FULL_I, DV-03 FULL_IPP, DV-04 natural FULL_IPP and sign-off.
First/multi CTU only debug. Use tools/check_verification_baseline.py before
Vivado. Current ledger docs/verification/EVIDENCE_REGISTER.csv; earlier evidence
and reports preserved. No RTL changes, no relaxed gates. The following content
is retained as historical context; where conflicting current spec takes priority.

---

# H.266/VVC Encoder — portable context

## Goal and state (2026-12-17)
FPGA thesis/research: a restricted VVC encoder, fixed Full HD 1920x1080 30 fps target,
10-bit YUV420, Kintex UltraScale+ PZ-KU5P-KFB. Specification and RTL feature scope
frozen; full functional and implementation sign-off remain pending. Current
RTL candidate Filterless + BRAM-based syntax metadata + unified IME + URAM CTU input + URAM/BRAM reconstruction memory + DSP odd transform, 363 SystemVerilog files; `VVC_ENCODER_SYSTEM_TOP` production
top. Historical DBF-ON SYS-01D regressions passed per user; no automatic transfer of sign-off to the filterless candidate.
Do not restart development or reopen excluded tools.

## Frozen design
- One picture at a time; CTU raster 15x9=135; last row 15 partial CTUs 128x56.
  Single tree, QT/BT/TT max MTT depth 3, leaf dimensions 8/16/32, A2-BQT policy,
  TU=CU. No reduced-resolution production RTL.
- Low-delay I/P: IDR picture ID 0 then P pictures, one slice/tile, single previous L0
  (delta POC -1); no B/L1, merge/skip selection, affine, MMVD, TMVP, GEO, CIIP,
  DMVR, BDOF, BCW, SMVD, SBT, AMVR/IMV or IBC. Preserve mandatory inferred/zero syntax.
- Intra + Inter. Full Search IME +/-16 (1089 candidate positions with replicated
  boundaries), SAD-based 9-point quadratic FME to quarter-pel; normative MC
  (luma 8 taps / 1/16 phase grid, chroma 4 taps / 1/32). AMVP for MVP/MVD.
- DCT-II/IDCT-II, fixed QP 22/23/24 (prime 34/35/36), identity chroma QP table,
  MTS OFF (Mode 0), LFNST/transform skip/SBT/ISP/joint CbCr OFF. Legacy MTS
  RTL retained inactive; standalone parameters can differ from production.
- All in-loop filters OFF; DBF/SAO/ALF/CC-ALF/LMCS OFF. 194400 final 4x4 blocks and 3110400 samples/picture.
- CABAC syntax + binarization + context/probability + arithmetic/byte output.
  Hardware HLS DEBUG-01 + NAL Annex B + 128-bit AXI bitstream writer with ping-pong DDR.
  Three logical AXI ports: original 128b read, reference/recon 256b R/W,
  bitstream 128b write. External DDR fabric not implemented here.

## System contract
Host fills original buffer, accepts ID 0 I then sequential P. Arm output AU before
encoder start; CABAC byte ready/valid direct, stats adapter adds final termination
bin once. Private bitstream descriptor after successful AXI writes; permit direct-writeback/DPB
commit; acknowledge encoder done internally; only then public descriptor.
No new picture until previous public descriptor consumed. Host releases only
published owned bitstream slots after reading exact byte count. Fatal fault:
sticky first code, registered subsystem abort, coordinated drain/reset, no
uncommitted success or same-epoch retry. ID 0xFFFF exhausts admission until reset;
8-bit POC wrap verification pending.

## Evidence and limits
- New candidate host source/geometry/PPS model checks and independent FFmpeg SPS/PPS parse passed. RTL elaboration, simulation, complete decoder and re-synthesis on this CTU memory candidate NOT RUN. Historical evidence below is DBF ON only.
- OUT-05B: VTM-24.0 golden raw payload -> actual HLS/NAL/AXI -> DDR model -> VTM
  decoder. 3 frames 128x128 I/P/P, 5 headers/NALs qualified, 933 Annex-B bytes,
  7469 CABAC bins, 73728 YUV samples, zero mismatches. This is NOT full RTL
  encoder conformance or physical DDR verification.
- SYS-01B: System controller 9 fault cases, MTS mode-1 metadata test, actual
  full hierarchy startup all XSIM PASS. Replaced by Mode 0 production profile.
- SYS-01D: all four directed tests PASS as confirmed by user; syntax TB V2 fixes
  settling after completion pulse; no RTL change for fix. Full pixel path not yet signed off.

## Next
Run TB_CTU_BUFFER_POOL_MIGRATION (both real XPM memory types against legacy RTL),
TB_CTU_ORIGINAL_SOURCE_MEMORY (ultra and block builds), and matched OOC/full synthesis.
Run TB_IME_UNIFIED_BANK and TB_IME_UNIFIED_TOP. Close the reported TB_SYNTAX_METADATA_REPLAY slice-done failure; verify TB_SYNTAX_METADATA_RAM. Then run filterless writeback/HLS/Top smoke, then first CTU/short multi-CTU,
boundary/inter/fault, complete Full HD I then I/P/P. Decode actual .266 using
qualified VTM-24.0; compare actual RTL unfiltered DDR reconstruction vs decoded YUV
sample-by-sample (zero mismatches). Review/optimize/synthesize/implement with matched resource baseline after
functional gates; 1080p30 is target not measured. Do not treat truncated stream
or VTM encoder recon as full RTL oracle.

## Working conventions
Design root typically C:/SystemVerilog/H266_VVC/Design (WSL /mnt/c/.../Design);
00_src/<subsystem>, 01_tb, 02_sim/scripts, 02_sim/vectors, logs. SystemVerilog RTL;
posedge-only TB; accepted transfers sampled at edge before NBA, #1 settled checks.
Universal import_vivado.tcl reads encoder.f, RTL only. Use AGENTS.md for workflow.
Read MASTER_HARDWARE_SPEC.yaml for exact profile, PROJECT_STATUS.md for progress,
VERIFICATION_MATRIX.csv for evidence, source archive for implementation. Do not
assume all historic source/logs are available. Report blockers explicitly.

## Syntax metadata architecture approved (2026-12-16)
Retain two CTU banks, token 64 x 2555/bank and CU 439 x 256/bank; synchronous
BRAM read, packed CU metadata, one active CU cache, owner tag and drain fence.
Only internal bridge/export interfaces changed; System Top unchanged. See
docs/SYNTAX_METADATA_IMPLEMENTATION.md, docs/METADATA_SOURCE_DELTA.csv and
logs/METADATA_HOST_VALIDATION.log. Host static and model gates are not HDL
compile, simulation or synthesis evidence. OPT-01C requires actual XSIM,
matched synthesis and full-picture bitstream/decoder validation.

## Unified IME implementation (2026-12-16)
Single 32x32 physical PE bank, 16 8x8 SAD trees, shared 32-entry extra column.
Full 1089-candidate scan and E0..E10 latency contract unchanged; no temporal
folding or algorithm change. One SV replaced, two new SV, no other RTL changes.
Read docs/UNIFIED_IME_IMPLEMENTATION.md and logs/UNIFIED_IME_STATIC_VALIDATION.log.
Python architecture model passed 45 jobs/49005 SADs; HDL verification pending.
Run the two directed tests and matched area comparison before further IME changes.

## CTU input memory implementation (2026-12-16)
User approved unchanged four CTU slots. CTU_BUFFER_POOL now maps 12 logical
plane arrays into three 4096x128 banks via XPM SDP; ultra default, block fallback
using VVC_CTU_INPUT_BRAM compile define. 6 URAM288 or 48 RAMB36 nominal,
no read stage added; all legal traffic retains the legacy one-edge response.
Fetch, buffer lifecycle, consumer mux, encoder top and coding features unchanged.
See docs/CTU_INPUT_MEMORY_IMPLEMENTATION.md, source delta and host validation.
Actual XSIM, physical mapping and throughput remain pending.

## Latest OPT-04B candidate
Local RAM URAM-first; H/V/Above BRAM. Both recon banks and four input slots
retained. Host source and abstract model checks only. Run TB_RECON_LOCAL_RAM_MIGRATION
and TB_RECON_LOCAL_BANK_LIFECYCLE in ultra and block builds, TB_RECON_EDGE_RAM_MIGRATION
and TB_RECON_ABOVE_LINE_MIGRATION, then matched area/timing. See current README and
docs/RECON_REFERENCE_MEMORY_IMPLEMENTATION.md. Previously reported metadata Replay
failure and full encoder decoder tests remain open.

## Latest OPT-05B candidate
Approved direct signed coefficient products for the four 16/32-point
DCT-II/IDCT-II odd leaves. Shared TQ_ODD_DSP_CORE source, four active 1D
engines retained. Compile define VVC_TRANSFORM_LEGACY_MCM restores exact
old MCM arithmetic, and unusual widths automatically fall back.
Five-stage group pipeline and accumulator schedule preserved by RTL design.
Host static and abstract model checks only; no XSIM or mapped DSP evidence.
Run TB_TRANSFORM_ODD_DSP, TB_TRANSFORM_1D_DSP, TB_TRANSFORM_2D_DSP and
matched synthesis. See docs/DSP_TRANSFORM_IMPLEMENTATION.md.
All existing profile/DDR/CABAC rules and prior gates remain unchanged.
The earlier syntax replay/writeback timing TB repairs and reconstruction
XSIM RNG TB repairs are included as simulation-only updates, retest pending.
