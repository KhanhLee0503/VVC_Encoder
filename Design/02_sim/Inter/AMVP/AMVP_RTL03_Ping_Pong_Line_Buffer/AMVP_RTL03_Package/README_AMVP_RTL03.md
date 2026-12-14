# AMVP-RTL-03 — Ping-Pong Line Buffer

Status: RTL_IMPLEMENTED — READY_FOR_SIMULATION. The Python architecture model and named-port checks passed. SystemVerilog compilation, XSIM/Questa regression, synthesis and timing have not been executed in the delivery environment.

## Scope and compatibility

- Implements ARCH-02D (inherited baseline), 1920x1080 coded picture, CTU128, 8x8 grid, 15 CTUs/row, 9 CTU rows, 240 entries per bank.
- `AMVP_PKG.sv` is byte-identical to the RTL-01 and RTL-02 packages. Do not add a second package to the existing Vivado project. No changes to verified RTL-01 or RTL-02 files.
- Each bank contains 240x36-bit unreset synchronous payload RAM, 240-bit VALID and 240-bit INTER maps. Two banks total 18240 logical storage bits; expected two RAMB18 equivalents, not a measured utilization result.
- `SPATIAL_MV_LINE_BANK` contains the physical storage and synchronous read; `SPATIAL_MV_LINE_BANK_CTRL` owns roles, count and read response valid; `SPATIAL_MV_LINE_BUF_TOP` connects two banks and output MUX. The bank payload and status read registers are the response storage; there is no extra data stage.
- Same-bank read/write prohibited; read/write to different banks may proceed in one clock. Active-low asynchronous I_RESETN for control/status, no payload array reset.

## Top-level interface

All ready/valid transfers occur at rising clock edges. Drive valid and payload independently of ready, and hold them until accepted. Timing assumes one common clock domain.

| Group | Signal | Direction | Width | Meaning |
|---|---|---|---|---|
| Common | I_CLK / I_RESETN | in | 1 each | Clock / active-low reset |
| Picture | I_PIC_START_VALID / O_PIC_START_READY | in/out | 1 each | Clear both status maps, write=A, read=B invalid, count=0 |
| Swap | I_SWAP_VALID / O_SWAP_READY | in/out | 1 each | Atomically promote complete write bank and clear old read bank |
| Write | I_WR_ALLOW | in | 1 | Parent authorizes captures; disable in final CTU row |
| Write | I_WR_VALID / O_WR_READY | in/out | 1 each | Write handshake |
| Write | I_WR_ADDR | in | 8 | Next sequential global grid X 0..239 |
| Write | I_ENTRY_VALID / I_ENTRY_IS_INTER | in | 1 each | Stored motion state, NOT transaction valid |
| Write | I_WR_MV_X / I_WR_MV_Y | in | signed 18 each | 1/16-pel; valid inter low bits 00 |
| Read | I_RD_ALLOW | in | 1 | Parent authorizes new requests; not required to drain responses |
| Read | I_RD_VALID / O_RD_READY | in/out | 1 each | Read request handshake |
| Read | I_RD_ADDR | in | 8 | Global grid X 0..239; 240..255 returns invalid |
| Response | O_RSP_VALID / I_RSP_READY | out/in | 1 each | Read response handshake |
| Response | O_ENTRY_VALID / O_ENTRY_IS_INTER | out | 1 each | Entry state |
| Response | O_MV_X / O_MV_Y | out | signed 18 each | Canonical masked result |
| State | O_RD_EMPTY | out | 1 | No response pending |
| State | O_WR_BANK | out | 1 | 0=A; 1=B; read bank is complement |
| State | O_RD_BANK_VALID | out | 1 | Previous complete line exists |
| State | O_WR_COUNT | out | 8 | Number of accepted sequential writes (0..240) |

## Lifecycle and integration contract

1. Hardware reset or picture-start handshake sets A=WRITE, B=READ (invalid), count=0. The parent owns picture/CTU coordinates and authorization signals. No independent row counter in this module.
2. Bottom capture for CTU column c writes 16 entries. Local map source addresses 240..255. Destination address is 16*c+i for i=0..15. Write order across a row is exactly 0..239. All accepted writes advance count even when entry VALID=0 (entry status differs from transaction valid). An invalid/intra payload is masked on read. A fully committed in-picture boundary should have entry VALID=1; checking coverage of actual CU commits is the parent’s responsibility.
3. Write readiness is address-dependent (`I_WR_ADDR == O_WR_COUNT` and count<240). A bad address cannot mutate storage; a wrong address offered during an active admissible write phase trips a simulation assertion. This is a producer contract, not a recoverable error response. The producer must not wait for READY before driving a valid address. Do not offer additional writes after 240, or while transitioning to another row. No internal write FIFO.
4. Swap ready requires count=240, read response empty, and no picture-start request. Swap valid is normally asserted after row capture and producer drain. An early held swap request is tolerated: remaining writes and reads are not blocked until count reaches 240. Once full, a pending swap blocks new read admission; the parent must not leave an unaccepted read offer across the lifecycle boundary.
5. On swap edge, old write bank becomes valid READ; old read bank becomes WRITE, and only its status maps clear. Count becomes 0. No RAM payload reset or copy is performed. No traffic accepted on swap edge. If a response remains pending, drain it before swap; swap cannot occur on the response-consume edge itself. Role never changes while a response is outstanding, so the output MUX may use the stable role directly instead of a redundant per-response bank tag.
6. Picture start has priority, blocks new traffic and waits for outstanding response consumption. Parent must finish the previous picture/row and any offered requests before picture start. Picture start can intentionally discard partial state at the unit level; do not use that as a normal row transition. `I_RD_ALLOW`/`I_WR_ALLOW` are externally controlled phase admission, not internal CTU state.
7. First row: no valid previous row. Normal router should synthesize unavailable without reading; this unit also accepts a read when allowed and returns a canonical invalid response. Out-of-range read 240..255 returns invalid without indexing payload RAM.
8. Final CTU row (row 8): With initial A=WRITE, row 8 reads B after eight swaps (row 7 written to B). Disable I_WR_ALLOW, do not request swap. For other resolutions parent must provide a new geometry/configuration; this implementation uses the frozen Full-HD constants.
9. No autonomous HMVP reset or boundary address generation in this task. RTL-04/06 must connect these lifecycle controls and ensure no speculative motion state.

| CTU row | Read | Write |
|---:|---|---|
| 0 | B invalid | A |
| 1 | A | B |
| 2 | B | A |
| 3 | A | B |
| 4 | B | A |
| 5 | A | B |
| 6 | B | A |
| 7 | A | B |
| 8 | B | Disabled |

## Timing

Read request accepted at E0, registered data valid after E0, first possible response handshake E1 (one cycle), consume-and-replace at E1 supports II=1. Pending response and payload stable under backpressure. Write transfers update one entry at each accepting edge. After last write E239 (if first write E0), count=240 after E239; earliest swap E240 if response slot already empty. If response consumes at E240, swap earliest E241. New role accessible next edge. These are logical clock contracts, not measured Fmax.

## Verification

`verification/check_model.py` runs a physical bank/status model against a separate logical previous/current row model. Includes 100 full picture sequences, early swap, delayed swap/picture start, all 256 read addresses, randomized cross-bank traffic and status masking. It also checks named port lists structurally, not SV syntax. Results in `verification/model_results.txt`.

The SystemVerilog TB uses an independent previous/current row scoreboard, tests bank strobes and status clear, 1-clock response, II=1, 240 ordered writes, concurrent read/write, invalid addresses/masks, signed MV extrema, early swap and backpressure, all eight swaps of a full picture, final row, picture-start backpressure, 12 randomized full-picture lifecycles, reset-aborted pending response and request/response balance. Posedge only; sample pre-NBA handshakes, check registered outputs after #1, drive stimuli after #2. Invalid write address guard is probed with VALID=0; wrong offered address is a fatal contract violation, not a recoverable test.

## Run in existing Vivado project

Add three new RTL files in `rtl/` (excluding duplicate AMVP_PKG), and `tb/TB_SPATIAL_MV_LINE_BUF_TOP.sv` as Simulation Sources. Design Top: `SPATIAL_MV_LINE_BUF_TOP`; Simulation Top: `TB_SPATIAL_MV_LINE_BUF_TOP`. File type SystemVerilog. Use `update_compile_order -fileset sources_1` and `update_compile_order -fileset sim_1`. Run Behavioral Simulation, Run All. Expected marker (not an observed RTL result): `AMVP_RTL03_ALL_TESTS_PASS`.

Standalone: from package root, `vivado -mode batch -source scripts/run_xsim.tcl` or `vsim -c -do scripts/run_questa.do`. Compile order in `rtl.f`. Scripts check pass marker or TB pass flag.

## Outstanding

RTL compile and simulation, physical BRAM inference and 200 MHz timing, integration with boundary capture controller (RTL-04), router and spatial top, and normative VTM verification are pending. The extra role/allow/count interfaces and address guard are proposed integration decisions made in this implementation; inherit them in RTL-04 after review.
