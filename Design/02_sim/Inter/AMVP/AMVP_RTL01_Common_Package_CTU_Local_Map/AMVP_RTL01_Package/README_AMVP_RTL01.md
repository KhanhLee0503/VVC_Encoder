# AMVP-RTL-01 — Common Package & CTU Local Map

**Status:** RTL delivered; Python architecture/structural checks passed. SystemVerilog compile, RTL regression, lint, synthesis and VTM verification are **pending**. Do not mark this step PASS_VERIFIED before running the supplied testbench.

## 1. Scope and frozen baseline

- Full HD coded picture assumed 1920×1080, CTU 128×128, 8×8 luma motion grid, CU widths/heights {8,16,32}, single tree, translational inter, one CU at a time.
- Last CTU row has 56 valid luma lines (7 grid rows). The rightmost CTU has full width 128.
- MV components: signed 18-bit in 1/16-pel units; valid inter vectors must be quarter-pel aligned (low 2 bits zero). An intra commit ignores its incoming MV and stores zero.
- Logical entry `{VALID, IS_INTER, MV_X[17:0], MV_Y[17:0]}`: 38 bits. Storage: 256×36-bit payload RAM (9,216 bits), 256-bit VALID map, 256-bit INTER map; 9,728 logical bits (not counting read response and control registers).
- One synchronous read port and one physical write port. No simultaneous read/write in the baseline. No reset on payload memory, no full-frame map, no speculative trial writes, no ping-pong local map.
- Local map write unit is a **final committed CU**, not a luma/chroma component job. The controller above this module is responsible for selected-mode and normative coding-order correctness, non-overlapping CU coverage, and reconstruction barrier. This module does not detect a duplicate/overlapping final CU commit; it overwrites the addressed cells if given one. No trial rollback is implemented.
- ARCH-02B is implemented as an inherited baseline. The user has moved to RTL implementation; this package does not claim independent conformance sign-off of all preceding architecture tasks.

## 2. File manifest and hierarchy

```text
rtl/AMVP_PKG.sv
rtl/SPATIAL_MV_LOCAL_MEM_TOP.sv              (synthesis top)
    SPATIAL_MV_LOCAL_RAM.sv
    SPATIAL_MV_STATUS_MAP.sv
    SPATIAL_MV_LOCAL_WR_CTRL.sv
    SPATIAL_MV_LOCAL_RD_CTRL.sv
    SPATIAL_MV_LOCAL_MAIN_CTRL.sv
tb/TB_SPATIAL_MV_LOCAL_MEM_TOP.sv             (simulation top)
rtl.f                                        (compile order)
sim.f                                        (RTL and TB file list)
scripts/run_xsim.tcl
scripts/run_questa.do
scripts/run_verilator.sh
scripts/run_synth.tcl
verification/check_model.py
verification/model_results.txt
```

## 3. Interface contract

Top: `SPATIAL_MV_LOCAL_MEM_TOP`, parameter `PARA_JOB_ID_WD=16`. Geometry constants fixed by `AMVP_PKG` for this scope; only job ID width is a per-instance parameter. Inputs are sampled on rising edges. `I_RESETN` is active-low asynchronous assertion, with synchronized deassertion required from the external reset controller. This name matches the supplied style and existing FME; connect to earlier architecture's `I_RST_N` if that signal name is retained externally.

| Group | Signals | Meaning |
|---|---|---|
| Reset | `I_CLK`, `I_RESETN` | Clock and reset |
| Invalidate | `I_INVALIDATE`, `O_INVALIDATE_READY`, `I_CTU_PARTIAL` | Valid/ready request; clears both bitmaps on handshake; latch partial flag on same edge |
| Commit | `I_COMMIT_VALID`, `O_COMMIT_READY`, `I_COMMIT_CU_ID` | Admit one committed CU |
| Geometry | `I_COMMIT_LOCAL_X/Y` (7), `I_COMMIT_WIDTH/HEIGHT` (6) | Actual luma pixel coordinates and dimensions, not size codes |
| MV | `I_COMMIT_IS_INTER`, `I_COMMIT_MV_X/Y` (signed 18) | Final selected mode and internal MV |
| Commit done | `O_COMMIT_DONE_VALID`, `I_COMMIT_DONE_READY`, `O_COMMIT_DONE_CU_ID`, `O_COMMIT_DONE_ERROR` | Sticky completion, including rejected-job indication |
| Read request | `I_RD_VALID`, `O_RD_READY`, `I_RD_ADDR` (8) | Local grid address, shared between neighbor lookup and later boundary capture |
| Read response | `O_RSP_VALID`, `I_RSP_READY`, `O_ENTRY_VALID`, `O_ENTRY_IS_INTER`, `O_MV_X/Y` (signed 18) | One elastic slot; invalid and intra MV are canonical zero |
| State | `O_WR_IDLE`, `O_RD_EMPTY`, `O_IDLE` | Write FSM idle, response slot empty, conjunction (qualified by reset) |

### Invalidate and partial CTU

`I_INVALIDATE` is a request valid, **not an unconditional clear pulse**. Hold it and `I_CTU_PARTIAL` stable until `O_INVALIDATE_READY=1` at a rising edge. Future Boundary Controller can generate a one-cycle pulse only after confirming ready. Set `I_CTU_PARTIAL=1` for the last CTU row; else 0. After reset the row limit defaults to 16 and the whole map is invalid. The caller must issue invalidate for each new CTU before committing any CU of that CTU. The RAM payload is deliberately preserved (uninitialized or stale); status masking guarantees no exposure.

No explicit CTU-active flag at this lower layer. Partial CTU rows 7..15 cannot become valid through a legal commit; raw read addresses 112..255 are allowed and return invalid/zero after appropriate invalidate. The future read router will additionally reject out-of-picture neighbors before forming local addresses.

### Arbitration

In the absence of reset, exclusive operations require write FSM idle and empty read response slot. Priority: invalidate > commit > new read. Pending invalidate or commit blocks new reads; the old read response can still retire. If old read is consumed at E0, exclusive admission occurs at E1 earliest (no same-edge read retirement/exclusive acceptance). While writing or holding a completion, no new read, commit or invalidate is admitted. Read response may be consumed and replaced on the same edge when no exclusive request is pending. `O_IDLE` describes current state, not a guarantee that there is no input request. Parent must use specific handshakes, never infer transaction acceptance from idle alone.

### Invalid commit behavior

Rejected jobs are accepted and complete with `O_COMMIT_DONE_ERROR=1`, same CU ID, no writes. Conditions: unsupported W/H, misaligned X/Y, CU crossing active CTU width/height, or non-quarter-aligned inter MV. Intra MV inputs are ignored. The error remains stable until completion handshake. This local policy provides a bounded, observable error instead of hanging on invalid geometry. The future AMVP main controller should treat error as fail-stop and must not advance to a new CU on error. No state change from a rejected commit except completion state/control context. Search-range/frame-reference legality is an upstream ME/MC contract, not checked here.

## 4. Address and timing examples

`grid_x = local_x >> 3`, `grid_y = local_y >> 3`, address = `16*grid_y + grid_x`. The write controller uses two offsets with X varying first. It validates geometry before narrowing the grid coordinates.

CU 32×16 at (16,24): addresses `50,51,52,53,66,67,68,69`.

### Commit, no stall

- E0: commit accepted, latch CU metadata and canonical MV.
- E1 through EN: write N=(W/8)*(H/8) cells, one per edge.
- After EN: completion valid asserted.
- EN+1: completion handshake if ready.
- EN+2: earliest new commit or read or invalidate.
- For a rejected commit: completion valid after E0; earliest completion handshake E1; no memory write.

| CU size | Writes | Completion handshake | Earliest next request |
|---|---:|---|---|
| 8×8 | 1 | E2 | E3 |
| 8×16, 16×8 | 2 | E3 | E4 |
| 8×32, 16×16, 32×8 | 4 | E5 | E6 |
| 16×32, 32×16 | 8 | E9 | E10 |
| 32×32 | 16 | E17 | E18 |

### Read, no stall

E0: request accepted; RAM and status register outputs update after E0. Response valid is asserted after E0. E1: response consumed; a new request may be accepted at E1 (II=1). There is no extra output register after the synchronous RAM read. The registered RAM output itself forms the payload storage in the elastic response slot. Invalid response: `O_RSP_VALID=1, O_ENTRY_VALID=0, O_ENTRY_IS_INTER=0, MV=0`. Intra response: `O_RSP_VALID=1, O_ENTRY_VALID=1, O_ENTRY_IS_INTER=0, MV=0`. A zero inter MV is valid: both entry status bits are 1. If response VALID=0, all exposed entry payload/status outputs are zero. On stall, the read enable is low and registered RAM/status outputs hold.

## 5. Run in Vivado / XSIM (Windows)

Unzip this package. Open Vivado Command Prompt or a terminal with Vivado tools configured. Run from the root folder:

```bat
vivado -mode batch -source scripts/run_xsim.tcl
```

The script runs `xvlog -sv`, `xelab`, and `xsim -runall` inside `build/xsim`. It checks for `AMVP_RTL01_ALL_TESTS_PASS` before returning success. For Vivado GUI, add `rtl.f` contents in order under Design Sources, add `tb/TB_SPATIAL_MV_LOCAL_MEM_TOP.sv` under Simulation Sources, set simulation top `TB_SPATIAL_MV_LOCAL_MEM_TOP`, and Run All. Ensure `AMVP_PKG.sv` compiles first. Set synthesis top `SPATIAL_MV_LOCAL_MEM_TOP` (not the testbench).

### Questa (WSL)

```sh
vsim -c -do scripts/run_questa.do
```

Run from the package root. Verify the PASS marker; script checks a TB completion flag. These scripts are provided for local execution and have not been exercised in this environment.

### Verilator (optional, requires --binary and --timing support)

```sh
bash scripts/run_verilator.sh
```

Warnings are not treated as fatal by the supplied convenience command. Review warnings before accepting lint sign-off. The 4-state XSIM/Questa regression remains important because Verilator's 2-state behavior does not demonstrate stale/uninitialized RAM X masking.

### Synthesis (optional)

```sh
vivado -mode batch -source scripts/run_synth.tcl -tclargs <exact_FPGA_part>
```

Targets a 5 ns clock for preliminary synthesis timing estimation. Reports and checkpoint go to `build/synth`. Expected payload inference: one RAMB18-equivalent (256×36 SDP), plus 512 status FFs and control. Actual BRAM mapping, LUT/FF count and timing require Vivado synthesis/implementation. No device part is assumed in the script.

## 6. Verification scope

The included SV testbench uses only posedge sampling; input stimulus changes after #1 and no negedge is used. It samples ready/valid at the active edge before nonblocking updates, then checks registered outputs at #1. Scoreboard uses an independent logical 38-bit array and integer pixel geometry; checks every physical write address, data and enable, read response, ready/valid admission, commit timing and completion CU ID. Tests:

| Test | Purpose |
|---|---|
| Reset + complete scan | Invalid/zero outputs even if RAM payload is uninitialized |
| Nine complete CTU tilings | All nine CU sizes; all 256 entries per size; mixed intra/inter; signed payloads |
| Invalidate + full scan | No stale MV exposure |
| Partial CTU | 112 valid entries, 144 invalid entries; signed extrema |
| Nine rejected commits | Alignment, size, bounds, partial row and precision; no state corruption |
| Pending exclusive requests | Drain stalled read, invalidate priority, held commit, read blocked during write and done |
| Zero inter MV | Distinguish zero MV from invalid/intra |
| Reset while active | Cancel in-flight commit and stalled response |
| 300 random legal geometries | Full/partial CTU, signed quarter-aligned values, random response and done stalls |

Testbench includes a global watchdog and `$fatal` checks. The complete scan continuously issues read requests with response-ready high for II=1 tests and with random stalls for elastic response tests. It also changes source CU fields after accepted commit to check immutable captured context. The testbench is written, not executed here.

Actual executed checks (Python 3, standard library only):

```sh
python verification/check_model.py
```

- 16,384 axis validation cases (pixel-domain vs grid-domain).
- 2,684 legal CU placements across full/partial CTU; 13,034 write-address comparisons.
- All 262,144 raw signed-18-bit patterns for quarter-pel alignment equivalence.
- 10,000 abstract arbitration/drain cases, 151,614 abstract cycles (seeded).
- Static source file names, compile list and named-port matching for 6 instances.

See `verification/model_results.txt`. These are model/structural checks, **not** SV parsing, elaboration, RTL simulation or lint. No simulator was available in the execution environment; package/tool installation was unavailable. The Python model is useful for validating the design contract but cannot prove the generated RTL matches it.

## 7. Coding guideline mapping and implementation choices

Based on the supplied SystemVerilog Coding Style and Design Guideline (Personal Project Edition): one module/file, uppercase module/port/parameter names, `PARA_` prefix, lowercase snake_case `r_`/`w_`, two-space indentation, English `//` comments and module header, explicit port widths (no user-defined types at ports), `always_ff` with NBA, `always_comb` with defaults, three-process FSM using `ST_`, `r_current_state`, `w_next_state`, `unique casez`, no datapath memory reset, no manually gated clock. The package's struct is for future internal use only. The write-controller default recovers to idle; no latch is intended. Ready/valid stability and single-driver intent need simulator/lint validation.

Additional implementation choices made here: local invalidation ready handshake, one partial-CTU flag, explicit done-error response for malformed commit, reset port `I_RESETN`, mutually exclusive arbitration, and separate read-slot valid vs per-entry valid. These refine the lower-layer contract; future wrapper must honor them. No new codec tools were added. `PARA_CU_ID_WD=16` aligns with default FME JOB_ID; actual upstream CU-ID mapping remains pending.

## 8. Exit criteria and next milestone

1. Run supplied SV regression and retain log with `AMVP_RTL01_ALL_TESTS_PASS`.
2. Review compile warnings/lint and actual timing/BRAM inference if synthesis is performed.
3. Confirm the lifecycle and geometry contract with the future CTU Boundary Controller.
4. After functional acceptance, use this package as baseline for **AMVP-RTL-02 — Left Boundary Buffer**. Do not treat architectural model results as VTM conformance. Full VTM replay and end-to-end motion syntax checking remain AMVP-VAL-01 work.
