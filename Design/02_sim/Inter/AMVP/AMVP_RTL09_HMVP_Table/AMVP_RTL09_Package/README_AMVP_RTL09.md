# AMVP-RTL-09 — HMVP Table

Status: RTL_IMPLEMENTED / OFFLINE_MODEL_CHECKED / HDL_SIMULATION_PENDING.

## Scope and files

- `rtl/AMVP_HMVP_TABLE.sv`: new synthesizable history table.
- `tb/TB_AMVP_HMVP_TABLE.sv`: standalone scoreboard regression.
- `tb/TB_AMVP_HMVP_INTEGRATION.sv`: actual HMVP plus unchanged spatial memory and RTL08 neighbor/checker, using the RTL08 three-picture synthetic workload. TB schedules final commits; production AMVP controller is not part of this step.
- `rtl.f`: compile order (package first). All 16 inherited source files are byte-identical to RTL08.
- `verification/check_model.py`: abstract shift-network, list oracle, protocol and full-picture workload checks; not HDL simulation.
- `verification/check_static.py`: named port and baseline hash checks, not compilation.

## Frozen policy

5 entries oldest-to-newest; contiguous valid prefix `0..count-1`. Each entry is `{signed MV_X[17:0], signed MV_Y[17:0]}` in 1/16-pel units; final MVs quarter-pel aligned. Count 0..5. A duplicate requires BOTH components equal. Duplicate: remove matching entry, shift later entries left, append incoming MV, count unchanged. Unique with spare room: append, count increments. Unique when full: remove oldest, shift, append, count stays 5. Intra commit is accepted as no-op. Valid zero MV is a normal history entry. No payload reset; count clear masks stale entries.

All supported CU dimensions and coordinates are multiples of eight, so under the frozen MER=4x4 scope the upstream MER update eligibility condition is satisfied. This table does not recompute geometry, reference POC or merge-tool conditions. The caller must supply final committed CUs only, not speculative candidates. The table does not construct the AMVP list, round MVs, or enforce candidate scan budget; RTL10 will implement the frozen oldest-first scan of at most four entries (H0..H3, capped by count and remaining list capacity). H4 remains physically readable for verification and storage semantics. This scope is not a normative VTM conformance claim.

## Public interface

| Signal | Direction | Width / meaning |
|---|---|---|
| I_CLK | in | 1 |
| I_RESETN | in | 1, asynchronous active-low |
| I_RESET_REQ | in | 1, accepted lifecycle reset event (pulse only if ready) |
| O_INIT_READY | out | 1, high iff reset released and response slot empty; independent of reset request |
| O_IDLE | out | 1, init-ready and no update valid; accepted operations complete; not a queued-read indicator |
| I_UPDATE_VALID / O_UPDATE_READY | in / out | 1 each |
| I_UPDATE_IS_INTER | in | 1; 0 = no-op |
| I_UPDATE_MV_X/Y | in | signed 18 each |
| O_COUNT | out | 3, logical occupancy |
| I_RD_ALLOW | in | 1, admit new read requests |
| I_RD_VALID / O_RD_READY | in / out | 1 each |
| I_RD_INDEX | in | 3, physical index 0..7 |
| O_RSP_VALID / I_RSP_READY | out / in | 1 each |
| O_RSP_INDEX | out | 3 |
| O_ENTRY_VALID | out | 1, index exists in valid prefix |
| O_MV_X/Y | out | signed 18 each; zero when invalid |

Read indices 5..7 or >= count return an invalid entry with a real response handshake. Read index and payload stay stable while stalled. The read response has one elastic slot and consume-and-replace, II=1. `I_RD_ALLOW=0` blocks only new reads and cannot block retirement. Update and read cannot be admitted on the same edge. Priority: hardware reset > lifecycle reset > update > read. Pending read response must fully drain before an update/reset; no update on the drain edge itself. A held update request blocks further reads to permit drain; upstream must not depend on additional reads while presenting that update. Update request must stay stable until accepted. No separate update-done register: accepted update is applied at that edge and observable after NBA; caller retires HMVP commit on that handshake. Intra no-op follows same handshake. Lifecycle reset is a synchronous strobe, not a held valid; it is legal only when INIT_READY is high. Hardware reset may abort a pending response. Simulation assertions guard premature clear and misaligned inter updates.

## Integration contract

Connect Spatial Memory Top `O_HMVP_RESET_REQ -> I_RESET_REQ`, `O_INIT_READY -> I_HMVP_INIT_READY`, `O_IDLE -> I_HMVP_IDLE`. Gate new HMVP reads with the active CU phase. Reset event at Picture Start, and first CTU of each subsequent CTU row; no reset for same-row CTU transitions. Both readiness outputs are independent of reset request, preventing combinational lifecycle handshake loops. No new operations may be dispatched during CTU transition. Do not assert CTU END or dispatch the next CU until spatial commit, HMVP update, reconstruction and relevant derivation retirement conditions are satisfied. The TB drives HMVP updates only after successful spatial commit completion, and keeps CU_IDLE low until done; the real scheduler in RTL13 must enforce these conditions.

The table has 180 payload bits + 3 count bits = 183 logical storage bits; response slot 36 payload + 3 index + 1 entry valid + 1 response valid = 41 bits. Total 224 logical registered bits, excluding synthesis optimization. Expected no BRAM/DSP; synthesis and 200 MHz timing not measured.

## Verification and run

Vivado project: add `rtl/AMVP_HMVP_TABLE.sv` to Design Sources, both new TB files to Simulation Sources. Do not import duplicate copies of existing modules/package. Set standalone Design Top `AMVP_HMVP_TABLE`, simulation top `TB_AMVP_HMVP_TABLE`; Run Behavioral Simulation -> Run All. Then select `TB_AMVP_HMVP_INTEGRATION` as Simulation Top (Design Top can be spatial memory for this behavioral test; TB instantiates both blocks). Expected markers:

- `AMVP_RTL09_STANDALONE_ALL_TESTS_PASS`
- `AMVP_RTL09_INTEGRATION_ALL_TESTS_PASS`

Batch: `vivado -mode batch -source scripts/run_xsim.tcl` from package root. Questa: `vsim -c -do scripts/run_questa.do`. Python: `python verification/check_model.py` and `python verification/check_static.py`.

Standalone: all occupancy/duplicate positions, full eviction, equal-X-only/equal-Y-only nonduplicate, zero MV, signed aligned extrema, intra no-op, invalid index, backpressure, II=1, priority, reset abort and 1000 randomized epochs with 12 updates each. Posedge sampling, #1 checks; no negedge stimulus. Integration: inherited three synthetic pictures, same 405 CTUs and 34344 CUs; read all five indices before and after each final commit. Independent compact-list oracle checks order, count, invalid masking, reset lifecycle and retained history across same-row CTUs. Expected exact counters: update handshakes 34344, inter 18349, intra 15995, reset events 27, read comparisons 343440, duplicate updates 606, full unique evictions 17653. Existing spatial checks remain active (282735 router responses). Integration reads are verification traffic, not production AMVP scan schedule or throughput data.

## Verification limitations

Offline symbolic transitions (six distinct representative MVs) and protocol model have passed, as have static named-port checks. These do not execute the HDL. No SystemVerilog simulator is installed in the current environment, so compile/elaboration and actual RTL PASS are pending user XSIM/Questa results. No VTM candidate-list oracle or synthesis/timing closure yet. Exact ARCH04 port naming was not available as a source file; this interface uses the existing package constants and verified RTL06 lifecycle contract. No changes to old RTL. No hardware changes to the spatial subsystem and no AMVP candidate list construction here.
