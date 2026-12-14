# RTL-15F2 — Address Generator & Burst Planner (revised four-step roadmap)

Status: RTL implemented, offline arithmetic and static audit pass; HDL compilation/XSIM pending. No DRAM controller, DDR IP, AXI write master, cache or physical memory integration. F3 implements actual AR/R signaling, beat collection and unpacking. F4 connects the engine to an AXI behavioral slave. Original 77 engine RTL sources and two F2 RTL files remain unchanged.

## Interface and memory contract

Fixed Full HD YUV420: Y 1920x1080, Cb/Cr 960x540. Planar 16-bit little-endian halfwords, bits [9:0] carry the sample; coordinates already clipped, chroma coordinates already component-space. One active reference descriptor. Base 4KiB aligned, stride >= 2*width and a multiple of 64; full stride*height allocated, nonoverlapping planes. All reads beat-aligned, full bus width, INCR. Supported parameters ADDR_WD 24..64, DATA_WD 128/256/512; defaults 32/256. No parameter values outside these ranges supported. External scheduler ensures the memory aperture is accessible, reference stable and configuration permitted only between pictures.

## RTL modules

- INTER_REF_DESCRIPTOR: unchanged from prior F2, config E0 -> result after E4 -> earliest done handshake E5. Retains validated bases/strides/ref ID. Invalid config invalidates old descriptor.
- INTER_REF_ADDRESS_GEN: unchanged, request E0 -> row E1 -> registered address token E2 -> handoff E3. MIN/MAX are first byte of first/last active 16-bit sample. Errors 1 invalid descriptor/ID, 2 component/coordinate, 3 mask/order, 4 range/overflow.
- INTER_AXI_BURST_PLANNER: new combinational range-to-plan datapath with one registered output. Uses the existing prefix mask and contiguous/duplicate X order. Computes first aligned beat and last aligned beat including MAX+1, total beats, 4KiB split and per-lane halfword offset. Defensively checks token consistency, row alignment, mask/order, range. Propagates address errors; error token zeroes all payload fields. Does not issue AXI reads.
- INTER_REF_READ_PLAN: new wiring wrapper (descriptor -> address gen -> burst planner). One local operation at a time. Eligible configuration has priority when idle; a disallowed pending config does not prevent an allowed read. Parent F3 must keep I_REQ_ALLOW low across entire logical transaction until response consumed and I_CFG_ALLOW low across active picture/transaction. Local O_IDLE is NOT the final AXI master idle. I_INVALIDATE is coordinated cancellation of local context, never an AXI transaction abort.

## Plan output (valid/ready)

| Field | Width | Meaning |
|---|---:|---|
| O_PLAN_VALID / I_PLAN_READY | 1 each | Registered plan handshake |
| O_PLAN_ERROR / O_PLAN_ERROR_CODE | 1 / 4 | Error token; no AXI read |
| O_PLAN_BURST_COUNT | 2 | 1 or 2, zero on error |
| O_PLAN_TOTAL_BEATS | 2 | 1..3 (128), 1..2 (256/512) |
| O_PLAN_ARADDR0/1 | ADDR_WD each | First/second burst byte address; addr1 zero if absent |
| O_PLAN_ARLEN0/1 | 8 each | beats minus 1; len1 zero if absent |
| O_PLAN_ARSIZE | 3 | log2(bus bytes), 4/5/6 |
| O_PLAN_LANE_INDEX | 96 | 16 * 6-bit halfword index, lane i at [6*i+:6] |
| O_PLAN_MASK | 16 | Original prefix active lane mask |

On error all fields other than error flag/code and valid are zero. F3 fixes ARBURST=INCR, ID=0, uses the first burst then optional second, at most one outstanding burst. Returned beats stored in increasing address order, concatenated starting at bit 0. For active lane i, pixel = buffer[16*index_i+:10]; inactive lanes zero. Duplicate coordinates share index. Max buffer 384/512/1024 bits at 128/256/512 bits. No need to read a duplicate sample separately. No reuse across logical requests.

For B=DATA_WD/8: first=align_down(MIN,B), last=align_down(MAX+1,B), total=(last-first)/B+1. First burst beats=min(total,(4096-first%4096)/B). If remaining beats exist second begins at first+first_burst_beats*B. All divisions/shifts by constant powers of two. Example 256 bits, Y row1 base=0xF00, X127..142: MIN=0xFFE, MAX=0x101C; first=0xFE0, last=0x1000; 2 bursts each ARLEN=0; lane indices 15..30.

## Timing (no stall)

E0 logical request accepted, E1 row calculated, E2 address result valid, E3 planner accepts address and registers plan, E4 earliest plan consumer handshake, E5 earliest next local request. Planner itself registers on acceptance and cannot consume and replace same edge. Output held under stall. F3 controls complete read lifetime; these are not end-to-end memory access latencies. No AXI ARVALID or RREADY in F2. Soft flush after AR must drain at F3 before reporting completion; coordinated hard reset required for AXI protocol failure.

## Simulation

Add all 4 files in rtl/ to Design Sources (if prior two exist, do not add duplicate copies). Add tb/TB_INTER_REF_READ_PLAN.sv to Simulation Sources. Design top INTER_REF_READ_PLAN, simulation top TB_INTER_REF_READ_PLAN. No TXT files, no path changes, no original engine files required for standalone simulation. `run -all` in XSIM. 10 ns clock, 100000-cycle watchdog. Default 32/256, optional parameter sweeps with PARA_ADDR_WD 24/64 and PARA_DATA_WD 128/512. Expected default:

```
COUNTS addr=32 data=256 configs=7 bad=3 requests=2479 good=2469 errors=10
PLAN beats1/2/3=1507/962/0 splits=121 active_lanes=21272 duplicate_lanes=1696 cancels=1 cycles=...
AMVP_RTL15F2_READ_PLAN_PASS
```

TB generates stimulus in SV, calculates expected addresses and enumerates actual needed beats independently, checks per-lane offsets and plan fields, latency, backpressure, config replacement, disallowed config while read admitted, and local invalidation before plan consumption. Additional invalidated request is excluded from request count. Python check_model.py verifies all 9 parameter combinations offline, independent range vs enumerated sample model plus mock extraction. Additional full-page sweep 98,304 cases and 144 exact-high-address cases are offline only. Direct malformed planner token checks and original F2 full 8396-vector regression not repeated by new TB; original F2 package remains optional. No simulation/compilation, actual AXI or memory slave, timing, synthesis verified in this environment. No HDL simulator installed.

Next: RTL-15F3 — AXI4 Read Master (AR/R controller, response buffer, unpacker and standalone AXI slave regression).
