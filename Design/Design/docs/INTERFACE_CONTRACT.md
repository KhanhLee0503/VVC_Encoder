> **Current checkpoint — TU ID repair candidate (2026-12-18).** CLEAN02 + DV02A + DV03A parent: 346 production RTL; exactly one RTL file changed. 45 simulation SV files; 419 frozen inputs. Parent FULL_IPP failed in P2 CTU14; user reproduced allocator exhaustion. Static/model checks PASS; three new XSim tests and FULL_IPP re-run pending. DV02 reconstruction mismatch remains OPEN. Current authority: TU_ID_REPAIR_README.md and docs/TU_ID_LIFECYCLE_REPAIR.md; prior sections below are historical where inconsistent. No functional or implementation signoff.

# System and subsystem interface contract

Authoritative port spellings and widths are generated from
`00_src/system/VVC_ENCODER_SYSTEM_TOP.sv` in SYSTEM_TOP_PORTS.csv.
For leaf ports inspect the exact RTL; this is a behavioral contract, not a
substitute for every module port declaration.

## Ready / valid
Transfer = valid && ready at rising I_CLK. Producer holds valid and payload while
stalled (except explicit fault/reset cancellation according to contract).
Observe pre-NBA transfer and use #1 for post-edge state. Never advance an ordinal
or count on valid alone; descriptor retirement is distinct from acceptance.
No combinational cross-subsystem abort feedback. Single I_CLK domain at RTL top,
I_RESETN active low; inspect each reset sensitivity. Board CDC not implemented.

## Host
`I_PICTURE_START_VALID`, `O_PICTURE_START_READY`, `I_PICTURE_ID[15:0]`,
`I_PICTURE_IS_I`: accept one command only after internal bitstream configuration
and slot availability. First 0/I then sequential P; invalid accepted command
sets fault. Controller uses `r_exhausted` after ID 65535, no 16-bit wrap admission.
Host must finish filling original DDR before command and preserve it through
public descriptor acceptance. POC LSB=ID[7:0]; slice ID=picture ID.
No separate public picture-done handshake; `O_DESC_VALID && I_DESC_READY` is
public completion. `O_REFERENCE_*` are observations from encoder, not permission
to consume unfinished picture. `I_RELEASE_VALID`, `I_RELEASE_SLOT`,
`O_RELEASE_READY`: release only after successful public descriptor acceptance
and exact readback. `O_OWNED_SLOTS` tracks host-published slots.

## Internal lifecycle (actual VVC_SYSTEM_CONTROLLER)
| State | Encoding | Required event |
|---|---:|---|
| ST_CONFIG | 0 | Output storage cfg accepted |
| ST_IDLE | 1 | Host picture accepted |
| ST_ARM_OUTPUT | 2 | Output AU accepted |
| ST_START_ENCODER | 3 | Encoder start accepted; CABAC slice start pulse |
| ST_RUN | 4 | Validated private bitstream descriptor accepted |
| ST_WAIT_ENCODER_DONE | 5 | Commit permit, encoder done/reference ID match |
| ST_PUBLISH | 6 | Public descriptor accepted; mark host slot owned, advance sequence |
| ST_ERROR | 7 | Sticky first fault, abort, reset required |

Encoder done is acknowledged internally in state 5 BEFORE public state 6;
earlier architecture proposal of same-edge encoder/host acknowledgement is
superseded by actual RTL. Host may stall state 6 without deadlocking internal DPB.
Private descriptor is accepted independently of host readiness and encoder done.
Validate matching ID, slot base, nonzero byte count <= capacity, NAL count 3/1,
and no host slot overlap. Guard both sides of direct writeback done handshake (legacy DBF port names) in encoder.
`O_COMMIT_PERMIT` intentionally does not combinationally depend on encoder error
(to avoid feedback); local encoder gates and registered supervisor fault remain.
Do not remove these gates. Private slot is owned internally by output chain;
host ownership begins at public descriptor handshake.

## CABAC / output coupling
| Encoder | Output chain | Rule |
|---|---|---|
| O_CABAC_BYTE_VALID | I_CABAC_VALID | Accepted with ready |
| O_CABAC_BYTE_DATA | I_CABAC_DATA | 8 bits |
| O_CABAC_BYTE_LAST | I_CABAC_LAST | Final raw substream byte |
| O_CABAC_BYTE_SLICE_ID | I_CABAC_BYTE_SLICE_ID | 16 bits, active ID |
| I_CABAC_BYTE_READY | O_CABAC_READY | Direct backpressure |
| O_CABAC_TRACE_BIN_ACCEPT / MODE | I_CABAC_BIN_ACCEPT / MODE | Accepted events; do not gate by byte ready |
| Accepted encoder start | I_CABAC_SLICE_START | One pulse after AU arm |
| O_CABAC_SLICE_FINISHED / INVALID | I_CABAC_SLICE_FINISHED / INVALID | Finish level, edge detected; invalid fault |

Statistics adapter adds one final termination bin; never duplicate it.
External semantic record ready is tied 1 in production; trace is observational,
not a separate throttling interface. Profile inputs are supplied by internal authority.

## AXI and memory
| Bus | Data | Address | ID | Role |
|---|---:|---:|---:|---|
| ORIGINAL_AXI | 128 | 32 | 4 | Original AR/R |
| AXI | 256 | 32 | 4 | Reference AR/R, reconstructed AW/W/B |
| BITSTREAM_AXI | 128 | 64 | 1 | Annex B AW/W/B |

Independent channels and response routing. Shared byte-addressed behavioral memory
must preserve lane ordering, WSTRB, burst lengths/size/last and ID, no cross-4KiB
burst, no overlapping ranges. No wire-OR or silent address truncation. Host fills
Y/Cb/Cr with 16-bit little-endian containers. Plane offsets and strides in
PIXEL_PLANES.csv. File YUV is compact, memory planes have alignment gaps; exclude
gaps when capturing reconstructed files. Bitstream base/count from public descriptor,
not full slot. Concatenate AUs in picture-ID order. Capture unfiltered recon before bank reuse.

## Faults
Controller codes 0 none, 1 host abort, 2 encoder, 3 output, 4 command, 5 descriptor,
6 encoder done, 15 illegal FSM. Abort is registered via sticky ST_ERROR;
O_ERROR_CODE preserves first fault. Suppress failed transaction publication and
next picture. Already written DDR data is not rolled back. No local reset with
accepted AXI outstanding unless coordinated fabric reset; check drain counters,
not only O_OUTPUT_QUIESCENT (covers bitstream path). No retry within epoch.

## Internal syntax metadata read contract
See docs/SYNTAX_METADATA_IMPLEMENTATION.md. System and producer interfaces unchanged.
Request/response handshake on posedge, one occupied response slot per kind; fixed
one-edge memory read; response tagged with owner and index. Cache captures a complete
CU payload and remains authorized through CU_END DONE. Abort flushes validity only;
metadata RAM first fault sticky until external reset. No read from invalid/unsealed
bank or missing CU; release gated by metadata and coefficient drain together.

## Unified IME bank (OPT-02B)
The public IME_TOP, bank ports, one-hot width-major geometry, 33-lane input
row packing (extra at lane W), scan/MV tags, 20-bit SAD and FME handoff are
unchanged. Geometry is locked until job retire, including drain and FME stall.
One AD launch yields settled valid/SAD at E10 (E0..E10 inclusive); collector
samples at E11. Old bank retained in a renamed simulation-only reference.
Legacy standalone engine definitions remain in encoder.f for regression but
are not reachable through the new production bank. No change to import Tcl.

## Original CTU pool read/write contract
14 existing ports preserved. One read and one write accepted per edge for
legal different physical addresses. At E0 RAM captures its read and bank
tag/valid; settled response after E0 is consumed at E1. Bubbles hold last
read data; reset clears only visible data selector/valid. No RAM reset,
no unwritten word may be consumed. Full-word writes ignore strobe as before;
production fetch always supplies full strobe. Out-of-range accesses are
suppressed, invalid read returns valid+zero, exact address collision forbidden
and suppressed defensively. No new error port or system recovery promise.

## Reconstruction memory preservation
Existing 64-bit RAM ports and four per-sample writes retained. Read E0 -> data
and valid after E0, hold data on bubbles; above invalid component on valid row
returns valid-zero. Leaf chroma alias unchanged; parent guards unchanged. Same
address concurrent read/write returns old data (including partial masks), vendor
qualification pending. No additional pipeline or ownership changes.

## Odd Transform DSP implementation (OPT-05B)
Original four odd leaf module headers and parameter lists are unchanged.
Whole odd vector ready/valid acceptance E0; groups issue E1..E2 (N16) or
E1..E4 (N32), 5 pipelined stages and accumulator; O_DATA_VALID after E7/E9,
first output handshake E8/E10 when ready; next acceptance E9/E11.
Stalls hold data/valid; reset cancels outstanding vector. Output data outside
valid is unspecified, matching the old contract. Cycle equivalence is an RTL
design requirement; actual differential simulation not run here.
