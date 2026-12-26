# H.266/VVC Encoder — interface contract

**DOC-REFRESH-02 | 2026-12-25.** Static contract derived from INT01 source and frozen project profile, with deviations called out. Do not use this document to substitute for exact port declarations in a different source revision. Inspect VVC_SOURCE_BASELINES.md and actual registered Vivado RTL first. The latest external working build was not independently identified.

## 1. Protocol, clock and reset

- One I_CLK domain at production RTL top; I_RESETN active low. Some leaf modules use I_RST_N, some synchronous and some asynchronous reset: preserve actual sensitivity. Physical DDR bridge/CDC is outside this contract.
- A ready/valid transfer occurs only at the rising edge with both valid and ready high (pre-NBA). Producer holds valid and payload/sideband tags stable while stalled unless documented abort/reset cancels it. Consumer advances counters/ordinal only on acceptance. TB drives on rising edge plus #1 for settled data; never count valid alone.
- Request/response without ready is a different protocol: inspect pipeline depth and back-to-back allowance; response valid is not independent stream acceptance. No unowned/wrong-epoch data may commit. Never infer that NO stalls or same-cycle forwarding is supported.
- Fault is sticky first cause and registered supervisor abort. No combinational abort feedback. No uncommitted success, no rollback of DDR writes, no new picture until coordinated recovery; do not local-reset accepted AXI transactions without fabric recovery/drain.

## 2. Host and AU interface (system top)

| Transfer | Handshake | Payload / rule |
|---|---|---|
| Picture start | I_PICTURE_START_VALID && O_PICTURE_START_READY | I_PICTURE_ID[15:0], I_PICTURE_IS_I; command 0/I then sequential P, no wrap at 65535; original memory filled before start |
| Public AU | O_DESC_VALID && I_DESC_READY | O_DESC_BASE[63:0], O_DESC_BYTE_COUNT[31:0], O_DESC_NAL_COUNT[31:0], O_DESC_PICTURE_ID[15:0], O_DESC_SLOT[0:0] |
| Release | I_RELEASE_VALID && O_RELEASE_READY | I_RELEASE_SLOT; only after accepted public descriptor, read exactly byte_count, then release; hold valid until handshake |
| Status | observational | O_BUSY, O_STATE[3:0], O_ERROR, O_ERROR_CODE[3:0], O_OWNED_SLOTS[1:0], O_REFERENCE_VALID/ID; no host ownership from trace alone |

Only public descriptor acceptance is host completion, not individual CU/CTU done or CABAC finish. Keep original data stable until picture lifecycle complete. A descriptor may stall while internal picture has already committed; no new picture admission while ST_PUBLISH.

### Actual system supervisor states (INT01)

| Encoding | State | Exit condition |
|---:|---|---|
| 0 | ST_CONFIG | output configuration handshake |
| 1 | ST_IDLE | valid picture admission and slot availability |
| 2 | ST_ARM_OUTPUT | output AU arm handshake |
| 3 | ST_START_ENCODER | encoder start accepted; CABAC slice start pulse |
| 4 | ST_RUN | validated private descriptor accepted |
| 5 | ST_WAIT_ENCODER_DONE | commit permit; encoder done with matching committed reference ID |
| 6 | ST_PUBLISH | public AU handshake, mark slot owned, advance next ID |
| 7 | ST_ERROR | sticky error; coordinated reset |

Private descriptor is independent of public readiness. Validate active ID, correct base for slot, nonzero count <= slot capacity, NAL count initial I=3/P=1, slot not already host owned. O_COMMIT_PERMIT intentionally does not combinationally depend on encoder error; local fault gates remain. Internal encoder done is acknowledged before public descriptor. Error codes: 0 none; 1 host abort; 2 encoder; 3 output; 4 invalid accepted command; 5 private descriptor; 6 encoder done; 15 illegal FSM.

## 3. AXI and memory contract

| Interface prefix | Channels | Data | Address | ID | Use |
|---|---|---:|---:|---:|---|
| ORIGINAL_AXI | AR/R | 512 | 32 | 4 | Original YUV fetch |
| AXI | AR/R, AW/W/B | 256 | 32 | 4 | Reference reads / recon writes |
| BITSTREAM_AXI | AW/W/B | 128 | 64 | 1 | Output AU write |

Address units bytes. Independent channels and IDs; valid/ready per channel, independent AW/W ordering, RLAST/WLAST and BRESP/RRESP checked. Preserve burst length, size, strobe, ID and no crossing 4KiB boundary. The logical buses are not a board-specific physical interconnect. For bitstream commit wait all B responses; output quiescent covers bitstream path only, not proof all other masters drained.

Default pixel bases verified in VVC_ENCODER_TOP parameters, reference plane offsets in REFERENCE_PICTURE_MANAGER, writeback and CTU integration. Default AU bases/capacity verified in VVC_ENCODER_SYSTEM_TOP.

| Region | Start (hex) | Capacity / extent |
|---|---|---|
| Ref/recon slot0 | 0x00000000 | 8 MiB reserved |
| Ref/recon slot1 | 0x00800000 | 8 MiB reserved |
| Original | 0x01000000 | 8 MiB reserved |
| AU slot0 | 0x04000000 | 64 MiB |
| AU slot1 | 0x08000000 | 64 MiB |

| Plane | Offset from picture base | Stride | Width × height | Compact bytes |
|---|---:|---:|---|---:|
| Y | 0 | 3840 | 1920×1080 | 4147200 |
| Cb | 4149248 (0x003F5000) | 1920 | 960×540 | 1036800 |
| Cr | 5189632 (0x004F3000) | 1920 | 960×540 | 1036800 |

Aligned extent = 6,226,432 bytes; compact YUV = 6,220,800 bytes; 16-bit little-endian containers, low10 sample. Exclude alignment gaps when dumping; capture recon before slot reuse. Emit bitstream bytes from descriptor base/count, not entire slot. Capacity sufficiency and actual board map not verified.

## 4. CTU Input / original read / Partition

CTU_BUFFER_POOL: write request I_BUF_WR_VALID, buffer ID2, plane2, address17, data512, strobe64, full accepted legal write. Read I_RD_VALID, buffer ID2, plane2, addr17 → O_RD_DATA_VALID/O_RD_DATA512. Logical plane Y=0, Cb=1, Cr=2 (3 invalid). Registered read response after request edge E0, consumer takes settled data E1; bubbles do not count. No arbitrary memory reset. Invalid request returns valid-zero per pool implementation; read mux rejects illegal request and reports error. Exact bank collision suppressed; clients avoid collisions. Full-word write contract; don't use ignored strobe for partial update. Valid slot lease required; no read after release.

Descriptor addr[16:14]=mode, [13:7]=y, [6:0]=x. Dimensions below are width×height in samples, raster output packed into low lanes. Source mux checks native geometry/alignment and plane extent.

| mode | W×H | samples | alignment |
|---|---|---:|---|
| 000 | 8×4 | 32 | x mod8=0, y mod4=0 |
| 001 | 16×2 | 32 | x mod8=0, y mod2=0 (additional bank legality in pool) |
| 010 | 32×1 | 32 | x mod8=0 |
| 011 | 4×4 | 16 | x mod4=0, y mod4=0 |
| 100 | 8×2 | 16 | x mod8=4, y mod2=0 |
| 101 | 16×1 | 16 | x mod8=4 |
| 110 | 8×1 | 8 | x mod8=0 |
| 111 | invalid | — | forbidden |

ORIGINAL_SAMPLE_READ_MUX mutually exclusive I_PART_REQ, I_NATIVE_REQ, I_FEED_REQ. Partition uses I_PART_ADDR[10:0] ordinal <512 to create mode000, returns O_PART_VALID/O_PART_DATA512. Native request carries slot2/plane2/addr17, returns native512. Legacy feeder requests luma word address16 (valid <2048), read mode110, returns 128-bit low data. Owner tag recorded after request edge. Error on wrong slot, invalid geometry, multiple requests, unowned response. No simultaneous consumer requests. Legacy native-read adapters may extract low128 where intended.

### Known mismatch IF-512-PARTITION-WRAPPERS

| Endpoint in INT01 source | Width |
|---|---:|
| system/CTU_ORIGINAL_SOURCE.sv O_PART_DATA | 512 |
| system/VVC_CTU_INPUT_INTEGRATION_TOP.sv w_partition_ctu_rd_data | 512 |
| loop/VVC_RECON_DBF_AXI_TOP.sv I_PARTITION_CTU_RD_DATA | **128** |
| loop/VVC_RECON_DBF_TOP.sv I_PARTITION_CTU_RD_DATA | **128** |
| syntax/VVC_PARTITION_SYNTAX_TOP.sv I_PARTITION_CTU_RD_DATA | 512 |

Intended path is end-to-end512 for two parallel tiles. Static mismatch may discard upper384 bits. SYS-PERF wrapper changes widen both ports; user still used old Encoder. Verify exact registered source, show nonzero varied data on upper lanes in a directed test and preserve other changes before approving functional patch. No claim this causes remaining FULL_I mismatch.

## 5. CU / prediction ownership

CU admission sideband in VVC_CTU_INPUT_INTEGRATION_TOP: epoch8, CTU ID9, CU ID8, TU base16, x/y7 each, width/height6 each, valid width/height8, buffer ID2 and node data64. O_CU_ADMIT_VALID is observation of allocated transaction (not substitute for original handshake). Keep CU owner and geometry across trials; retire only after selected result, reconstruction/reference commit and required metadata handling. Preserve legal QT/BT/TT token and leaf ordering.

Intra descriptor INTRA_CANDIDATE_DESCRIPTOR: owner45, component2, candidate2, core2, x/y7, width/height code3, regular mode8, signed mapped mode8. I_REQUEST holds until O_READY; O_CAPTURE loads pending descriptor but does NOT acknowledge command. Launch I_REQUEST&&O_READY gated by lease, geometry/core/PDPC ready and search/Cr ready, then all start together. Withdrawal/lost lease/cancel while pending is fault. No live bypass.

Native token width formulas: native samples=10L bits, lane mask L, group ID G=10-log2(L), owner45, candidate2, core2, first/last2. B1=10L+45+2+2+G+L+2; B2=B1+8 mapped-mode bits.

| L | native data | G | B1 | B2 | compatible payload |
|---:|---:|---:|---:|---:|---:|
| 8 | 80 | 7 | 146 | 154 | 40 |
| 16 | 160 | 6 | 233 | 241 | 40 |
| 32 | 320 | 5 | 408 | 416 | 40 |

Each INTRA_ELASTIC_BUFFER is two-entry, no fall-through, O_READY based on occupancy<2, no downstream combinational ready path. If full, same-edge pop does not allow push; preserve head valid/data while stall, abort flushes occupancy (payload unobservable when invalid). All sidebands travel with group. Candidate release waits for required consumers/buffers drain. Compatible O_PRED_VALID/I_PRED_READY with 4×10 samples and lane mask; preserve final group/last and selected owner. DEBUG02B changes reference selection, not token schema. Actual L16 override in INT01; DEBUG_LANES is check, not configure.

Inter IME→FME: selected integer MV (signed 6-bit components in IME scope), 32-bit SAD center plus eight neighboring SADs, valid mask and job tag. FME final quarter-pel result uses 18-bit signed internal vector in 1/16-luma units; AMVP syntax MVD is signed 17-bit at integration boundary with MVP flag. MC uses final MV, never MVD. Reference lifecycle/availability and signed phase/coordinate handling must be preserved. Inspect exact IME_TOP/FME_TOP packages for signal spelling and packing, do not derive order from this overview.

## 6. Transform / residual / reconstruction

Selected coefficient store path O_STORE_DATA 64 bits (four signed 16-bit coefficients), O_STORE_DATA_VALID, O_STORE_DATA_LAST, O_STORE_TU_START, O_STORE_TU_LAST, O_STORE_TU_ID16. Preserve actual ready at each branch; selected-coeff fork must not lose/replay a word to one consumer when the other stalls. Descriptor includes component, TU ID, width/height code, QP prime7, row/column mode, DC/zero-out/nonzero; MTS idx0/syntax absent in system mode0. Do not reinterpret coefficient ordering or change arithmetic scaling. Internal TU tags are reusable transaction IDs, not global permanent ordinal; compare identity and owner/epoch.

Reconstruction accepted residual + chosen prediction signed addition then clip 0..1023; commit only after all valid samples and metadata writes; neighboring Intra reference availability follows successful commit. Local banks and edge/above stores preserve latency/old-data behavior in actual RAM source. CTU writeback excludes padding; picture reference publication requires all accepted recon writes successfully responded and picture lifecycle permit. Legacy filter-done signal names are compatibility, not active DBF.

## 7. CABAC / output coupling

Encoder O_CABAC_BYTE_VALID / output I_CABAC_VALID, ready reverse, data8, last, slice ID16. Accepted encoder start pulses I_CABAC_SLICE_START after AU armed. Slice finished/invalid levels are observed by output chain; invalid faults. Accepted bin events and mode drive statistics independent of byte ready; do not gate bin count by byte transfer or duplicate final termination bin. Syntax metadata owner/tokens must remain valid through read/response and CU_END/CTU release; coefficient store retained until all consumers drain. Trace ports observational, no independent throttling contract (record ready tied in production).

NAL bytes packed little-endian byte lanes into AXI128 with exact WSTRB; legal burst plans, all B responses checked. AU descriptor not public merely because CABAC last byte or NAL last asserted. See §2 supervisor.

## 8. Tests and change control

Run directed upper-lane CTU read + Partition tile comparison, lease and mode legality, Intra descriptor/stall/flush all 8/16/32, source-correct DEBUG02B directed & first divergence, then FULL_I and FULL_IPP. Record complete actual config and hashes. VTM decoder of emitted same bitstream must match recon over exact visible pixels; earlier oracle from another bitstream is diagnostic only. No new HDL test or synthesis performed here.

## Appendix A — complete system top port inventory (source-declared)

Generated from the unmodified INT01 VVC_ENCODER_SYSTEM_TOP.sv module header. Directions are from DUT perspective. Widths in bits. The table is for inspectable source identity, not a replacement for elaboration of the user's actual project.

Source SHA-256: 01fe1756f11b5cb31dfe6bf77e4b23637a87f42cee023c8358a277b6234d11b5. Total ports: 164.

| Signal | Dir | Bits |
|---|---|---:|
| I_CLK | input | 1 |
| I_RESETN | input | 1 |
| I_ABORT | input | 1 |
| I_PICTURE_START_VALID | input | 1 |
| O_PICTURE_START_READY | output | 1 |
| I_PICTURE_ID | input | 16 |
| I_PICTURE_IS_I | input | 1 |
| O_DESC_VALID | output | 1 |
| I_DESC_READY | input | 1 |
| O_DESC_BASE | output | 64 |
| O_DESC_BYTE_COUNT | output | 32 |
| O_DESC_NAL_COUNT | output | 32 |
| O_DESC_PICTURE_ID | output | 16 |
| O_DESC_SLOT | output | 1 |
| I_RELEASE_VALID | input | 1 |
| I_RELEASE_SLOT | input | 1 |
| O_RELEASE_READY | output | 1 |
| O_OWNED_SLOTS | output | 2 |
| O_ERROR | output | 1 |
| O_ERROR_CODE | output | 4 |
| O_BUSY | output | 1 |
| O_STATE | output | 4 |
| I_AXI_ARREADY | input | 1 |
| I_AXI_RVALID | input | 1 |
| I_AXI_RDATA | input | 256 |
| I_AXI_RID | input | 4 |
| I_AXI_RRESP | input | 2 |
| I_AXI_RLAST | input | 1 |
| I_AXI_AWREADY | input | 1 |
| I_AXI_WREADY | input | 1 |
| I_AXI_BVALID | input | 1 |
| I_AXI_BID | input | 4 |
| I_AXI_BRESP | input | 2 |
| I_ORIGINAL_AXI_ARREADY | input | 1 |
| I_ORIGINAL_AXI_RID | input | 4 |
| I_ORIGINAL_AXI_RDATA | input | 512 |
| I_ORIGINAL_AXI_RRESP | input | 2 |
| I_ORIGINAL_AXI_RLAST | input | 1 |
| I_ORIGINAL_AXI_RVALID | input | 1 |
| O_ENCODER_BUSY | output | 1 |
| O_COMPLETED_CTUS | output | 9 |
| O_PICTURE_CYCLES | output | 32 |
| O_CONTROL_STATE | output | 5 |
| O_CU_RETIRED | output | 1 |
| O_FINAL_IS_INTER | output | 1 |
| O_CU_ADMIT_VALID | output | 1 |
| O_CU_ADMIT_CTU_ID | output | 9 |
| O_CU_ADMIT_WIDTH | output | 6 |
| O_CU_ADMIT_HEIGHT | output | 6 |
| O_CU_ADMIT_VALID_WIDTH | output | 8 |
| O_CU_ADMIT_VALID_HEIGHT | output | 8 |
| O_CTU_RETIRED | output | 1 |
| O_CTU_RETIRED_ID | output | 16 |
| O_RECORD_VALID | output | 1 |
| O_RECORD_CLASS | output | 2 |
| O_RECORD_DATA | output | 256 |
| O_RECORD_CTU_ID | output | 16 |
| O_RECORD_CU_ID | output | 8 |
| O_RECORD_TRANSFORM | output | 128 |
| O_SYNTAX_ERROR | output | 1 |
| O_PARTITION_INTERPRETER_ERROR | output | 1 |
| O_PARTITION_ERROR | output | 1 |
| O_FILTER_CTU_DONE | output | 1 |
| O_REFERENCE_BASE_Y | output | 32 |
| O_REFERENCE_BASE_CB | output | 32 |
| O_REFERENCE_BASE_CR | output | 32 |
| O_CURRENT_FRAME_BASE | output | 32 |
| O_FILTERED_BLOCK_COUNT | output | 18 |
| O_LOOP_ERROR | output | 1 |
| O_AXI_ARVALID | output | 1 |
| O_AXI_ARADDR | output | 32 |
| O_AXI_ARID | output | 4 |
| O_AXI_ARLEN | output | 8 |
| O_AXI_ARSIZE | output | 3 |
| O_AXI_ARBURST | output | 2 |
| O_AXI_ARLOCK | output | 1 |
| O_AXI_ARCACHE | output | 4 |
| O_AXI_ARPROT | output | 3 |
| O_AXI_ARQOS | output | 4 |
| O_AXI_RREADY | output | 1 |
| O_AXI_AWVALID | output | 1 |
| O_AXI_AWADDR | output | 32 |
| O_AXI_AWID | output | 4 |
| O_AXI_AWLEN | output | 8 |
| O_AXI_AWSIZE | output | 3 |
| O_AXI_AWBURST | output | 2 |
| O_AXI_AWLOCK | output | 1 |
| O_AXI_AWCACHE | output | 4 |
| O_AXI_AWPROT | output | 3 |
| O_AXI_AWQOS | output | 4 |
| O_AXI_WVALID | output | 1 |
| O_AXI_WDATA | output | 256 |
| O_AXI_WSTRB | output | 32 |
| O_AXI_WLAST | output | 1 |
| O_AXI_BREADY | output | 1 |
| O_REFERENCE_CONFIGURED | output | 1 |
| O_REFERENCE_AXI_ERROR | output | 1 |
| O_INPUT_ERROR | output | 1 |
| O_ORIGINAL_AXI_ARID | output | 4 |
| O_ORIGINAL_AXI_ARADDR | output | 32 |
| O_ORIGINAL_AXI_ARLEN | output | 8 |
| O_ORIGINAL_AXI_ARSIZE | output | 3 |
| O_ORIGINAL_AXI_ARBURST | output | 2 |
| O_ORIGINAL_AXI_ARVALID | output | 1 |
| O_ORIGINAL_AXI_RREADY | output | 1 |
| O_CABAC_SLICE_START_READY | output | 1 |
| O_CABAC_SLICE_INVALID_ID | output | 16 |
| O_CABAC_RESET_REQUIRED | output | 1 |
| O_CABAC_ERROR_CODE | output | 16 |
| O_RECORD_IS_EVENT | output | 1 |
| O_CABAC_NODE_QUERY_VALID | output | 1 |
| O_CABAC_NODE_QUERY_TOKEN | output | 64 |
| O_CABAC_NODE_QUERY_CTU_ID | output | 16 |
| O_CABAC_CU_QUERY_VALID | output | 1 |
| O_CABAC_CU_QUERY_HEADER | output | 256 |
| O_CABAC_CU_QUERY_TRANSFORM | output | 128 |
| O_CABAC_TRACE_BIN_VALUE | output | 1 |
| O_CABAC_TRACE_BIN_CTX | output | 9 |
| O_REFERENCE_VALID | output | 1 |
| O_REFERENCE_ID | output | 16 |
| O_CABAC_SLICE_FINISHED | output | 1 |
| O_CABAC_SLICE_INVALID | output | 1 |
| O_CABAC_TRACE_BIN_ACCEPT | output | 1 |
| O_CABAC_TRACE_BIN_MODE | output | 2 |
| O_TRACE_NAL_ACCEPT | output | 1 |
| O_TRACE_NAL_DATA | output | 8 |
| O_TRACE_NAL_LAST | output | 1 |
| O_TRACE_AU_LAST | output | 1 |
| O_TRACE_NAL_TYPE | output | 5 |
| O_TRACE_STATS_ACCEPT | output | 1 |
| O_TRACE_BIN_COUNT | output | 32 |
| O_TRACE_PAYLOAD_BYTES | output | 32 |
| O_BUFFER_FULL | output | 1 |
| O_OUTPUT_BUSY | output | 1 |
| O_OUTPUT_QUIESCENT | output | 1 |
| O_OUTPUT_ERROR_CODE | output | 4 |
| O_FIFO_LEVEL | output | 7 |
| O_BITSTREAM_AXI_AWVALID | output | 1 |
| I_BITSTREAM_AXI_AWREADY | input | 1 |
| O_BITSTREAM_AXI_AWADDR | output | 64 |
| O_BITSTREAM_AXI_AWLEN | output | 8 |
| O_BITSTREAM_AXI_AWSIZE | output | 3 |
| O_BITSTREAM_AXI_AWBURST | output | 2 |
| O_BITSTREAM_AXI_AWID | output | 1 |
| O_BITSTREAM_AXI_AWLOCK | output | 1 |
| O_BITSTREAM_AXI_AWCACHE | output | 4 |
| O_BITSTREAM_AXI_AWPROT | output | 3 |
| O_BITSTREAM_AXI_AWQOS | output | 4 |
| O_BITSTREAM_AXI_WVALID | output | 1 |
| I_BITSTREAM_AXI_WREADY | input | 1 |
| O_BITSTREAM_AXI_WDATA | output | 128 |
| O_BITSTREAM_AXI_WSTRB | output | 16 |
| O_BITSTREAM_AXI_WLAST | output | 1 |
| I_BITSTREAM_AXI_BVALID | input | 1 |
| O_BITSTREAM_AXI_BREADY | output | 1 |
| I_BITSTREAM_AXI_BRESP | input | 2 |
| I_BITSTREAM_AXI_BID | input | 1 |
| O_ENCODER_ERROR | output | 1 |
| O_OUTPUT_ERROR | output | 1 |
| O_COMMIT_PERMIT | output | 1 |
| O_SUBSYSTEM_ABORT | output | 1 |
| O_ACTIVE_ID | output | 16 |
| O_ACTIVE_IS_I | output | 1 |
| O_CABAC_SLICE_START | output | 1 |
