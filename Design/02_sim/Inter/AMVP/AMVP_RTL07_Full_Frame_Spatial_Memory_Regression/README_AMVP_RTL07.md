# AMVP-RTL-07 — Full-frame Spatial Memory Regression

Status: regression testbench delivered; offline geometry/history model PASS;
SystemVerilog compile, XSIM/Questa simulation and timing still pending.

## 1. Scope and baseline

The DUT is the previously delivered RTL-06 `SPATIAL_MV_MEMORY_TOP`. All
14 RTL/package files are copied byte-for-byte from the RTL-06 ZIP. No new
synthesizable module, memory or interface is added. The full-frame motion
map exists ONLY in the testbench: 240 x 135 = 32,400 logical entries, each
38 bits `{VALID, IS_INTER, MV_X[17:0], MV_Y[17:0]}`. HMVP is not instantiated;
its idle/init-ready inputs are tied high by the driver, reset events checked.

## 2. Files

- `tb/TB_SPATIAL_MV_FULL_FRAME.sv`: standalone testbench of production top.
- `rtl/`, `rtl.f`: original RTL-06 dependency set and compile order.
- `scripts/run_xsim.tcl`, `scripts/run_questa.do`: batch runners with PASS check.
- `verification/check_model.py`: independent offline partition and history model.
- `verification/model_results.txt`: actual offline execution results.
- `verification/static_checks.txt`, `rtl_sha256.txt`: actual source checks.

No external vector files, include files, simulator plusargs or Python runtime
are required to run the SystemVerilog testbench.

## 3. Workload

Three consecutive 1920x1080 pictures, raster 15 x 9 CTUs, no hardware reset
between pictures. Picture 0 all-Intra and no inserted stalls; pictures 1 and 2
mixed Intra/Inter and deterministic pseudo-random response/commit/CTU Done
backpressure. The 32x32 subtree pattern varies by picture and tile position.

Each CTU visits QT quadrants in TL/TR/BL/BR order, root 128 -> 64 -> 32.
For each complete 32x32 tile, one of ten templates is selected:

| Template | Leaves / split structure |
|---|---|
| 0 | 32x32 |
| 1 | BT horizontal: two 32x16 |
| 2 | BT vertical: two 16x32 |
| 3 | TT horizontal: 32x8, 32x16, 32x8 |
| 4 | TT vertical: 8x32, 16x32, 8x32 |
| 5 | QT: four 16x16 |
| 6 | QT then horizontal BT per child: eight 16x8 |
| 7 | QT then vertical BT per child: eight 8x16 |
| 8 | QT then QT per child: sixteen 8x8 |
| 9 | QT then heterogeneous children: 16x16; two 16x8; two 8x16; four 8x8 |

For the final 56-pixel CTU row, boundary-crossing nodes are traversed as
synthetic clipped QT subtrees, skipping outside-picture children and covering
all in-picture 8x8 grid cells exactly once. These are legal storage geometries
and depth-first QT/BT/TT-style stimulus, NOT an exact replay of VTM or proof of
all H.266 partition legality conditions. No partition engine is tested here.

Each leaf checks its five geometric candidates before commit, including
unavailable positions. All five requests are issued regardless of priority;
this is intentionally not the AMVP candidate-list algorithm. Validity/mode
state and MV values come from the full-frame oracle. It is updated only after
successful commit completion, not from DUT data. Inter vectors are signed
18-bit in 1/16-pel units with low two bits zero. Ordinary values lie in the
+/-16-pel range; deliberate signed extrema are interface-storage stress only,
not claimed valid FME results for a particular CU.

## 4. Checks

- Before each commit: A0=(x-1,y+h), A1=(x-1,y+h-1), B0=(x+w,y-1),
  B1=(x+w-1,y-1), B2=(x-1,y-1). Check source, candidate ID and all 38 bits.
- Global oracle checks at request acceptance and response retirement,
  independent of the physical buffer state. Unreachable committed neighbor
  is a fatal error. Out-of-picture/synthetic NONE returns all-zero entry.
- Passive physical dispatch checks: one selected memory, exact local/left/line
  address, no physical read for NONE, no normal access during capture.
- Each commit: no overlapping grid cells, exact raster RAM writes and data,
  completion ID/error and exact N+1+stall cycle count (N=W*H/64).
- After each commit: read back every covered 8x8 cell, drain router.
- Each CTU: stale local entry before first commit, all 16 left positions,
  future CTU probe; at first CTU of row, all 240 line positions; final row
  bottom-outside probe; check no uncovered cells.
- Existing RTL-06 passive boundary monitor retained: exact address schedule,
  source data, right/bottom writes, single shared corner read/dual write,
  swap count/role, picture/CTU order and HMVP reset events.
- All four capture modes, exact no-internal-stall completion timing,
  1-cycle router responses, one outstanding request, consume/replace,
  stable stalled response and done, complete accounting of requests/responses.
- PASS marker requires exact predicted counts and coverage bins. Global
  watchdog and per-transaction bounded loops stop stuck tests (picture/CTU
  start loops inherited from RTL06 are bounded by the global watchdog).

## 5. Expected workload (not simulator log)

| Counter | Each picture | Three pictures |
|---|---:|---:|
| CTUs | 135 | 405 |
| CU commits | 11448 | 34344 |
| Physical local RAM writes / grid cells | 32400 | 97200 |
| Five-neighbor requests | 57240 | 171720 |
| Post-commit grid reads | 32400 | 97200 |
| Additional boundary/stale probes | 4605 | 13815 |
| Total router requests/responses | 94245 | 282735 |
| Boundary reads | 3698 | 11094 |
| Left writes | 1890 | 5670 |
| Line writes | 1920 | 5760 |
| Shared corners | 112 | 336 |
| Line swaps | 8 | 24 |
| HMVP reset events | 9 | 27 |

Expected source counts: NONE 11256, LOCAL 241944, LEFT 14319, LINE 15216.
Expected modes: Intra 15995, Inter 18349, zero Inter MV 1208.
Expected neighbor entry classes include 72378 valid Inter, 63150 valid Intra,
26916 invalid LOCAL. Other unavailable neighbors are NONE in this workload.
For exact CU size histogram and all predicted counters see model_results.txt.

## 6. Vivado project flow

Keep all current Design Sources (including AMVP_PKG compiled first). Add ONLY
`tb/TB_SPATIAL_MV_FULL_FRAME.sv` to Simulation Sources. Do not add duplicates
of the existing RTL/package. Design top: `SPATIAL_MV_MEMORY_TOP`.
Simulation top: `TB_SPATIAL_MV_FULL_FRAME`. Tcl console:

```tcl
set_property top TB_SPATIAL_MV_FULL_FRAME [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
```

Run Behavioral Simulation, then Run All (`run -all`). The testbench uses
10 ns clock period, posedge handshake sampling, #1 post-edge observations,
no negedge transaction stimulus. No external files need to be imported.

Alternatively run from extracted package root:

```sh
vivado -mode batch -source scripts/run_xsim.tcl
vsim -c -do scripts/run_questa.do
python verification/check_model.py
```

Expected final marker: `AMVP_RTL07_ALL_TESTS_PASS`. It is not an observed
simulator result. Send the Console including COUNTS, ROUTER, NEIGHBORS,
BOUNDARY, STALLS and PASS marker for review.

## 7. Limitations / next gate

This task does not verify normative candidate availability (ARCH03/RTL08),
HMVP table, candidate selection, syntax, VTM exact-node replay, external
Partition/CJOB or FME, RTL synthesis or physical timing. It does not replace
RTL04/05 standalone injected internal stalls or reset/error regression, and
uses one CU at a time. Randomness here is in consumer stalls; the partition
patterns and payloads are deterministic for reproducibility. No formal proof
of every possible QT/BT/TT tree or handshake interleaving is claimed.

Offline Python passed all generated workloads; static port/hash checks passed.
No HDL compiler/simulator available in the current environment. Only after
actual RTL07 PASS should the spatial memory regression be marked verified.
