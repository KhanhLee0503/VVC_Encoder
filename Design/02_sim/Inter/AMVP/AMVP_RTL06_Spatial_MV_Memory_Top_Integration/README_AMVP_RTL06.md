# AMVP-RTL-06 — Spatial MV Memory Top Integration

Status: **RTL_IMPLEMENTED / READY_FOR_SIMULATION**. The 13 inherited SystemVerilog files from the delivered RTL05 package are byte-identical (SHA-256 manifest included). RTL04/05 simulation logs have not been supplied in the available conversation; this package does not assert they passed. No HDL simulator or synthesis tool is available in the authoring environment. The Python checks are not SystemVerilog execution.

## 1. Deliverables and build

- `rtl/SPATIAL_MV_MEMORY_TOP.sv`: new production top, no new payload RAM or sequential controller. Five direct instances: `U_LOCAL`, `U_LEFT`, `U_LINE`, `U_BOUNDARY`, `U_ROUTER`.
- `rtl.f`: compile order, package first, production top last (14 files including package).
- `tb/TB_SPATIAL_MV_MEMORY_TOP.sv`: single production DUT with real memories; passive hierarchical observations only, no internal force and no test-only ownership MUX.
- `scripts/run_xsim.tcl`, `scripts/run_questa.do`: batch regression; both check PASS marker/flag.
- `verification/check_model.py`, `model_results.txt`, `inherited_sha256.txt`: reproducible Python control/memory model and static named-port / hash checks.

Existing Vivado project: add only the new RTL and TB files if all 13 previous source files are already present. Do not duplicate AMVP_PKG. Design top: `SPATIAL_MV_MEMORY_TOP`; simulation top: `TB_SPATIAL_MV_MEMORY_TOP`. Update `sources_1` and `sim_1` compile order and Run All. From package root:

```sh
vivado -mode batch -source scripts/run_xsim.tcl
vsim -c -do scripts/run_questa.do
python verification/check_model.py
```

## 2. Design and ownership

```text
SPATIAL_MV_MEMORY_TOP
  U_BOUNDARY : SPATIAL_MV_BOUNDARY_CTRL
  U_ROUTER   : SPATIAL_MV_RD_ROUTER
  U_LOCAL    : SPATIAL_MV_LOCAL_MEM_TOP
  U_LEFT     : SPATIAL_MV_LEFT_BUF
  U_LINE     : SPATIAL_MV_LINE_BUF_TOP
```

Motion entry = `{VALID, IS_INTER, MV_X[17:0], MV_Y[17:0]}` (38 bits). MV internal unit 1/16 pel, valid inter MV low two bits zero. Geometry fixed by the inherited package: 1920x1080 coded picture, CTU128, 8x8 grid, 15x9 CTUs, last row 56 pixels. CU dimensions each 8/16/32. Storage: 256x38 + 16x38 + 2x240x38 = 28,576 bits, excluding response registers and controllers. Estimated 3 BRAM18 equivalents (not synthesized).

`O_CAPTURE_OWN=0`: local read request/address from router; local response valid and ready connected to router. `O_CAPTURE_OWN=1`: local read request/address and response connected to boundary controller. Response-valid is qualified for its owner; ready returns only from that owner. Ownership only changes after all read slots, including router synthetic NONE, have drained. No new register stage; no additional MV storage.

Normal read admission is permitted only in CTU ACTIVE, while local writer idle, without an accepted CTU End and without a pending eligible commit. Read response retirement is not gated by CTU ACTIVE. Commit admission requires ACTIVE, derivation idle, router empty and local commit-ready. Pending eligible commit blocks new reads to all sources; an early commit with derivation still busy does not block derivation. CTU End waits for CU_IDLE, local writer idle (includes completion retirement) and no pending commit valid. CTU End wins over a new read on its acceptance edge. With an accepted CTU End, DRAIN blocks fresh admission but leaves old responses live; no new CU or unissued derivation requests may follow CTU End. Boundary DRAIN sees `I_DERIVATION_IDLE && O_RD_EMPTY`, actual local/left/line slots and HMVP idle. This matters even if NONE has no physical RAM transaction.

## 3. Top-level interface (all signals synchronous to I_CLK except reset)

`PARA_JOB_ID_WD` defaults to 16. I_RESETN asynchronous active low as previous RTL. All handshake transfers occur on rising edge when valid and ready both high. Input producer holds VALID and payload until acceptance. Consumer must eventually accept completion; no bounded guarantee under indefinite stall.

| Group | Signals | Contract |
|---|---|---|
| Picture | I_PIC_START_VALID / O_PIC_START_READY; O_PIC_ACTIVE | Start after last CTU Done or reset. Atomic line init, status invalidate and HMVP reset event. |
| CTU | I_CTU_START_VALID / O_CTU_START_READY; I_CTU_COL, I_CTU_ROW (4 each); I_CTU_END_VALID / O_CTU_END_READY; O_CTU_DONE_VALID / I_CTU_DONE_READY | Raster order, hold start coordinates until accepted. End after final CU retired. Done is boundary completion, not whole encoder completion. |
| Context/status | O_CTU_COL, O_CTU_ROW (4 each), O_CTU_ACTIVE, O_LAST_CTU, O_ERROR | Context is current during active/capture/done, expected next CTU in wait. Interpret LAST_CTU with DONE. ERROR is boundary lifecycle fail-stop; not aggregated commit error. |
| Scheduler/HMVP | I_CU_IDLE, I_DERIVATION_IDLE, I_HMVP_IDLE, I_HMVP_INIT_READY, O_HMVP_RESET_REQ | Inputs describe independent upstream idle, not a request acknowledgement. HMVP reset strobe on picture start and first CTU of rows 1–8. HMVP init-ready independent of reset strobe. |
| Commit | I_COMMIT_VALID / O_COMMIT_READY, I_COMMIT_CU_ID (ID width), I_COMMIT_LOCAL_X/Y (7), I_COMMIT_WIDTH/HEIGHT (6), I_COMMIT_IS_INTER, I_COMMIT_MV_X/Y (signed 18) | Only final non-speculative selected CU; Intra writes canonical zero MV. Local geometry validation retained. |
| Commit done | O_COMMIT_DONE_VALID / I_COMMIT_DONE_READY; O_COMMIT_DONE_CU_ID; O_COMMIT_DONE_ERROR | Must be retired before next exclusive operation. Error is local rejected geometry/alignment, not boundary O_ERROR. Upper controller must fail the job on error. |
| Neighbor request | I_REQ_VALID / O_REQ_READY; I_CAND_ID (3), I_NEIGHBOR_X/Y (signed 12) | Coordinates global in luma pixels; IDs 0–4. |
| Neighbor response | O_RSP_VALID / I_RSP_READY; O_RSP_CAND_ID (3), O_RSP_SRC (2), O_ENTRY_VALID, O_ENTRY_IS_INTER, O_MV_X/Y (signed 18) | Source 0 NONE, 1 LOCAL, 2 LEFT, 3 LINE. Invalid/intra masked zero. Availability Checker still external. |
| Debug/drain | O_RD_EMPTY, O_LOCAL_WR_IDLE, O_CAPTURE_OWN, O_LINE_BANK_VALID, O_LINE_WR_BANK, O_LINE_WR_COUNT (8), O_MEMORY_IDLE | MEMORY_IDLE describes current registered datapath quiescence (including no capture ownership); NOT lifecycle idle, CU complete, nor absence of a newly offered request. Use CTU_DONE handshake for transition. |

Upper controller contract: do not use O_MEMORY_IDLE or O_CU_ACTIVE alone as CU/CTU retirement. I_DERIVATION_IDLE means no outstanding **or unissued** derivation work and must be independent of commit acceptance. I_CU_IDLE includes final CU commit completion and reconstruction barrier. A commit may be offered while derivation is finishing, but cannot be accepted before derivation idle and router drain. No new commit may be offered outside ACTIVE, otherwise the lifecycle can legitimately wait for it. Do not issue new neighbor requests on or after CTU End for the old context. A stalled valid request must not be abandoned on lifecycle transition. This top does not implement HMVP, normative availability, or speculative partition rollback.

## 4. Timing (no stall)

| Operation | Contract |
|---|---:|
| Read / NONE request to response handshake | 1 clock, II=1 |
| CU commit to local done handshake (N grid entries) | N+1 clocks |
| CU commit next admission | N+2 clocks |
| CTU End to Done, BOTH | 35 clocks |
| BOTTOM | 20 clocks |
| RIGHT partial | 11 clocks |
| NONE | 3 clocks |

Top adds combinational admission/ownership logic but no sequential latency. With commit and pending read, the read must retire first; fresh commit earliest following edge. End-to-Done assumes no pending work, no stall. Each complete picture: 135 CTUs, 3698 capture reads, 1890 left writes, 1920 line writes, 112 shared corners, 8 swaps, 9 HMVP reset events. CTU End-to-Done workload 4237 clocks/frame = 21.185 us at hypothetical 200 MHz. No timing closure has been measured.

## 5. Verification

Testbench uses posedge clock, samples handshake at edge before NBA, registered results after #1, no negedge stimulus. Full two-picture pass checks all 135 CTUs per picture, all 32,400 8x8 grid entries per picture, source/ID/payload and readback of Local/Left/Line, first row invalid, last-row partial, corner atomicity and swap count. First picture exact no-stall capture latency. Second picture deterministic response stalls, explicit NONE and LOCAL response drain, CTU Done stalls. Additional directed tests: inactive admission, HMVP init wait, commit blocked by synthetic NONE, commit priority, 32x16 readback, commit Done stall, illegal raster start, reset during boundary response, new-picture stale masking. Prior testbench RTL04/05 internal capture stall injection is intentionally not reproduced in production-top testbench; those modules retain their own independent tests. Two-picture counters expected before directed tests: 270 CTUs, 64,800 CU commits, 7,396 capture reads, 3,780 left writes, 3,840 line writes, 224 corners, 16 swaps, 18 HMVP resets. Capture reads distinct from normal router requests. Successful simulation ends with `AMVP_RTL06_ALL_TESTS_PASS`. Not an actual simulator log.

Software checks executed: 768 feasible Boolean admission combinations, 10,000 randomized control scenarios, 10 synthetic full pictures compared against a software full-frame oracle (not hardware storage), 225 named-port connections across 6 instances, 13 inherited files matching SHA-256. See model_results.txt. Does not execute or prove RTL, testbench, VTM or synthesis. Remaining verification: XSIM/Questa regression, RTL07 full-frame workload including actual coding-tree order and mixed CU sizes, normative VTM replay, Vivado resource mapping and timing.
