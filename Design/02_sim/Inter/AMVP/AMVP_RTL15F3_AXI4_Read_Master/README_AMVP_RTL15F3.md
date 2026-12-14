# AMVP-RTL-15F3 — AXI4 Read Master

**Status: RTL implemented; independent offline oracle PASS; HDL compile/simulation pending.**

This milestone follows the shortened four-step RTL-15F roadmap. It ends at AXI4 AR/R pins. It does not design or instantiate any DRAM controller, DDR PHY, MIG, AXI write master, DPB or vendor IP. The 77 existing Inter Prediction RTL sources are not included in this standalone package and are not modified. All four F2 files are copied byte-identically from the user's XSIM PASS baseline (32-bit address / 256-bit data).

## 1. File partition

```
INTER_AXI_READ_MASTER
  INTER_REF_READ_PLAN             [F2 unchanged]
    INTER_REF_DESCRIPTOR          [F2 unchanged]
    INTER_REF_ADDRESS_GEN         [F2 unchanged]
    INTER_AXI_BURST_PLANNER       [F2 unchanged]
  INTER_AXI_READ_CTRL             [new F3]
  INTER_AXI_RESPONSE_UNPACKER     [new F3]
```

Top is a synthesizable single-clock logical-reference-to-AXI4 bridge. Standalone TB: `TB_INTER_AXI_READ_MASTER`.

## 2. Working baseline

* `PARA_ADDR_WD=32` (tested offline 24/32/64); `PARA_DATA_WD=256` (128/256/512 supported); `PARA_ID_WD=4` (fixed transaction ID 0, positive width).
* Planar YUV420 1920x1080; sample storage 16-bit little-endian, low 10 bits used. Descriptor base 4KiB aligned, stride 64-byte aligned, distinct plane allocations. Reference configuration must remain stable across a picture; external owner controls `I_CFG_ALLOW` and `I_REQ_ALLOW`.
* One logical request outstanding until its logical response handshakes or coordinated flush cancels it. One AXI INCR burst outstanding at a time. Full-width aligned reads; F2 splits at 4KiB. At most 2 bursts, max 3/2/2 beats at 128/256/512 bits. No cache or speculative prefetch.
* AXI ARID=0, ARBURST=INCR, ARLOCK=0, ARCACHE=0010, ARPROT=000, ARQOS=0000. ARSIZE=log2(bytes/beat). No optional ARUSER/RUSER/ARREGION; external integration can tie unused sideband as required. Same clock for AXI and logical interface; any CDC is external.

## 3. External interface (master perspective)

`I_CLK`, active-low asynchronous `I_RESETN` (coordinated hard reset).

Configuration: `I_CFG_ALLOW`, `I_CFG_VALID`, `O_CFG_READY`, `I_CFG_PIC_ID[15:0]`, `I_CFG_BASE_Y/CB/CR[ADDR_W-1:0]`, `I_CFG_STRIDE_Y/CB/CR[31:0]`, `O_CFG_DONE_VALID`, `I_CFG_DONE_READY`, `O_CFG_DONE_ERROR`, `O_CFG_ACTIVE_VALID`, `O_CFG_ACTIVE_PIC_ID[15:0]`. Same F2 validation. A bad descriptor returns config error and invalidates old descriptor, but does not set global sticky transaction error by itself. Configuration takes priority over read when both admitted. Parent must not change reference mid-picture.

Logical request: `I_REQ_ALLOW`, `I_REF_REQ_VALID`, `O_REF_REQ_READY`, `I_REF_PIC_ID[15:0]`, `I_REF_COMP_ID[1:0]`, `I_REF_X[255:0]`, `I_REF_Y[15:0]`, `I_REF_MASK[15:0]`. Lane i occupies X[16*i+:16]. Coordinates already clipped; component-space chroma. No second clipping. Request accepted on VALID&&READY.

Logical response: `O_REF_RSP_VALID`, `I_REF_RSP_READY`, `O_REF_RSP_DATA[159:0]`, `O_REF_RSP_ERROR`. Lane i occupies data[10*i+:10]. Inactive lanes zero; duplicates select same halfword. Stable until handshake except explicit coordinated cancellation or hard reset.

AXI AR outputs: `O_AXI_ARVALID`, `O_AXI_ARADDR`, `O_AXI_ARID`, `O_AXI_ARLEN[7:0]`, `O_AXI_ARSIZE[2:0]`, `O_AXI_ARBURST[1:0]`, `O_AXI_ARLOCK`, `O_AXI_ARCACHE[3:0]`, `O_AXI_ARPROT[2:0]`, `O_AXI_ARQOS[3:0]`; input `I_AXI_ARREADY`. AXI R inputs: `I_AXI_RVALID`, `I_AXI_RDATA`, `I_AXI_RID`, `I_AXI_RRESP[1:0]`, `I_AXI_RLAST`; output `O_AXI_RREADY`. No AW/W/B channels.

Status: `I_FLUSH_REQ`, `O_FLUSH_DONE`, `O_IDLE`, `O_BUSY`, `O_ERROR`, `O_ERROR_CODE[3:0]`, `O_FATAL`. IDLE is operational admission (not simply no outstanding AXI burst). BUSY includes halted/fatal state. A held nonfatal error blocks new reads/configurations even after its response is accepted.

## 4. Controller and datapath

Controller FSM: ST_IDLE -> ST_AR -> ST_R -> ST_PACK -> ST_RSP -> ST_IDLE. Split: ST_R -> ST_AR -> ST_R after first burst RLAST. Nonfatal error response -> ST_HALT, recover via flush; protocol fatal -> ST_HALT, requires coordinated hard reset.

Plan capture stores two addresses/lengths, ARSIZE, split flag, 96-bit lane index and 16-bit mask. ARVALID and all AR payload remain stable until ARREADY; flush/fatal never retract a stalled AR. RREADY is high during ST_R (full buffer allocated before AR, accepts one beat per cycle). Beat counter advances only on RVALID&&RREADY. RID must equal fixed ID 0; RLAST must match expected ARLEN exactly. Global beat index does not reset between split bursts. No AR for second burst if first burst produced nonfatal error or flush has begun.

Buffer stores contiguous returned beats in increasing address order (384/512/1024 bits for 128/256/512-bit AXI). Lane index from F2 is a halfword index into the combined buffer. Each of 16 selectors extracts bits [16*index+:10]. Six high storage bits ignored. Output registered in ST_PACK; ST_RSP holds 160-bit data and error until ready. On any nonfatal error the logical response is all zero with error=1. Data from failed reads cannot become a successful response.

Nominal edge timing, no stalls, one beat: E0 logical REQ fire; E1 row; E2 range; E3 planner output; E4 controller captures plan and presents AR; E5 earliest AR fire; E6 earliest R fire; E7 PACK registers response; E8 earliest logical RSP fire. Two beats within one burst: E9 response fire; two single-beat split bursts: E10 response fire. These are analytical lower bounds, not measured simulation cycles. Extra slave/consumer delay adds cycles. No internal R backpressure in the normal accepted burst; TB generates slave RVALID gaps instead.

## 5. Error and reset contract

| Code | Meaning | Policy |
|---|---|---|
| 1 | invalid descriptor / reference ID | zero error response, sticky halt |
| 2 | invalid component / coordinate | same |
| 3 | invalid mask / order | same |
| 4 | arithmetic or defensive plan range error | same |
| 5 | SLVERR | drain accepted burst, zero error response, sticky halt |
| 6 | DECERR | same |
| 7 | unexpected EXOKAY on non-exclusive read | same |
| 8 | RID mismatch | fatal, hard reset required |
| 9 | RLAST mismatch | fatal, hard reset required |
| 10 | unsolicited R (outside accepted burst) | fatal, hard reset required |

First nonfatal RRESP error retained; subsequent valid beats drained. No next split burst issued after error. A later protocol violation takes priority over nonfatal status. Fatal is out-of-band; no new logical response is guaranteed for the aborted request. If fatal appears while an AR is stalled, preserve AR until accepted or hard reset. If unsolicited R appears while an already presented logical response is held, preserve that response until handshake or coordinated cancellation; supervisor must act on O_FATAL regardless of the logical response. No soft flush clears fatal. No automatic timeout abandons a burst; a hung slave needs external watchdog/coordinated hard reset.

Hard reset: must coordinate adapter and external AXI slave/fabric, so pre-reset transactions cannot later return to a new context using ID 0. TB resets both DUT and behavioral slave. Do not assert master-only hard reset while downstream may still return old beats.

Soft flush: parent first quiesces/resets Inter Engine; assert `I_FLUSH_REQ` synchronously. It may be held until DONE (recommended) or pulsed for one clock. Top latches flush, invalidates descriptor/F2 tokens and logical context, blocks new admission. Pending AR must complete; accepted burst drains through correctly positioned RLAST, discarding data. No unissued second burst. Held logical response canceled. `O_FLUSH_DONE` asserts only after the registered flush is active and controller idle, with no fatal/unsolicited R. Held request keeps DONE asserted; release then tick to return idle. Pulse generates a DONE indication until next rising edge. Reconfigure descriptor before new reference reads. RID/RLAST violation while draining is fatal and prevents flush completion. During flush, ordinary RRESP errors are discarded with the old context. F4 must wire the engine reset/flush supervisor; that is outside this standalone milestone.

## 6. Verification

`TB_INTER_AXI_READ_MASTER.sv`: self-contained sparse behavioral AXI4 slave; no external TXT, no $fopen, no IP. Byte-address-derived 16-bit memory words include nonzero high bits. Scoreboard enumerates each active sample address independently, checks exact ARADDR/ARLEN/attributes/alignment/4KiB limits and every logical output sample, inactive lanes, ownership, stalled AR/RSP stability, no premature admission. Single clock 10ns, posedge-only pre-NBA handshakes and #1 stimulus. Periodic ARREADY stalls, RVALID gaps including 37-cycle delay, response Ready stalls. Global 1M-clock watchdog; per-response/flush 1000-clock watchdog. Malformed slave sequences intentionally fail AXI protocol and are recovered only with coordinated reset.

Positive: 2048 alignment neighborhood cases, all component prefix lengths and clipped boundary duplicates, relocated descriptors and high address, disallowed configuration, plus 26 recovery reads. Negative: nine invalid requests, one invalid descriptor config, four injected RRESP faults (first/second beat, split first/second), five protocol fatal cases (RID, early/missing RLAST, unsolicited idle/AR stall), six explicit flushes (pre-plan pulse, AR stall, pending R, mid-burst, held logical response, held config), two coordinated hard aborts (pending R and stalled AR). Nonfatal error recovery adds 13 flushes. 26 recovery reads total. Fault code 4 and malformed planner lane tokens are not exhaustively injected at top (F2 provides valid plans); earlier F2 tests covered address arithmetic offline. No external AXI protocol checker or formal proof is included.

Default expected counters (not XSIM results):

```
COUNTS addr=32 data=256 good=2494 local_errors=9 axi_errors=4 fatals=5 flushes=19 hard_aborts=2 configs=30 bad_configs=1
GOOD bursts=2640 beats=3481 beats1/2/3=1507/987/0 splits=146 lanes=21672 duplicates=1696
PROTOCOL all_AR=2655 all_R=3497 all_RSP=2507 AR_stalls=... R_gaps=... RSP_stalls=... cycles=...
AMVP_RTL15F3_AXI_READ_MASTER_PASS
```

GOOD counts only successful logical reads; PROTOCOL totals include injected errors and canceled operations. 30 completed config transactions excludes one canceled held config. `verification/expected_counts.csv` covers nine parameter combinations. `check_model.py` actually ran independent per-byte address, burst and 160-bit data extraction oracle for 22,446 successful requests and 144 high-address edge cases; fault/flush counts are analytically predicted, not executed HDL. `check_sources.py` actually ran file identity, port mapping and structural inventory checks, not compilation. HDL simulator/compiler unavailable in the current environment. No synthesis, timing, actual memory bandwidth or comprehensive AXI conformance claim.

## 7. Vivado XSIM instructions

1. Extract ZIP anywhere. No path inside SV needs changes. In existing Vivado project retain F2 four RTL sources; add only the three new `.sv` under `rtl/`. In fresh project add all seven. Avoid duplicate module definitions. Other 77 Inter RTL files are not required for standalone test.
2. Add `tb/TB_INTER_AXI_READ_MASTER.sv` as Simulation Source. Set simulation top `TB_INTER_AXI_READ_MASTER`. For standalone synthesis only, top `INTER_AXI_READ_MASTER` (synthesis not required now). Keep original design top if using existing Inter project.
3. Tcl: `set_property top TB_INTER_AXI_READ_MASTER [get_filesets sim_1]`; `update_compile_order -fileset sim_1`; Run Behavioral Simulation; `run -all`.
4. Confirm console PASS marker and exact expected counters. For other widths change TB parameters and rerun; default 32/256 first. `rtl.f` lists dependencies. Optional `scripts/add_sources.tcl` for open project.

## 8. F4 handoff

Connect `INTER_PREDICTION_TOP` reference request/response ports to `INTER_AXI_READ_MASTER`. Existing 77 RTL files unchanged. New wrapper exposes AXI AR/R, reference configuration, flush/fatal/status, and original CU/picture interfaces. Configuration ownership must gate picture start/reference ID. Implement coordinated reset supervisor and end-to-end regression with behavioral AXI slave, comparing against existing E2/E3/E4 functional oracles. No DRAM controller or physical memory integration. Performance/synthesis E6 remains deferred.
