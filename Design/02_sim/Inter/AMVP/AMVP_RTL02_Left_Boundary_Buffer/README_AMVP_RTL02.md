# AMVP-RTL-02 — Left Boundary Buffer

Status: RTL implemented; Python architecture model passed; SystemVerilog compile/simulation and synthesis pending.

## Scope

Implements frozen AMVP-ARCH-02C. Sixteen entries, 36-bit MV payload (two signed 18-bit components in 1/16-pel units), VALID and INTER bitmaps (16 bits each). Total logical storage 608 bits, excluding response slot and control. All valid inter MVs are quarter-pel aligned. The module is a register array, not a BRAM architecture; synthesis mapping is not verified. The previous CTU's rightmost column is captured by the future boundary controller, not autonomously by this buffer. No changes to RTL-01.

`rtl/AMVP_PKG.sv` is an exact copy of the RTL-01 package for standalone testing. Do not import a second copy into your existing Vivado project. The existing package has `PARA_CTU_GRID=16` and `PARA_GRID_IDX_WD=4`.

## Interface and contract

| Signal | Direction | Width | Meaning |
|---|---|---|---|
| I_CLK | In | 1 | Clock |
| I_RESETN | In | 1 | Active-low asynchronous reset, same as RTL-01; upstream must synchronize deassertion |
| I_INVALIDATE | In | 1 | Single-cycle clear strobe; only when O_RD_EMPTY=1 |
| I_WR_EN | In | 1 | Write strobe; only when O_RD_EMPTY=1, I_INVALIDATE=0 |
| I_WR_ADDR | In | 4 | Left grid row 0..15 |
| I_WR_VALID | In | 1 | Entry validity (not a transaction handshake) |
| I_WR_IS_INTER | In | 1 | Entry is inter |
| I_WR_MV_X/Y | In | 18 each | Signed 1/16-pel MV |
| I_RD_ALLOW | In | 1 | External owner enables admission of reads |
| I_RD_VALID | In | 1 | Read request valid |
| O_RD_READY | Out | 1 | Request ready |
| I_RD_ADDR | In | 4 | Requested grid row |
| O_RSP_VALID | Out | 1 | Response valid, including unavailable entries |
| I_RSP_READY | In | 1 | Response acceptance |
| O_ENTRY_VALID | Out | 1 | Entry is committed/valid |
| O_ENTRY_IS_INTER | Out | 1 | Valid inter entry |
| O_MV_X/Y | Out | 18 each | Signed MV, zero for invalid/intra/no response |
| O_RD_EMPTY | Out | 1 | No pending response; suitable for drain condition |

Write and invalidate are **strobes, not ready/valid interfaces**. The future Boundary Controller must stop read admission (`I_RD_ALLOW=0`), finish outstanding responses, and wait for `O_RD_EMPTY=1` BEFORE pulsing invalidate or write. In particular, do not issue either at the same edge that consumes the last pending response. No write-ready is needed in the authorized capture phase. Invalidate and write must not overlap. Read admission is masked on either strobe; invalid lifecycle operations are guarded and flagged with simulation-only assertions, not queued. Illegal strobe recovery is not supported. Do not equate O_RD_EMPTY with the completion of an external multi-request AMVP job.

For write: `I_WR_EN=1` writes even when `I_WR_VALID=0`; invalid entries clear status at that index. Payload is not reset and may contain arbitrary bits for invalid/intra entries. Only valid inter writes require quarter-pel alignment; assertion checks this in simulation. All statuses and response-valid flags reset; invalidation clears both bitmaps in one edge. Canonical outputs mask stale data. All data/strobes must be stable before accepting clock edge.

### Read timing

- E0: request handshake; payload/status sampled into response registers.
- After E0: response valid, data stable.
- E1: earliest response handshake; a new request may be accepted at E1 (II=1).
- Stall: while valid and not ready, payload and validity hold. No new request is accepted. Disabling read admission does not suppress or stall an existing response.
- Clear/write: one edge per operation in capture mode. No reads accepted concurrently.

### Integration mapping (future RTL-04)

Full right boundary: for i=0..15, local source address `16*i+15`, left destination `i`. Partial final CTU row: i=0..6, local addresses 15,31,47,63,79,95,111. Clear first so unused indices 7..15 remain invalid. At end of CTU row, invalidate left buffer. At last CTU column, skip right capture. No coordinate checks inside this module; future router validates geometry before using the 4-bit left address. Shared-corner scheduling belongs to RTL-04. Standalone full capture ideal 17 clocks from initialization edge to final write assuming one-cycle local read; partial 8 clocks. Not measured in this isolated testbench.

## Vivado

Add `rtl/SPATIAL_MV_LEFT_BUF.sv` to Design Sources; reuse existing `AMVP_PKG.sv` from RTL-01. Add `tb/TB_SPATIAL_MV_LEFT_BUF.sv` to Simulation Sources. Both SystemVerilog. Compile package first, all in same library. Design top `SPATIAL_MV_LEFT_BUF`; simulation top `TB_SPATIAL_MV_LEFT_BUF`. Run Behavioral Simulation, Run All. For standalone project or scripts use both files from `rtl/`.

From package root:

```
vivado -mode batch -source scripts/run_xsim.tcl
```

Questa:

```
vsim -c -do scripts/run_questa.do
```

Expected marker (not a measured RTL result): `AMVP_RTL02_ALL_TESTS_PASS`.

## Verification

Testbench samples handshake values at posedge and checks registered output after #1; drives next stimulus after #2, avoiding race with scoreboard. No negedge stimulus. Independent logical 38-bit entry model checks canonical response every cycle. Tests: all addresses, full/partial capture, invalid/intra/zero/extreme signed payload, invalidate/reuse, consecutive reads, read stalls, admission disable with pending response, reset during stalled read, 300 randomized capture/read epochs. Testbench checks legal lifecycle strobes and includes a watchdog. Invalid lifecycle strobes and misaligned valid inter MV trigger DUT simulation assertions; no intentionally failing negative-test regression included in the default positive suite.

Run `python verification/check_model.py` for an abstract register/bitmap versus logical-entry model check. The included `model_results.txt` was generated by executing that script. It does not execute HDL. No XSIM/Questa/Verilator executable was found in the authoring environment. No synthesis, timing or VTM conformance claim is made. RTL-01 XSIM PASS is user-provided and unchanged.
