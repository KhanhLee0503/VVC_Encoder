# AMVP-RTL-14B — Directed CTU Regression

## Purpose and baseline

Verification-only addition to AMVP-RTL-14. Use the same 24 RTL/package files that passed `TB_AMVP_SMOKE` on the user's Vivado XSIM 2026.1. **Do not replace HMVP or any other Design Source.** This package deliberately does not duplicate the RTL files. `verification/rtl14_baseline_sha256.txt` identifies the files from the original RTL-14 archive.

The old `TB_AMVP_TOP` full-frame regression failed during XSIM elaboration. The replacement directed regression uses the smoke test's exact 63 external port connections, one flat sequential driver and one `tick()` task. No `DUT.*` hierarchy access, full-frame SV array, dynamic/queue/associative arrays, nested tasks, random stimulus, or negedge clock stimulus. Expected outputs are computed offline and replayed via scalar `$fscanf` records. The cause of the old XSIM failure has not been proven; the new bench has not been run in XSIM here.

## Files

| Path | Purpose |
|---|---|
| `tb/TB_AMVP_DIRECTED.sv` | Simulation-only testbench |
| `vectors/amvp_directed_vectors.txt` | Required stimulus + expected result file, 2177 rows, 23 decimal fields per row |
| `vectors/directed_probes.csv` | Human-readable directed cases, expected MVPs and history before/after |
| `verification/generate_vectors.py` | Reproduce vectors using Python 3.9+ standard library |
| `verification/model_results.txt` | Actual offline model output |
| `verification/static_checks.txt` | Actual source/record checks, not compilation |
| `verification/rtl14_baseline_sha256.txt` | Original RTL-14 checksums |

## Run on Windows / Vivado

1. Extract the ZIP so the vector file is at `C:/amvp14b/vectors/amvp_directed_vectors.txt` (and `tb` is under `C:/amvp14b`). If you extract elsewhere, edit `PARA_VECTOR_FILE` at the top of the testbench to the absolute Windows path using forward slashes. The testbench also tries `vectors/amvp_directed_vectors.txt` and `amvp_directed_vectors.txt` relative to the simulator's working directory.
2. Keep the existing Design Sources (Design Top `AMVP_TOP`). Keep only one `AMVP_PKG.sv`, in Design Sources. Do not reimport the RTL files into Simulation Sources.
3. Temporarily remove `TB_AMVP_TOP.sv` and `TB_AMVP_SMOKE.sv` from the active simulation fileset (not from disk). Add only `tb/TB_AMVP_DIRECTED.sv` as a SystemVerilog Simulation Source. The vector text file does not have to be a Vivado source; the testbench opens it directly.
4. In Tcl Console:

```tcl
set_property top TB_AMVP_DIRECTED [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
```

5. Close/reset the old simulation, Run Behavioral Simulation, then **Run All**. If the initial `run 1000ns` stops before `$finish`, enter `run -all` in the simulation Tcl console. The watchdog is 100000 rising edges (1 ms at the 10 ns TB period).
6. Expected final marker: `AMVP_RTL14B_ALL_TESTS_PASS`. If `DIRECTED vector file not found` appears, correct the path and rerun. This is a runtime file-access issue, not an elaboration error. If elaboration fails, provide the new `elaborate.log` and console output. If a functional assertion fails, provide the first `$fatal` and the CU/tag/CTU printed in that line. Do not change RTL solely to bypass a testbench failure.

## Scope and directed coverage

The first picture covers all 135 CTUs in raster order, with a complete nonoverlapping synthetic rectangular tiling of the 1920x1080 picture, including 15 partial CTUs of height 56. Most CUs are Intra-only fillers; 46 Inter trials in this picture are targeted at the specified cases. The second picture starts without hardware reset, tests one Inter CU at (0,0), then intentionally stops at CU idle without ending that CTU. Thus 135 completed CTUs, 136 started CTUs, and two Picture Start handshakes, not two complete pictures.

The Python generator maintains a full-frame golden map plus independent compact LOCAL/LEFT/LINE representation. It checks expected candidate lists against both, tracks the restricted FIFO history and computes selected MVP flag and syntax MVD. Every CU gets a record with expected pre/post history count. The full-frame map is never instantiated in SV. The geometric tiling is synthetic, not a VTM normative partition replay; motion vectors are directed numeric stimuli (some exceed the configured IME search range), not FME results from a real sequence.

| Probe tags | Purpose |
|---|---|
| 1,2 | First CU zero padding, equal-cost tie to MVP0 |
| 3,4 | HMVP fill and duplicate C moved to newest |
| 5,6,7,8 | H1 wins; rejected trial; full eviction; observe H0/H1 order after update |
| 9,22 | Valid zero MV commit and use as A1, rather than treating zero as unavailable |
| 10,11,12 | Right/bottom seed and LEFT A1 probe with seed absent from HMVP |
| 13,14 | LINE B1 after row reset; above-right B0 across CTU columns |
| 15,16 | Last full row seed and partial-row LINE read |
| 17,18 | Partial-row RIGHT seed and LEFT A1 at y=1072, A0 outside picture |
| 19 | Picture restart; empty history / zero padding |
| 20 | Shape-specific Inter trials covering every W/H size |
| 21 | Retained H0 across same-row CTU boundary beats B2 |

Probes 12,13,14,16,18 are checked offline to give a different selected flag/MVD if their relevant boundary source is removed. This prevents a history candidate from accidentally masking loss of the boundary source. The bench checks only observable selected MVP flag and syntax MVD, not internal candidate list entries individually. HMVP order is inferred through selected candidates; only Count is directly accessible. Physical grid write count, actual internal write addresses, and all history entries are NOT directly read; `logical_grid` is a stimulus-derived count. The previous RTL-08 full-frame Spatial Memory PASS remains separate evidence.

## Timing and protocol

- Handshake sample at `posedge I_CLK` before NBA; observe registered outputs after `#1`; drive new stimulus after `#1`. 10 ns TB clock, no negedge stimulus.
- FME supplied immediately or after 24 tick delays to exercise early/late arrival. Geometry and FME input are overwritten only after acceptance to check latched context. No exact simultaneous join test here.
- Trial output held for 2 clocks; retirement held for 3 clocks on probes and last CU of CTU; CTU Done held for 2 clocks. Payload checked throughout hold, and exact transaction counts checked. These are directed stalls, not randomized stress.
- HMVP count held through trial until final authorization; selected MV/MVD must match expected, rejected/Intra retirement fields must be zero. Count checked at every retirement and CTU lifecycle boundary.
- Final handshake to retirement visibility = N+3 clocks, to acceptance = N+4+retirement stalls, N=W*H/64. No internal write-port monitor; checks timing via external signals.
- Offer CTU_END while the final CU is stalled at retirement. Check no early end handshake, no new CU admission, and CTU-end priority gate after retirement. A simultaneous competing `I_JOB_VALID` is not injected here (reserved for protocol regression).
- CTU End to Done handshake no-stall expectation: BOTH=35, BOTTOM=20, RIGHT=11, NONE=3. Test also checks `O_CAPTURE_OWN` active cycles (32/17/8/0), line write count and bank role/valid at CTU Done and CTU start.

## Expected counters (not RTL simulation results)

| Metric | Expected |
|---|---:|
| CU jobs / finals / retirements | 2177 each |
| Complete-picture CUs | 2176 |
| FME / trial transfers | 47 each |
| Selected Inter / rejected trials / Intra-only | 39 / 8 / 2130 |
| MVP1 selected | 12 |
| Ties / padding lists (offline) | 6 / 5 |
| Logical grid coverage | 32401 (32400 + 1 restart probe) |
| CU shape mask / trial shape mask | 1ff / 1ff |
| Probe tag mask | 3fffff (22 distinct tags) |
| Picture starts / CTU starts / CTU ends / CTU dones | 2 / 136 / 135 / 135 |
| Line bank swaps | 8 |
| Sum of no-stall boundary handshake latencies | 4237 cycles |
| Capture ownership cycles | 3832 cycles |
| Trial / retire / CTU Done stall cycles | 94 / 540 / 270 |
| HMVP duplicate/eviction (offline) | 1 / 25 |

Expected Console ending:

```
COUNTS jobs=2177 trials=47 inter=39 rejected=8 retires=2177 logical_grid=32401
CTU starts=136 completed=135 swaps=8 boundary_cycles=4237 capture_cycles=3832
STALLS trial=94 retire=540 ctu_done=270 sizes=000001ff trial_sizes=000001ff probes=003fffff cycles=...
AMVP_RTL14B_ALL_TESTS_PASS
```

## Verification status / limitations

Offline reference/vector generation: PASS. Static port/record checks: PASS. No HDL simulator available in the preparation environment, so compile, elaborate, and functional simulation are still pending. No RTL was changed. The exact XSIM compatibility is not yet verified. The next step after directed PASS is RTL-14C, full-frame high-coverage vector-driven regression, followed by RTL-14D protocol stress/error/reset-abort tests. No claim of VTM conformance or 200 MHz timing closure.
