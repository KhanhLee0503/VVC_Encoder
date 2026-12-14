# AMVP-RTL-15E3 — Picture Boundary & Partial CTU Regression

Status: REGRESSION_IMPLEMENTED / OFFLINE_ORACLE_PASS / READY_FOR_XSIM.
No production RTL changes. All 77 RTL files are byte-identical to RTL-15E2.

## Run on Vivado XSIM

1. Extract the ZIP to `C:/amvp15e3/` (or change `PARA_VECTOR_DIR` in the TB to your actual path).
2. Reuse the RTL-15E2 project that passed. Add only `tb/TB_INTER_PREDICTION_BOUNDARY.sv` to Simulation Sources. Keep Design Top `INTER_PREDICTION_TOP`; set Simulation Top `TB_INTER_PREDICTION_BOUNDARY`. Do not import duplicate RTL/AMVP_PKG.
3. The four TXT vector files stay on disk under `vectors/`. Do NOT add them to Vivado sources. They are opened using `$fopen`/`$fscanf`. `+VECTOR_DIR=<absolute directory>` is also supported by the TB; forward slashes are recommended on Windows.
4. Run Behavioral Simulation and `run -all`. Clock 10 ns; watchdog 400,000 tick cycles. For a fresh empty project use `source C:/amvp15e3/scripts/add_sources.tcl` instead of step 2.

## Positive picture

- Raster CTUs (15 columns × 9 rows), 120 full and 15 bottom partial CTUs (128×56). All 32,400 8×8 logical cells covered once by synthetic, nonoverlapping CU geometry; not a VTM partition replay.
- 2,244 CU transactions, 20 actual IME/FME/MC/AMVP trials (all 8×8), 17 Inter commits, 3 rejected; other 2,224 CUs are intra-only motion-state commits. No Intra Prediction engine or RDO implemented in this test.
- Original luma stream: six full CTUs × 2,048 words and all 15 partial CTUs × 896 words; 25,728 words total. Other full CTUs bypass Original load. Actual trials at 8 frame boundary positions plus 4 spatial probe CUs. The full CTU geometry is exercised even in bypass CTUs.
- 8 boundary fractional winners + 8 boundary integer winners; each set covers L/R/T/B and TL/TR/BL/BR, mask 0x0776 (bit indexed by edge combination L=1,R=2,T=4,B=8). Four additional integer source/probe CUs. Nominal block may cross frame (IF08); actual fetch lanes are clipped and all duplicate lanes remain valid. Counts per direction include lanes at corners in both relevant directions.
- Expected IME/FME status, Best IMV/SAD, candidate count, final MV, MVP flag/MVD, HMVP count, all per-request clipped coordinates and masks, all prediction beats and checksum, and complete retirement payload are checked. FME status 2/3 fallback is allowed for specific oracle cases; not every integer winner is a fallback.
- LINE_SOURCE CU1776 at (0,1016) -> LINE_PROBE CU2011 at (0,1024), MV Q4=(64,96). Expected flag/MVD=(0,0,0); without Line Buffer (0,16,24). LEFT_SOURCE CU2034 at (120,1024) -> LEFT_PROBE CU2056 at (128,1024), MV Q4=(0,64). Expected flag/MVD=(0,0,0); without Left Buffer (1,0,0). The counterfactual check is offline; DUT checks the expected motion packet externally. No hierarchical readback.
- HMVP expected count checked at every CTU start/end and every CU retirement. CTU Done held under 2-cycle backpressure; final CTU flag and next picture ready checked. Request and prediction stall stability checked. Boundary+stall cycles reported but not treated as exact internal capture latency.

Expected main summary (cycle/stall counts measured by XSIM):
```
BOUNDARY integer_mask=0776 fractional_mask=0776 integer=12 fractional=8
PAD IME L/R/T/B=4480/3200/3840/3840 MC_Y=432/380/432/258
PAD Cb=125/102/97/71 Cr=125/102/97/71
CTU starts=135 ends=135 done=135 full_loads=6 partial_loads=15
COUNTS jobs=2244 retires=2244 trials=20 inter=17 rejected=3
COVERAGE trial_mask=001 selected_mask=001 SAD=21780 FME=20 pred_done=20
MEMORY original=25728 requests=4384 responses=4384 IME=4000 MC=384
PRED beats=320 samples=1920 CTUs=135 stalls=... cycles=...
POSITIVE_PICTURE_PASS; starting directed invalid partial CU check
```

## Negative geometry phase

After the positive picture summary, a new intentionally incomplete I-picture is started, with 120 empty CTUs for lifecycle-only traversal to (0,8). Empty CTUs are NOT a valid coded picture. Check HMVP reset at each start. Submit intra-only CU (0,1072), W=8, H=16, crossing bottom by 8 pixels. Parent accepts the malformed descriptor then enters fail-stop error 6 without issuing reference requests or retiring it. Check sticky error and hardware reset recovery. Counters printed above are the positive picture only, not this negative phase.
```
INVALID_PARTIAL_CU_PASS code=6 y=1072 h=16 reset_recovery=1
AMVP_RTL15E3_BOUNDARY_PASS
```

## Oracle regeneration and limitations

Python 3 with NumPy; run `python verification/generate_oracle.py`, then `python verification/build_tb.py`. `oracle_math.py` retains the E2 SAD/FME direct-dot-product reference model. `audit_sources.py <E2 rtl directory>` audits byte equality, coefficient algebra and named ports. `expected_jobs.csv`, `expected_ctus.csv`, `expected_counts.json` and `model_results.txt` provide expected results. `tb_template.sv.in` is the E2 template used as build input; only the generated TB under `tb/` should be compiled. `static_checks.txt` records checks actually run.

The oracle enumerates all 1,089 integer candidates per selected stimulus, including ties ordered by existing vertical snake scan. It verifies output samples against a direct coefficient convolution with clipping, not independently against VTM. No HDL compiler or simulator available here; XSIM pass, full-frame dense Inter regression, normative conformance and synthesis remain pending. E3 stresses boundary trials using 8×8 CUs; E1/E2 cover all nine sizes. No throughput claim from this synthetic workload.
