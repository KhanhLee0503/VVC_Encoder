# DSP-based Forward & Inverse Transform RTL Implementation & Integration

OPT-05B | 2026-12-17 | User-approved architecture, RTL candidate
Target xcku5p-ffvb676-2-i, 200 MHz candidate, 1080p30 target not measured.
Parent RECON_REFERENCE_MEMORY_ENCODER.zip SHA256
59959bde34874367fd6435be1c338064ee8408f799c2439928257357c3cfec41.
Parent exact RTL manifest: TRANSFORM_PARENT_SOURCE_SHA256.json.
User report after OPT-04B: 204292 LUT, 156920 FF, 82 RAMB36, 33 RAMB18,
10 URAM and 160 DSP. Not independently bound to the source hash.

## Approved scope and changes
Only four existing RTL files replaced:
- 00_src/forward/TQ_DCT2_ODD_MCM_16.sv
- 00_src/forward/TQ_DCT2_ODD_MCM_32.sv
- 00_src/inverse/TQ_IDCT2_ODD_MCM_16.sv
- 00_src/inverse/TQ_IDCT2_ODD_MCM_32.sv

Added 00_src/forward/TQ_ODD_DSP_CORE.sv, preceding wrappers in encoder.f.
Total 363 production SV. All 358 other SV files byte-identical to parent.
Original parameter and port declarations exactly retained. One source core
is instantiated independently for each odd leaf, NOT time-multiplexed across
row/column or forward/inverse. Old four leaf bodies retained byte-equivalent
modulo indentation in inactive generate branches. Set VVC_TRANSFORM_LEGACY_MCM
to activate all legacy branches; widths above 27 data / 48 raw automatically
use legacy logic. No additional wrapper parameters, no black box, no extra
cycle. In-range parameters including narrower result widths maintain modular
arithmetic. The new core supports odd count 8 or 16 (from four fixed wrappers).

Retained: 4/8-point odd leaves, forward butterfly and inverse combine,
2D controllers, scaling, Q/IQ, transpose, all CTU/memory/AXI and CABAC/HLS
modules, frozen 1920x1080 10-bit YUV420 I/P profile, fixed QP, filterless and
MTS OFF. RTL-only import_vivado.tcl remains byte-identical.

Earlier separate user-requested testbench fixes are carried forward:
TB_FILTERLESS_WRITEBACK and TB_SYNTAX_METADATA_REPLAY timing-only candidates;
TB_RECON_EDGE_RAM_MIGRATION and TB_RECON_LOCAL_RAM_MIGRATION deterministic
RNG fixes for XSIM. They are not new Transform edits, not RTL changes, and
their actual retest results are not available. Historical logs and diagnosis
are preserved.

## Implementation contract
For odd count M=N/2, group count G=M/4. Matrix C[output][input] is signed
8-bit, packed lowest bit first (coefficient 0 at LSB), extracted from
actual baseline shift-add expressions and signed route selections, not
reconstructed from floating-point cosine. Forward/inverse tables are
separate (transposes). Each group selects x[4*g..4*g+3].

Old: sample selection -> base multiples -> magnitude results -> signed
wide product routing -> group tree -> accumulator.
New fixed stages:
  E_issue+0: four shared sampled operands and selected coefficient per lane.
  E_issue+1: signed full product (data width + 8), request DSP inference
    on r_product through use_dsp="yes".
  E_issue+2: signed resize to PARA_RESULT_WD; register aligned product.
  E_issue+3: two pair sums at raw width.
  E_issue+4: group sum at raw width.
  E_issue+5: replace accumulator for group 0, add for later groups.
5 stages plus accumulator, no change to group count, valid or tags.
Casting to raw is modulo 2^W; sign extension when result wider than
product. All original intermediate shift-add operations are linear modulo
2^W, so truncation before route versus after multiplication is equivalent.
Do not saturate/round/clip here. Existing scaling modules perform original
round/shift/clipping. Data invalid outside O_DATA_VALID not a contract.
No reset on datapath storage, like parent; async active-low reset cancels
FSM and valid tags, next transaction overwrites accumulator on group 0.
Under stall no new vector accepted and output remains stable.

| Point | N16 | N32 |
|---|---:|---:|
| Input transfer | E0 | E0 |
| Issue group edges | E1-E2 | E1-E4 |
| Final accumulation / settled O_DATA_VALID | E7 | E9 |
| Earliest output transfer | E8 | E10 |
| Earliest next vector transfer | E9 | E11 |

These edge counts are derivation and host schedule model, not measured HDL.
Shared core one request per group, fixed vector II. Full TU and frame
throughput must still be measured on matched RTL (no new stage introduced).
Large forward stages in actual controller are dispatched in sequence; inverse
may dispatch multiple odd branches. Neither schedule changed.

## Resource projection (not actual synthesis)
Odd N32 64 products/instance x4 = 256; odd N16 32 x4 = 128. Total 384
nominal additional DSP if each product maps to one DSP48E2, total system
544 / 1824 (29.82%). Vivado can merge coefficient paths, use different
register/adder mapping, or fail to infer expected DSPs: inspect actual
primitive count. 40,700 old LUT in these 8 odd instances is gross area, not
net savings. Goal -20,000 total LUT, estimated 184,292 / 216,960 (84.94%).
Stretch -25,000 -> 179,292 (82.64%). No guaranteed board fit or timing.
Keep row/column engines independent, leave adders in existing fabric
structure; potential DSP accumulators or other options need separate review.

## Testbenches
The eleven renamed legacy SV fixtures are identical to parent after removing
only the _LEGACY suffix from cloned module types/instances (hash-checked).
Common unchanged logic is instantiated from canonical RTL. No golden data
injection into DUT. Tests observe transfers at posedge, drive after #1,
compare all ready/valid every step and data/metadata when valid. Every
top has independent watchdog. RNG is deterministic xorshift, no urandom.

1. TB_TRANSFORM_ODD_DSP: six parallel cases, four actual widths; F32
   raw 12-bit modular truncation and I16 28-bit input/36-bit raw automatic
   fallback. All-zero/extreme/alternating/impulse and random, hold,
   consecutive vectors and input-valid while DUT busy; reset in issue,
   drain, output-hold; first valid sampled edge independently asserted.
   Retired plus aborted count must equal accepted. Re-run legacy define.
2. TB_TRANSFORM_1D_DSP: original DCT2 and IDCT2 cores, both directions,
   64 vectors each (4/8/16/32), 4-lane payload, input gaps and output stalls.
3. TB_TRANSFORM_2D_DSP: actual forward primary and inverse transform
   hierarchies, 32 TUs per direction, all combinations of 4/8/16/32
   dimensions as controller stress (not a claim of new supported production
   partition modes), scaled output and metadata compared including flags,
   TU ID, overflow and buffer/busy status. Consecutive TUs, stalls and
   checks of count/last. Q/IQ unchanged; full pixel test needed for system.

Raw host model: 8 cases, 8432 vectors, 101696 outputs, 240000 abstract cycle
events; includes wider raw, signed extremes, reset and backpressure.
Exact source/static check: 363 SV, 4 changed, 1 added, 358 untouched;
640 signed coefficient table entries matched; 11 golden fixtures;
16 DUT/ref named port sets. Host model is not RTL simulation, conformance,
actual latency, Fmax or resource evidence.

## Commands actually run
Parent: python3 tools/check_candidate.py (362).
New: python3 tools/check_candidate.py; python3 tools/check_transform.py;
python3 tools/check_transform_model.py. Logs under logs/.
SystemVerilog compile/elab/XSIM, DSP OOC synthesis, implementation and real
picture/decoder are not run here (tools unavailable). Tcl source syntax
checked where possible; Vivado command execution pending.

## Next gates in Vivado
See README for exact simulation commands and OOC script. Start with Odd,
then 1D, then 2D. Restore DSP mode for production synthesis. Compare all
four leaves OOC both backend modes at 5 ns clock constraint and same part;
physical netlist count and timing required. Run matched full Encoder
synthesis, send hierarchical utilization report. Do not use new baseline as
qualified until real pixel FIRST_CTU/MULTI_CTU and full I/IPP differential,
actual Annexe B and VTM DecoderApp sample comparison, plus timing closure.
No additional feature changes or reductions authorized.
