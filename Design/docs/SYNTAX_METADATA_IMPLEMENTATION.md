# BRAM-based Syntax Metadata RTL Implementation & Integration

Date 2026-12-16. User approved OPT-01A and requested OPT-01B.
Status: IMPLEMENTED_CANDIDATE / HOST_STATIC_CHECKED. XSIM compile/simulation,
synthesis, full pixel bit-exact and decoder acceptance NOT_RUN.
Baseline FILTERLESS_ENCODER.zip SHA-256
cdea904a18b395d5e42ca535b60a60d71c0334bbb403775a2f48d27283de75b8.
Parent report utilization_filterless_hierarchical.rpt SHA-256
385d8cacdbfa3a9feae525f22c2f9e3cd9fc3d9da0fe263cb91d840a49e8cdf6.
Original manifest retained as docs/FILTERLESS_SOURCE_SHA256.json; current
docs/SOURCE_SHA256.json lists exact candidate bytes. Original filterless source
delta describes the parent, NOT the metadata optimization; see
docs/METADATA_SOURCE_DELTA.csv for the new delta.

## RTL changes (4 SV; no other production SV changes)

| Path | Change |
|---|---|
| 00_src/syntax/SYNTAX_METADATA_RAM.sv | New RAM, 2 x 2555 x 64 token, 512 x 439 CU metadata, synchronous read response slots, no bulk reset |
| 00_src/syntax/VVC_SYNTAX_PREPARATION_TOP.sv | Replace five bulk arrays; same commit events/maps, authorize reads/writes using existing bank manager; propagate registered RAM error |
| 00_src/cabac/CABAC_ENCODER_BRIDGE.sv | Capture 41-bit owner tag on store acquisition, transport requests/responses, connect cache to unchanged coefficient reader, qualify drain, RAM error code 0x0900 |
| 00_src/cabac/CABAC_SEMANTIC_EXPORT.sv | ST_TOKEN_WAIT / ST_CU_REQ / ST_CU_WAIT, validate response tag/index/header, hold active CU cache through CU_END DONE |
| 00_src/encoder.f | Add only new module before Syntax Preparation |
| import_vivado.tcl | BYTE-FOR-BYTE UNCHANGED (RTL only) |

Configuration remains fixed Full HD 1920x1080, CTU128, 10-bit 4:2:0, MTS OFF,
all in-loop filters OFF. No change to partition/CU producer, transform/QP, coefficient
store, group reader, coefficient lifecycle FSM, normative parser, CABAC arithmetic,
AXI, HLS/NAL, or system top. Internal bridge and semantic exporter ports changed;
standalone historical tests that instantiate their old interfaces need explicit
adaptation. The four packaged historical filterless TBs are unchanged.

## Memory and ownership contract

Token memory per physical bank: synchronous full-word SDP read/write, exact 2555
allocated words. No 4096 stride expansion. Each output data register selects via
captured response bank. CU array: 512x439, {bank, cu_id} address. Pack
{header[255:0], transform[127:0], semantic_intra[44:0], profile[9:0]}.
Producer w_node_fire writes NODE_DONE tokens; w_commit_metadata updates
the CU word and validity maps atomically as in parent. No legacy SE writes.
Small bitmap/maps and count registers remain in Syntax Preparation.

The parent retains bank authority; read request is legal only if the shared
coefficient store has acquired the matching sealed bank, CTU ID/order/epoch match,
and token index is < actual bank token count (and <2555), or CU map has entry.
Owner tag [40]=bank, [39:24]=CTU ID, [23:8]=CTU order, [7:0]=epoch. Capture at
I_STORE_READ_CTU_VALID && O_STORE_READ_CTU_READY. Clear owner at actual retirement
or abort/reset. Metadata RAM is not a separate bank allocator.

At accepted REQ edge E0, data/tag/index enter registered response. Valid is
observable after E0 and held until RSP_VALID && RSP_READY at E1 or later.
One slot per kind; no same-cycle replacement or prefetch. No read port acceptance
against a full response slot. Opposite-bank producer writes can overlap reads.
Parent denies any write to read-owned bank; RAM also denies a simultaneous
same-bank read and write (even on different payload types/addresses).
Invalid accepted address/owner/map or illegal write sets sticky RAM error and
suppresses memory operation/response; bridge sees RAM error and enters the existing
registered picture-failure/flush protocol. No new external reset semantics.
RAM write enable has no independent ready because original commit is atomic and
always has reserved bank capacity; a violation is a fatal picture error rather
than a silently retried write.

Exporter verifies response kind/state, full owner tag, index; CU response additionally
checks embedded CTU/CU/epoch, and that intra-valid agrees with selected coding mode.
Stale or unsolicited data yields exporter ST_ERROR; the bridge requires reset after
failure. Cache payload has no reset; validity/tag reset and clear on abort/fault or
CU_END record DONE. Shared cache header and transform feed actual unchanged
CABAC_COEFFICIENT_ADAPTER; no per-group reload. Existing reader's group owner/CU
checks remain in place. CTU retirement uses existing coefficient lifecycle drain
qualified by exporter metadata-idle and RAM response-slot idle. Do not release on
a request or record acceptance. Original 135-CTU sentinel preserved. Payload tag
comparison and guard faults are new checks, not coding tool changes.

Estimated (not synthesized): 2*ceil(2555/512)+ceil(439/72)=17 RAMB36 equivalents
(no ECC; independent 512x72 SDP geometry). Constant pruning and Vivado mapping
may differ. BRAM target, not guarantee. 551808 logical bits preserved. User's
parent report contains 478208 LUT, 613195 FF; matching synthesis needed.
Engineering objective u_syntax <=35000 LUT, <=20000 FF (not achieved evidence).
With one-edge RAM reads and immediate handshakes, added token/CU fetch service
cycles N_tokens + 2*N_leaf; full frame cycles depend on overlap and stalls.
No throughput, compression efficiency, resource fit or conformance claim.

## Host checks actually run

From Design:
- python3 tools/check_candidate.py (358 SV exact hash)
- python3 tools/check_metadata_integration.py (exact allowed source delta,
  filelist, 12 named connection sets, bit layout, memory declarations,
  testbench posedge-only check; not an SV parser or elaborator)
- python3 tools/check_metadata_architecture.py --design ../../work_filter/candidate
  --report ../../upload/utilization_filterless_hierarchical.rpt
  (abstract host witness, synthetic capacity/packing/replay/ownership; parent
  source and report check, not RTL behavioral evidence)
- python3 tools/check_filterless.py (existing geometry, source membership,
  filterless PPS host model)
Actual output logs/METADATA_HOST_VALIDATION.log. Old logs retained. Verification
matrix records only these host checks as PASS. No Vivado, xvlog, xsim, Verilator,
Icarus, Yosys or slang executable available in selected workspace. Therefore no
actual HDL compile, elaboration, simulation or inference is asserted.

## Unit RTL tests for Vivado / XSIM

Use a clean project / copy of Design, target KU5P and preserve parent project.
Tcl Console:
```tcl
source {C:/SystemVerilog/H266_VVC/Design_Metadata/import_vivado.tcl}
set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
update_compile_order -fileset sources_1
source {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/setup_filterless_tb.tcl}
filterless_tb TB_SYNTAX_METADATA_RAM
launch_simulation
run all
close_sim
filterless_tb TB_SYNTAX_METADATA_REPLAY
launch_simulation
run all
close_sim
```
The helper adds ONLY requested simulation sources to sim_1; general
import_vivado.tcl remains RTL-only. Close previous simulation before changing top.
Expected markers (NOT actual):
- SYNTAX_METADATA_RAM_PASS token_reads=5110 cu_reads=512 faults=8:
  full depth and word width both banks, opposite bank writes/read response hold,
  changed live tag, invalid bounds/maps/owner, same-bank collision, flush/reset.
- SYNTAX_METADATA_REPLAY_PASS ctus=135 records=1351 tokens=540 cu_reads=270 ...:
  real RAM and semantic exporter, synthetic intra+inter, non-leaf and skipped
  token, independent record layout scoreboard, count/order/sentinel, record
  ready stall and delayed DONE, cache identity/hold, bank rollover.
- SYNTAX_METADATA_REPLAY_FAULT_PASS: corrupt CU response owner tag must fault;
  abort flushes the held response. These are transport fixtures, not legal
  VVC picture or actual CABAC arithmetic/group-read equivalence tests.
Both testbenches are posedge-only for handshake/stimulus (#1 after edge).
Preserve actual first failure logs. No test was weakened or injected into pixel path.

## OPT-01C required gates

1. Run new RAM/replay TBs and existing TB_FILTERLESS_HLS,
   TB_FILTERLESS_WRITEBACK (short +FULL), TB_SYS01D_TOP_SMOKE.
2. Actual TB_VVC_ENCODER_SYSTEM FIRST_CTU, MULTI_CTU, then FULL_I/FULL_IPP
   (docs/VERIFICATION_ENVIRONMENT.md). Use parent baseline on matched real
   pixel inputs; do not claim equivalence if parent itself fails. Compare
   accepted semantic records (including transform), command/bin mode/value/context/
   ordinal, raw CABAC bytes, full AU bytes and complete reconstructed samples,
   ignoring cycle displacement. Actual coefficient group reader/adapter and
   CTU lifecycle fault and cache tests remain to be performed; the replay
   test only uses RAM/exporter and abstract group consumer timing.
3. Decode actual full RTL bitstream using qualified VTM DecoderApp, compare
   decoded samples against unfiltered actual RTL DDR reconstruction. No prefixes
   treated as decoder-valid frames.
4. Same part, clock/constraints, synthesis strategy and hierarchy settings as
   parent; inspect real memory primitive inference and LUT/FF reduction. Commands:
```tcl
open_run synth_1
report_utilization -file utilization_metadata_optimized.rpt
report_utilization -hierarchical -hierarchical_depth 0 -hierarchical_min_primitive_count 0 -file utilization_metadata_optimized_hierarchical.rpt
report_timing_summary -file timing_metadata_optimized.rpt
```
Compare to parent report and exact hashes, not optimistic area estimate. Do not
claim achieved Fmax from synthesis timing alone. For estimated FPS use counted
whole-frame cycles and stated clock assumption; compression ratio actual
complete Annex B bytes with same input/QP. Do not publish performance until
validated. Check memory inference and no large replacement LUT/FF array.
