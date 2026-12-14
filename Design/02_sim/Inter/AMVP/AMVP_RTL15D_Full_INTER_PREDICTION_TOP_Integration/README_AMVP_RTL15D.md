# AMVP-RTL-15D — Full INTER_PREDICTION_TOP Integration

Status: **STRUCTURAL_INTEGRATION_IMPLEMENTED — SMOKE_TEST_READY**. Source-level audit and Python oracle executed; no HDL compiler, XSIM, synthesis or timing closure executed in this environment. RTL-15B/C1/C2/C3 standalone XSIM results have not been supplied in this conversation.

## Contents

- `rtl/`: 77 files: 72 original files from IME(2).zip, FME(1).zip, MC.zip, AMVP.zip; four unchanged integration modules; one new structural top.
- `rtl.f`: relative source list, AMVP_PKG first. Do not add another package or duplicate sources.
- `tb/TB_INTER_PREDICTION_SMOKE.sv`: actual eight-child integration, self-contained synthetic reference responder, no external vector file, no hierarchical references. Posedge-only; checks transfer payloads before NBA and drives inputs after #1. No negative-edge driver.
- `connection_inventory.csv`, `top_port_inventory.csv`, `source_manifest.csv`: port mapping and hashes.
- `verification/check_smoke_model.py`: independent exhaustive SAD, surface fit, spatial/HMVP and integer MC oracle for the three Inter trials. `model_results.txt` and expected jobs/prediction CSVs are outputs of this model, not measurements of RTL.
- `scripts/add_sources.tcl`: import into a new empty Vivado project (user selects FPGA part).

## Architecture

`INTER_PREDICTION_TOP` directly instantiates `INTER_PREDICTION_CTRL`, `INTER_IME_PRELOAD_CTRL`, `INTER_REFERENCE_FETCH_ARB`, `FINAL_MV_DISTRIBUTOR`, `IME_TOP`, `FME_TOP`, `MOTION_COMPENSATION_TOP`, and `AMVP_TOP`. No new FSM or payload buffer in top. 104 external ports (81 functional + 23 diagnostic), 153 internal nets. 447 child ports audited, 417 connected, 30 intentionally open unused outputs; no input left open. Shared clock and reset. Default 16-bit job ID, 10-bit YUV420, fixed 1920x1080 CTU128, W/H 8/16/32. Single active L0. No Merge/Skip. IF08 Padded Search unchanged. All 76 preexisting sources verified byte-identical.

### External interfaces

| Group | Contract |
|---|---|
| Picture | `I_PIC_START_VALID/O_PIC_START_READY`, `I_PIC_INTER_ENABLE`, `I_PIC_REF_ID`. Reference ID is held for entire picture. |
| CTU | `I_CTU_START_VALID/O_CTU_START_READY`, `I_CTU_COL/ROW`, `I_CTU_LOAD_ORIG`, `I_CTU_END_VALID/O_CTU_END_READY`, `O_CTU_DONE_VALID/I_CTU_DONE_READY`, `O_LAST_CTU`. Raster CTU order; full coverage owned by global scheduler. |
| Original | `I_ORIG_VALID/O_ORIG_READY`, local X/Y, 80-bit data: lane0 bits [9:0]. Full 2048 words or bottom partial 896. Load only if CTU LOAD_ORIG asserted. No DDR read here. |
| CU Job | `I_JOB_VALID/O_JOB_READY`, `I_JOB_ID`, unsigned global X/Y, W/H, `I_JOB_TRIAL_INTER`. Controller validates geometry; signed12 narrowing for AMVP is explicit. CU job waits for original preload and all children idle. |
| Trial syntax | `O_TRIAL_VALID/I_TRIAL_READY`, CU ID, MVP flag, signed17 MVD quarter units, signed18 MV Q4. Distinct from final syntax. |
| Prediction | `O_PRED_DONE_VALID/I_PRED_DONE_READY`, ID. After notification handshake issue `I_PRED_CMD_VALID/O_PRED_CMD_READY` and component 0/1/2. `O_PRED_VALID/I_PRED_READY`, 80-bit data, comp, local X/Y, mask, LAST per component. Data directly connected to MC; do not gate drain with final decision. |
| Final mode | `I_FINAL_VALID/O_FINAL_READY`, `I_FINAL_CU_ID`, `I_FINAL_IS_INTER`. For trial, wait both external trial syntax and prediction-ready handshakes. For intra-only no trial. Scheduler owns reconstructed-luma readiness and full encoder scheduling. |
| Prediction release | `I_PRED_RELEASE_VALID/O_PRED_RELEASE_READY`, ID. Once accepted no new reads; in-flight read drains. Actual MC release after final decision, MC read idle. Send intent even for rejected Inter. |
| Retire | `O_RETIRE_VALID/I_RETIRE_READY`, ID, is_inter, flag, MVD/MV. Intra payload zero. Wait retirement before next CU. |
| Reference service | `O_REF_REQ_VALID/I_REF_REQ_READY`, COMP_ID, PIC_ID, X[255:0] (16 lanes x16 bits), Y[15:0], MASK[15:0]. Response `I_REF_RSP_VALID/O_REF_RSP_READY`, DATA[159:0] (16 lanes x10 bits), ERROR. Exactly one outstanding. Preserve repeated clipped coordinates and lane order. No AXI in this step. |
| Diagnostics | `O_ERROR/O_ERROR_CODE`, `O_CU_IDLE`, `O_DBG_*` observation-only outputs. Interpret debug payload on corresponding valid/handshake; not general valid result. |

### Key wiring contracts

- IME -> FME direct 335-bit packet + handshake; no reordering.
- FME -> Distributor all result/status signals; distributor sign extends signed16 Q4 to signed18 for AMVP; direct signed16 Q4 to MC. Controller observes FME result acceptance. No scaling shift.
- MC geometry/ref ID from latched parent context. Frame width/height from preloader's fixed constants. MC receives prediction read command through controller, stream data directly to external consumer. This avoids release deadlock.
- CTU lifecycle sent independently to AMVP and preloader; no direct upstream CTU End fanout. AMVP owns motion boundary capture and last CTU determination. Final motion commit only after parent accepts final decision.
- Native IME `O_FETCH_*` diagnostic/write-associated ports are explicitly unused: preloader makes the real independent reference request. IME RAM writes happen only after response capture.
- Fetch Arbiter forwards errors to preloader or suppresses bad MC response and reports sticky error to parent. All fatal recovery requires coordinated reset and flush of external memory responses. No local rollback.

## Smoke test

5 sparse CU jobs across CTUs (0,0) and (1,0). Synthetic, not a valid full partition replay. One full CTU original load; second CTU bypasses load. Only 8x8, deliberately integer MC, no fractional interpolation claim. Job 1 at top-left has all zero originals; 100 tied minima, scan first (-16,-16) wins and status 2 missing neighbor fallback. Jobs 3/4 unique IMV (2,-2); symmetric SAD neighborhood yields zero offset and positive determinant 24051712. Job 3 has history candidate (-256,-256) and zero padding, selects MVP1; job 4 left candidate (32,-32), selects MVP0. Job 4 rejected: final payload zero, HMVP remains 2. All values in MV Q4 unless IMV explicitly named.

| CU ID | XY | Trial | Final mode | Final MV from FME Q4 | MVP flag | Trial MVD |
|---|---|---|---|---|---|---|
| 1 | 0,0 | Yes | Inter | -256,-256 | 0 | -64,-64 |
| 2 | 8,0 | No | Intra | n/a | n/a | n/a |
| 3 | 40,40 | Yes | Inter | 32,-32 | 1 | 8,-8 |
| 4 | 48,40 | Yes | Intra | 32,-32 | 0 | 0,0 |
| 5 | 128,0 | No | Intra | n/a | n/a | n/a |

For each trial test checks 1089 accepted SAD candidates, min SAD 0, best integer MV and status, 200 IME preload request coordinates including replication, 16 MC fetch requests, all 16 prediction beats (8 Y + 4 Cb + 4 Cr), trial/retire payload, and HMVP count. Last component read intentionally stalls while final decision and release intent are accepted. CTU End held during job 4; no early admission. Request and prediction payload stability checked during stall. Test waits for global retirement and checks idle status. Intra-only must not fetch or produce prediction/trial. No full-frame, fractional MC, all shape, AXI, error injection or normative conformance verification in this smoke test; these remain follow-up.

### Vivado

1. Extract ZIP to any directory. Create a new empty RTL project and choose your FPGA part. Do not reuse a project with duplicate source copies.
2. In Vivado Tcl Console run `source C:/amvp15d/scripts/add_sources.tcl` (adjust path). Or add the 77 `rtl/` files to Design Sources and the single TB to Simulation Sources manually. Set design top `INTER_PREDICTION_TOP`, sim top `TB_INTER_PREDICTION_SMOKE`.
3. Run Behavioral Simulation, then `run -all`. TB is self-contained; no path edits for vectors needed. If elaboration fails, set simulation top to `INTER_PREDICTION_TOP` briefly to isolate RTL-only elaboration, then restore TB. Send compile/elaborate/simulation log, not just USF-XSim-62.
4. Expected console counts (cycles/stalls measured only on execution):

```
PASS CU=1 ...
PASS CU=2 ...
PASS CU=3 ...
PASS CU=4 ...
PASS CU=5 ...
COUNTS jobs=5 retires=5 trials=3 fme=3 pred_done=3
MEMORY original=2048 requests=648 responses=648 prediction_words=48 CTUs=2 stalls=... cycles=...
AMVP_RTL15D_SMOKE_PASS
```

Watchdog 60,000 cycles; mismatch uses `$fatal`. A PASS is evidence only for these directed cases. RTL-15E should include 9 CU shapes, fractional MC oracle, varied MV signs/phases, boundary and full picture lifecycle, errors/reset, real data and cycle profiling. RTL-15F AXI/DDR separate.
