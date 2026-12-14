# AMVP-RTL-15E4 — Full-frame Lifecycle Regression

Status: offline oracle and serialization audit PASS; HDL compilation and simulation NOT RUN.

## Baseline and purpose
77 production RTL files copied byte-for-byte from RTL-15E3. This package adds only verification. Three consecutive synthetic Full HD pictures, I (Inter-disabled), P (reference handle 31), P (reference handle 47), with one initial hardware reset and no reset between pictures. Each picture has 135 raster CTUs and 2700 non-overlapping synthetic CU leaves, covering 32400 8x8 motion grid entries. All nine CU shapes are exercised on both P pictures. Intra-only commits simulate mode selection, not an intra prediction/reconstruction datapath. Four Inter trials per P CTU, selected final mode for 495 of 540 trials per picture. All P CTUs load Original Luma; I CTUs bypass load. Reference handles identify different deterministic synthetic pixel surfaces; this is not reconstructed-reference feedback or VTM replay.

## Run on Vivado XSIM
1. Extract the entire archive to C:/amvp15e4/ (rtl, tb, vectors, verification directories directly inside). If another location is used, edit PARA_VECTOR_DIR in tb/TB_INTER_PREDICTION_FULL_FRAME.sv or use +VECTOR_DIR=<path>.
2. Existing E3 project: keep 77 design sources, add only tb/TB_INTER_PREDICTION_FULL_FRAME.sv as Simulation Source. Disable other TBs if desired. Do not import duplicate AMVP_PKG. The four TXT files stay on disk; $fopen/$fscanf read them. Fresh empty project alternative: source scripts/add_sources.tcl.
3. Design top INTER_PREDICTION_TOP; sim top TB_INTER_PREDICTION_FULL_FRAME. Run Behavioral Simulation, then run -all.
4. Clock period 10 ns; watchdog 8,000,000 clocks. This is much larger than E3: allow simulation to reach $finish; do not infer hardware latency from simulator wall time.
5. Expected final console:
```
PICTURE_PASS pic=0 ref=0 jobs=2700 trials=0 inter=0 rejected=0 ctus=135 req=0 samples=0 history=0 cycles=...
PICTURE_PASS pic=1 ref=31 jobs=2700 trials=540 inter=495 rejected=45 ctus=135 req=282563 samples=521280 history=5 cycles=...
PICTURE_PASS pic=2 ref=47 jobs=2700 trials=540 inter=495 rejected=45 ctus=135 req=283247 samples=521280 history=5 cycles=...
TOTAL pictures=3 CTUs=405 jobs=8100 trials=1080 requests=565810 samples=1042560 cycles=...
AMVP_RTL15E4_FULL_FRAME_PASS
```

## Checks
Inherited E3 per-job scoreboard: exact best SAD/IMV, accepted SAD count, FME status/fallback, final MV, MVP flag/MVD, MC reference coordinates, each prediction beat/data/mask/last, per-CU checksum, final retire packet, HMVP count, retirement barrier, request and prediction stall stability. Per-CTU checks include load count, geometry, history at start/end, early CTU End, stable Done and last flag. New picture-level checks: picture start admission, no early picture-ready, correct reference handle for every fetch (live picture input deliberately changed after its handshake), zero activity in Inter path for I picture, per-picture counters/masks and padding counts. Both transitions are performed without reset. Job IDs are globally sequential across pictures. Testbench counters reset per picture; DUT is not reset.

## Golden model and limitations
Run `python verification/generate_oracle.py` (Python 3 + NumPy), `python verification/build_tb.py`, `python verification/audit_sources.py`. The Python oracle calculates all 1089 costs for each trial and uses exact rational quadratic quantization. Direct FIR dot products with first/second-pass rounding are reused from E2/E3 policy, not an external VTM oracle. Full-frame motion grid is software-only, with independent ordered HMVP history. Counterfactual comparison omits LOCAL/LEFT/LINE source or changes HMVP duplicate/eviction/reset policy; the differing output packets are sensitivity evidence in software, not RTL fault-injection results. See expected_counts.json for the actual counts/probe IDs. HMVP event counts are oracle counts, not hardware counters. The no_pic_reset variant models stale history surviving into the first CTU row, not isolation of a single internal reset signal. All picture geometry is synthetic (no VTM partition validation). No DDR/AXI transactions, reconstructed DPB, bitstream or RDO implementation in this regression. Full-frame lifecycle only, not dense all-CU Inter encoding or timing closure.
