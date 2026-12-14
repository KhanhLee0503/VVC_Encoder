# AMVP-RTL-14 — Full AMVP Engine Integration

Status: RTL implemented; offline architecture model and source-level wiring checks PASS; HDL compilation/elaboration, XSIM/Questa simulation, synthesis and VTM conformance NOT RUN. The previously reported RTL-09 XSIM elaboration failure is not repaired by this package. No simulator is installed in the execution environment. Use a clean project if necessary.

## Scope and baseline

- Exact RTL13 archive baseline: 23 inherited RTL/package files unchanged (SHA-256 manifest).
- New synthesizable file: `rtl/AMVP_TOP.sv`. New self-contained testbench: `tb/TB_AMVP_TOP.sv` (no external vectors).
- 1920x1080 coded picture, 15x9 raster CTUs, 128x128 CTU, 8x8 motion grid, 9 CU shapes (dimensions 8/16/32); final row height 56. Single common L0, AMVR/TMVP off, translational AMVP only. No Merge/Skip path.
- MV input and history signed 18 bits, 1/16-pel units, low 2 bits zero. MVD syntax signed 17 bits, quarter-pel units. Cost = absolute MVD X+Y, tie index 0. No claim that this cost minimizes coded bits.
- `AMVP_TOP` contains no new FSM or MV storage. Internal instance names: U_C = Main Controller, U_S = Spatial Memory Top, U_B = Candidate List Builder (contains Address Generator), U_A = Availability Checker, U_H = HMVP Table, U_M = MVD Top (contains parallel cost datapath and selector). Every child port is explicitly connected.

## Lifecycle / transaction contract

1. Hardware reset all modules together. Start picture via ready/valid, then start CTUs in raster order. Boundary controller owns the active context. Main Controller receives its **registered** CTU coordinates, not external next-CTU inputs.
2. Send one CU job using global coordinates, size, CU ID, and `I_JOB_TRIAL_INTER`. Intra-only bypasses derivation. The external CU scheduler launches IME/FME separately for an Inter trial.
3. Candidate Builder and FME proceed independently. Send one aligned FME result with matching ID; hold until `O_FME_READY`. A result can arrive early and wait. There is no FME result fan-out to MC in this module; that belongs to RTL15. No speculative history changes.
4. Trial output is available for RDO; accept it on `I_TRIAL_READY`. Trial is NOT final syntax. Controller waits for final decision even when Intra-only. Upstream must ensure selected mode and reconstruction requirements are complete before final handshake. Final Inter requires that the CU had an Inter trial.
5. Spatial commit writes all 8x8 cells, then controller waits for successful commit done, then HMVP update/no-op, then retirement. Intra retirement masks MV/MVD and flag to zero. Final motion syntax only valid for retired Inter. External scheduler must consume retirement before next CU.
6. CTU End has priority over a new CU job: `I_CU_START_ALLOW = !I_CTU_END_VALID`. A pending End does not cancel the current CU. End is accepted only after retirement. The parent must not assert End until the final CU has been admitted, and must hold End until accepted. If both CU and End are offered when idle, End wins; a nonaccepted CU valid must be held or aborted only by reset, not silently dropped. CTU Done must be consumed before next CTU. Parent guarantees complete nonoverlapping CU tiling; no new coverage checking in hardware.
7. HMVP reset event wired directly from Spatial Memory, with independent HMVP idle/init-ready feedback. History survives same-row CTU transition, clears at picture start/new CTU row. HMVP read allowed only while CTU active, outstanding response can retire independently. Local read ownership remains RTL06.
8. `O_ERROR` is the OR of controller, spatial, MVD errors. `O_ERROR_CODE` comes from controller and may lag a child error by one cycle. On error stop issuing work and reset all engines; no partial-commit rollback. Outstanding child reads may still be in flight during fault handling. Do not await a normal retirement on error.

## Interface

All ports and types are in `AMVP_TOP.sv` (63 ports). Groups:

| Group | Inputs | Outputs |
|---|---|---|
| Clock | I_CLK, I_RESETN | — |
| Picture | I_PIC_START_VALID | O_PIC_START_READY, O_PIC_ACTIVE |
| CTU | I_CTU_START_VALID, I_CTU_COL/ROW, I_CTU_END_VALID, I_CTU_DONE_READY | O_CTU_START_READY, O_CTU_END_READY, O_CTU_DONE_VALID, O_LAST_CTU, O_CTU_ACTIVE, O_CTU_COL/ROW |
| CU Job | I_JOB_VALID, I_JOB_TRIAL_INTER, I_CU_ID, I_CU_X/Y, I_CU_WIDTH/HEIGHT | O_JOB_READY |
| FME | I_FME_VALID, I_FME_CU_ID, I_FME_MV_X/Y | O_FME_READY |
| Trial | I_TRIAL_READY | O_TRIAL_VALID, O_TRIAL_CU_ID, O_TRIAL_MVP_L0_FLAG, O_TRIAL_MVD_X/Y, O_TRIAL_MV_X/Y |
| Final decision | I_FINAL_VALID, I_FINAL_CU_ID, I_FINAL_IS_INTER | O_FINAL_READY |
| Retirement | I_RETIRE_READY | O_RETIRE_VALID, O_RETIRE_CU_ID, O_RETIRE_IS_INTER, O_RETIRE_MVP_L0_FLAG, O_RETIRE_MVD_X/Y, O_RETIRE_MV_X/Y |
| Status | — | O_CU_IDLE, O_DERIVATION_IDLE, O_RD_EMPTY, O_LOCAL_WR_IDLE, O_CAPTURE_OWN, O_LINE_BANK_VALID, O_LINE_WR_BANK, O_LINE_WR_COUNT, O_MEMORY_IDLE, O_HMVP_COUNT, O_ERROR, O_ERROR_CODE |

Retirement payload: 16+1+1+34+36 = 88 bits. Trial payload: 87 bits. CU ID is 16 bits. Input coordinates signed 12 bits, size unsigned 6 bits. CTU row/col 4 bits. All transfers at rising edge with valid && ready; TB samples handshakes at edge and checks settled registered state after #1. Only one CU outstanding.

## Timing (analytical, no stalls)

At the edge J when both FME/MVP are collected, MVD job at J+1, MVD response handshake at J+5, trial handshake earliest J+6. Builder dispatched one edge after CU admission; ideal list handshake relative to CU admission = 2 + 2*(spatial_reads+hmvp_reads) + pad. `pad` is 0 or 1. No separate latency introduced by top wiring.

For final decision F, spatial commit at F+1, N=w*h/64 writes at F+2..F+N+1, done handshake F+N+2, HMVP update F+N+3, retirement earliest F+N+4, next CU earliest F+N+5. CTU end->done handshake ideal BOTH=35, BOTTOM=20, RIGHT=11, NONE=3 clocks. Early End request may wait for retirement. Stalls extend timings. 200 MHz remains an unverified target. Logical motion storage 28,759 bits (28,576 spatial +183 history/count), excluding control/response/context storage. No extra storage in top. No measured Fmax or FPGA utilization.

## Verification

The testbench uses all production RTL, no substitute spatial/HMVP/builder/MVD responders. Only external FME result and final-mode decision are generated by the testbench. It reuses the synthetic QT/BT/TT-style templates from RTL07, not VTM partition replay. One I picture (no trials), two P pictures (all CUs try Inter; some choose Intra). Full-frame map and compact reference history are testbench-only. Independent oracle checks all requested spatial response IDs, sources, coordinates, payloads, availability, HMVP reads, ordered MVP list, MVD dispatch, tie break, syntax, reconstruction, exact final commit timing, write port address/payload, passive stored RAM/status values, history after retirement, boundary payloads/counters, and lifecycle reset. Checks both selected and rejected trials, stalls of external Trial/Retire/CTU Done, early CTU End on final CU, CTU End priority and wrong FME ID fail-stop/reset. Three FME arrival orders are scheduled deterministically. No artificial internal read/write stall injection; earlier standalone regressions remain necessary. No simulator was run here.

Expected full-frame counters (not actual HDL results):

| Metric | Count |
|---|---:|
| Pictures / CTUs | 3 / 405 |
| CU jobs / commits / HMVP update or no-op / retires | 34,344 each |
| Trials / lists / MVD jobs / results | 22,896 each |
| Selected Inter / rejected Inter trials / Intra-only | 18,349 / 4,547 / 11,448 |
| Total final Intra | 15,995 |
| Local writes and passive post-commit checks | 97,200 each |
| Spatial reads and responses | 77,373 each |
| HMVP reads and responses | 6,325 each |
| Padding / cost ties / MVP1 wins | 18 / 312 / 10,852 |
| FME first / simultaneous / list first | 7,632 each |
| Boundary reads / left writes / line writes | 11,094 / 5,670 / 5,760 |
| Corner shared writes / line swaps / history resets | 336 / 24 / 27 |

Counters are checked before directed fault/priority tests. A global watchdog prevents unbounded simulation. The PASS marker is `AMVP_RTL14_ALL_TESTS_PASS`. `verification/check_model.py` separately compares the full-frame reference against abstract compact storage and candidate algorithm, and checks arithmetic reconstruction, counts and analytical arrival timing. It does not execute the SystemVerilog. `verification/check_static.py` verifies declared port widths/directions/nets, single drivers and inherited SHA-256 hashes; not a compiler. The testbench's passive hierarchical checks may require XSIM elaboration with typical debug if your simulator configuration disables internal visibility (direct SV references normally retain needed objects). Do not change production functionality solely to work around tool issues.

## Vivado / XSIM

Existing project: add ONLY `rtl/AMVP_TOP.sv` as Design Sources and `tb/TB_AMVP_TOP.sv` as Simulation Sources. If project differs from archive baseline, reconcile before adding; do not duplicate `AMVP_PKG`. Alternatively create clean project and add all 24 files in `rtl.f` order (package first), then TB. Set design top `AMVP_TOP`, sim top `TB_AMVP_TOP`; update compile order; Run Behavioral Simulation -> Run All. Save `xvlog.log`/`elaborate.log` if failing. Prior RTL09 elaboration issue is not confirmed resolved.

Batch: `vivado -mode batch -source scripts/run_xsim.tcl` (fresh package build path, debug off, mt off; requires Vivado on PATH). Questa: `vsim -c -do scripts/run_questa.do` (inspect PASS marker). Python offline checks: `python verification/check_model.py` and `python verification/check_static.py`.

## Remaining work

Confirm RTL09–14 simulations on the intended simulator and resolve any prior issues. Normative VTM MVP-list comparison, actual IME/FME result format/ID conversion, ready/valid fan-out to MC, RDO/reconstruction completion, final syntax/CABAC integration, bitstream decode, synthesis/timing and system throughput remain open. RTL15 integrates AMVP with real IME/FME/MC. This synthetic regression is not a conformance or FPS measurement.
