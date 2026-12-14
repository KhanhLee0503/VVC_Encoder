# AMVP-RTL-08 — Neighbor Address Generator & Availability Checker

Status: RTL_IMPLEMENTED — READY_FOR_SIMULATION.

Baseline: AMVP-RTL-07 full-frame regression (the user's XSIM log reports PASS).
All 14 inherited RTL/package files are byte-identical to the retained RTL-07
package. No production memory RTL changed. Two new modules, two new testbenches.

## Scope / contracts

Full-HD coded picture 1920x1080, CTU 128, 8x8 aligned luma CU grid, CU dimensions
8/16/32 independently, one CU at a time, committed coding-tree leaf order,
translational AMVP, one common active L0 reference, single tile/slice/subpicture,
WPP disabled. No speculative writes. This checker is only sufficient for that
restricted architecture; it does not perform reference-index/POC, tile/slice,
subpicture or other general VVC availability tests. Router still owns picture
bounds and storage reachability. VALID map reflects completed committed CUs.
No normative VTM regression or conformance assertion is made here.

### AMVP_NEIGHBOR_ADDR_GEN

Pure combinational; no clock/reset, valid-ready buffer or state. Inputs must be
legal current CU geometry (global luma pixel coordinates, width and height in
pixels). The caller holds geometry and ID stable while its request stalls.

| Port | Direction | Width | Meaning |
|---|---|---|---|
| I_CU_X / I_CU_Y | In | signed 12 each | Global CU top-left |
| I_CU_WIDTH / I_CU_HEIGHT | In | unsigned 6 each | 8,16,32 |
| I_CAND_ID | In | 3 | AMVP_PKG enum |
| O_CAND_ID_VALID | Out | 1 | ID 0..4 recognized; not geometry/neighbor validity |
| O_NEIGHBOR_X / O_NEIGHBOR_Y | Out | signed 12 each | Neighbor pixel location |

| ID | Candidate | x | y |
|---:|---|---|---|
| 0 | A0 | x-1 | y+H |
| 1 | A1 | x-1 | y+H-1 |
| 2 | B0 | x+W | y-1 |
| 3 | B1 | x+W-1 | y-1 |
| 4 | B2 | x-1 | y-1 |
| 5..7 | Reserved | 0 | 0 |

Sign-extend x/y and zero-extend W/H into signed 13-bit intermediates. Keep -1,
1920,1080 unchanged; Router rejects outside picture. Do not clamp or convert
negative coordinates to unsigned addresses. Candidate Builder (RTL-10) must
only issue recognized IDs, e.g. request valid = builder valid AND id_valid.
Reserved IDs return zero coordinates and ID_VALID=0; they must NOT be issued
as memory requests. Invalid CU geometry is outside this module's contract and
must be checked upstream (ID_VALID is not geometry-valid). No need to duplicate
Router geometry checks. Global coordinates are already formed by CU controller;
if computed from local coordinates, extend CTU indices before multiplying by 128.

### AMVP_AVAILABILITY_CHECKER

| Port | Direction | Width |
|---|---|---|
| I_RSP_VALID | In | 1 |
| O_RSP_READY | Out | 1 |
| I_RSP_CAND_ID | In | 3 |
| I_ENTRY_VALID / I_ENTRY_IS_INTER | In | 1 each |
| I_MV_X / I_MV_Y | In | signed 18 each (1/16-pel units) |
| O_CAND_VALID | Out | 1 |
| I_CAND_READY | In | 1 |
| O_CAND_ID | Out | 3 |
| O_CAND_AVAILABLE | Out | 1 |
| O_MV_X / O_MV_Y | Out | signed 18 each |

Direct wiring from Memory Top outputs to I_RSP_*, I_ENTRY_*, I_MV_*. Connect
checker O_RSP_READY to memory I_RSP_READY. Candidate Builder sees checker
O_CAND_VALID, O_CAND_ID, O_CAND_AVAILABLE, O_MV_X/Y, drives I_CAND_READY.
O_CAND_VALID = I_RSP_VALID; O_RSP_READY = I_CAND_READY.
O_CAND_AVAILABLE = I_RSP_VALID && I_ENTRY_VALID && I_ENTRY_IS_INTER.
Unavailable returns zero MV, but still transfers when valid and ready. Zero MV
with valid inter status remains available. Idle output ID is zero; valid response
ID is forwarded unchanged, including unavailable candidates. No rounding,
scaling, clipping, duplicate checks, HMVP access or MVP priority selection.
The upstream Router holds response data/valid while stalled. No independent
checker storage, no separate ready dependency on availability. Drain still
uses Memory Top O_RD_EMPTY and Builder idle. No additional state to drain.

### Timing

Both blocks are combinational (0 additional clock cycles, no FF/BRAM/DSP
required by architecture). Actual LUT count and combinational path delay are
unmeasured. If the Router request is accepted on E0, registered memory response
and candidate result are visible after E0; downstream handshake at E1 if ready.
II=1 when the upstream and downstream permit it. Holding a stalled response
also holds checker output because upstream must be stable. The checker's READY
path is combinational; do not introduce external combinational valid/ready loops.

## Verification

1. `TB_AMVP_NEIGHBOR_AVAILABILITY`: enumerates all 243,540 geometrically legal
   grid-aligned CU placements within the 135 CTUs (not all normative partitions),
   1,217,700 coordinate checks, reserved IDs 5..7, 320 status/MV truth-table
   vectors plus 10,000 pseudorandom raw vectors, and 35 stalled-response checks.
   Raw truth-table/random vectors are combinational tests, not legal stream
   traffic; the final directed stalls use stable producer inputs.
2. `TB_AMVP_NEIGHBOR_AVAILABILITY_INTEGRATION`: derives from the passing RTL-07
   TB. All five pre-commit neighbor requests now travel through the real address
   generator. Independent expected coordinates checked before each dispatch;
   golden map scoreboard indexes expected coordinates, not generated output.
   Direct TB-only coordinate probes are retained for readback and extra boundary
   checks. Checker is in the actual memory-response ready path for ALL responses,
   compares outputs with golden entries on every valid cycle (including stalls),
   and must add zero cycles. Three consecutive pictures, 34,344 CU commits,
   171,720 generated neighbors (72,378 available, 99,342 unavailable),
   282,735 checked responses total, 97,200 physical Local Map writes. The original
   RTL-07 workload and counters remain enforced. Synthetic QT/BT/TT-style
   templates, not VTM exact-node replay. HMVP still emulated by idle/init-ready.

Actual local checks: offline Python signed-coordinate/status model PASS;
RTL-07 full-frame offline model rerun PASS; byte comparison and 99 named-port
checks PASS. See verification/*.txt. These are NOT SystemVerilog compile,
elaboration or RTL simulation. XSIM, Questa, Verilator and Icarus not present
in this execution environment; RTL simulation, synthesis, timing and VTM pending.

## Vivado

Existing project: keep AMVP_PKG and all RTL-01..06. Add only
`rtl/AMVP_NEIGHBOR_ADDR_GEN.sv`, `rtl/AMVP_AVAILABILITY_CHECKER.sv` to Design Sources
and both files under `tb/` to Simulation Sources. Do not add AMVP_PKG twice.
Design Top may remain SPATIAL_MV_MEMORY_TOP for simulation; both new modules are
instantiated by the TBs (do not expect them in memory-top synthesis yet).
For standalone synthesis select either new module individually.

```
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
set_property top TB_AMVP_NEIGHBOR_AVAILABILITY [get_filesets sim_1]
```
Run Behavioral Simulation -> Run All. Require `AMVP_RTL08_STANDALONE_ALL_TESTS_PASS`.
Then set Simulation Top to `TB_AMVP_NEIGHBOR_AVAILABILITY_INTEGRATION`, relaunch and
Run All. Require `AMVP_RTL08_INTEGRATION_ALL_TESTS_PASS`. These are EXPECTED markers.
The standalone run needs about 12.3 ms simulated time at the TB's 10 ns clock;
use Run All, not the default 1000 ns. Full-frame run likewise Run All.

Fresh project batch: `vivado -mode batch -source scripts/run_xsim.tcl` from root.
Questa: `vsim -c -do scripts/run_questa.do` from root.
Python: `python verification/check_model.py` and
`python verification/check_full_frame_baseline.py`.

## Next

RTL-09 HMVP Table. Candidate priority A0/A1, B0/B1/B2, list construction, duplicate
rules, HMVP insertion and zero padding belong to RTL-10. Full normative list
verification and bitstream checks are separate validation tasks.
