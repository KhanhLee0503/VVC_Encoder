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

# Full Encoder Verification Environment

Revision 1.1 — filterless candidate; production writeback and PPS changed.

## Current status
Filterless candidate: 358 SV, 1920x1080, MTS OFF, DBF/SAO/ALF/CC-ALF/LMCS OFF.
Host checks only, no RTL compiled or executed here. Previous DV01 source is adapted
to add an independent producer shadow and compare actual DDR-strobed rows.
Short tests wait for both CABAC CTU retirement and direct DDR writeback retirement.
No FPS, compression, full-picture decoder, or RTL results yet.

## Install
Extract complete SYNTAX_METADATA_ENCODER.zip to a fresh Design root (never overlay old DBF ON).
Follow README.md and current verification plan. The universal importer is unchanged.

The existing historical TB_VVC_ENCODER_PIXEL_12C(1).sv was inspected and adapted:
its coefficient shadow, semantic replay, group scan and context metadata checks are retained.
The DUT is the real system top (not standalone encoder), with host IDs 0,1,2 and output chain
connected. Existing original/reference AXI models use deterministic LFSR backpressure with seed
0x5bcd1234; at most one read burst per interface; reference writes single beat with independent
AW/W arrival. Bitstream write model buffers up to 16 W beats independently of AW, acknowledges
after applying WSTRB and comparing NAL bytes. It uses a per-active-AU capture buffer indexed by
logical slot base, reused only after host capture and release. These are disjoint regions of the
same logical DDR address map, not a physical memory controller or a generic AXI VIP.
The default capture cap is 8 MiB/AU (TB safety limit, not a design limit); plusarg CAP_BYTES can
increase to 64 MiB if needed. The model is intended for nominal serial-picture workload only.
Reference planes use existing aligned memory layout and written-lane generation tags.
Default 10 ns TB clock is NOT a physical achieved clock.

## Step 1 — Quick source check (WSL)

```bash
cd /mnt/c/SystemVerilog/H266_VVC/Design_Metadata
python3 tools/check_candidate.py
```

Expected `METADATA_SOURCE_IDENTITY_PASS rtl=358 ...`. Check actual Vivado registered file paths,
not copies of previous RTL. The normal RTL-only import script is unchanged.

## Step 2 — FIRST_CTU

Vivado Tcl Console (project open, no active simulation):
```tcl
source {C:/SystemVerilog/H266_VVC/Design_Metadata/import_vivado.tcl}
source {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/scripts/verification/setup_vivado.tcl}
dv_setup FIRST_CTU {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/vectors/verification/original_i.yuv}
launch_simulation
run all
```
The helper adds only the new TB to sim_1, selects simulation top and passes test plusargs.
It does not change Design Top or remove historical tests. If it finds a stale copy, remove
the stale registered TB from sim_1 without deleting the underlying file. The helper prints
a unique `OUT_DIR` (`$::dv_run`); save the actual XSIM `simulate.log` there with that name.
Typical project log location `<project>.sim/sim_1/behav/xsim/simulate.log`. Copy before launching
another scenario. If XSIM already finished in its automatic initial run, no further `run all` needed.

Expected markers (not actual results):
```
DV_TB_V1_START scenario=FIRST_CTU target=1 ...
DV_CTU_COVERAGE_PASS id=0 cells=256 recon=24576 original_beats=3072 coeff_words=6144 groups_total=...
FILTERLESS_CTU_WRITEBACK_PASS id=0 cumulative_rows=6144
DV01_SHORT_PASS scenario=FIRST_CTU ctus=1 cus=... bins=... coeff_words=6144 groups=... cycles=...
```

## Step 3 — MULTI_CTU

```tcl
close_sim
dv_setup MULTI_CTU {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/vectors/verification/original_i.yuv}
launch_simulation
run all
```
Expected coverage for CTU0,1,2 and `DV01_SHORT_PASS scenario=MULTI_CTU ctus=3 ... coeff_words=18432 ...`.
Save the second run's actual log separately. ROW_BOUNDARY optional; do not start full tests until both pass.

## Step 4 — Evidence check (WSL)

Use actual run directory names printed in Tcl, not the example placeholders:
```bash
python3 02_sim/scripts/verification/check_short.py \
 --first logs/FIRST_CTU_<actual> --multi logs/MULTI_CTU_<actual> \
 --out logs/verification_short_summary.json
```
For run provenance, execute for each run:
```bash
python3 02_sim/scripts/verification/make_run_manifest.py \
 --run logs/FIRST_CTU_<actual> --scenario FIRST_CTU \
 --input 02_sim/vectors/verification/original_i.yuv --vivado-version '<actual version>'
```
Record source binding and tool version. Do not treat fabricated expected marker text as evidence.
The checker verifies supplied log/CSV contents, not source binding or simulator authenticity.

## Short acceptance

CTU retirement comes from the coefficient store after CABAC release, not merely CU
reconstruction or input load. Per CTU: accepted original beats=3072 (16 bytes each),
256 unique luma 8x8 cells, 24576 reconstructed Y/Cb/Cr samples (16384/4096/4096),
6144 coefficient words (4 coefficients per word), matching actual node/CU replay,
independent coefficient scan/group metadata, nonzero bin/coeff group activity over
the run, no MTS, no errors, no premature slice end/descriptor/DPB commit.
Reconstruction monitor compares Clip10(prediction+inverse residual) at actual accepted
stream beats and checks unique component coordinates. It does not claim independent
normative Intra/Transform bit-exactness; full VTM Decoder comparison is required later.
Node monitor checks profile legality and forced QT when QT permitted for large/boundary nodes;
it does not independently prove every normative split mask. All values from real run must be
observed; no forced state, replay injection or fake slice termination.
Stop after actual CABAC and writeback retire sampled at posedge, #1 settled check. Future prefetch may exist.
Both CABAC and direct DDR writeback must retire; actual rows compared against accepted producer. Bitstream remains incomplete. No FPS/compression results from these prefixes.
Expected counts rely on baseline full-width aligned input and 4-sample reconstruction/coeff words.

## Later FULL_I / FULL_IPP (not executed; keep pending)

Same TB supports FULL_I and FULL_IPP. Generate exact input if needed:
```
python3 02_sim/scripts/verification/generate_input.py 02_sim/vectors/verification/original_ipp.yuv --frames 3
```
Pass exact YUV path to dv_setup FULL_I / FULL_IPP. Save actual log and unique output directory.
Full capture includes actual DDR bitstream, compact committed unfiltered YUV and picture_statistics.csv.
Host ready held low through capture to preserve descriptors; timestamp taken at first VALID
edge, not host accept. Gaps include modeled host handshakes. File dumping uses no simulation
clock time. Default motion texture is translated by two component samples per picture;
integer and fractional selected coverage is NOT guaranteed; FULL_IPP requires both and
selected Inter in both P pictures, otherwise FAIL and choose appropriate input. No QP changes.
After a clean capture PASS, offline decoder/evaluator command:
```
python3 02_sim/scripts/verification/evaluate.py --run <actual-run-dir> \
 --original <exact-input> --decoder <qualified-VTM-24.0-DecoderApp> \
 --sim-log <actual-run-dir>/simulate.log
```
This invokes DecoderApp with explicit 10-bit output, checks exact AU NALs/lengths, frame
sizes/ranges, compares every RTL/decoded sample, reports first mismatch, computes PSNR
from original vs decoded, and estimates FPS at 100/150/200 MHz. No actual decoder has
been executed here; verify qualified DecoderApp option support and provenance at DV-02.
Matched VTM software compression comparison remains a DV-03 task (actual config/binary unavailable
here). No new software encoder reference result, no physical FPS or timing claim.

## Known limitations and debug

- Model is nominal (not fault injection or full AXI protocol compliance certification).
- Some historical scoreboard assumptions (one CTU at a time, full input beat coverage,
  reference single-beat AW, CABAC trace/record timing) were checked against source but require
  XSIM qualification. If a check fails, preserve actual waveform/log and isolate whether TB or RTL
  is wrong; do not weaken checks merely to get PASS.
- Watchdog defaults MAX_CYCLES=500000000, NO_PROGRESS_CYCLES=10000000; configurable as TB plusargs.
  Use compact logging; enable TRACE only when debugging because it emits many records/bins/bytes.
- No simulation log is included as executed evidence. Host fixture results are clearly synthetic.

Input vector: original_i.yuv, 6220800 bytes, SHA-256 `a3aaebffe3f134e8750626141429490ac37c5b914037111780c5082cd06f9808`.
Generator matches default original beat texture. Actual YUV has all three planes and sample range
0..1023. File size and selected coordinates were checked on host.
