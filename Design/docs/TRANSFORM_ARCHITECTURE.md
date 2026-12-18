# Forward & Inverse Transform — FPGA Architecture Audit

Milestone OPT-05A | 2026-12-17 | Architecture proposal, pending approval
Target: xcku5p-ffvb676-2-i, Full HD 1920x1080, 10-bit YUV420, filterless,
MTS OFF, CTU128, luma CU/TU 8/16/32, chroma 4/8/16. Existing rectangular
legal TU dimensions, all existing QP and transform-size controls retained.

## 1. Evidence and baseline
- Reviewed actual local OPT-04B candidate (362 canonical RTL entries; check_candidate.py PASS).
- Parent archive RECON_REFERENCE_MEMORY_ENCODER.zip SHA256
  59959bde34874367fd6435be1c338064ee8408f799c2439928257357c3cfec41.
- Latest user report utilization_filterless_hierarchical(4).rpt, Vivado 2026.1,
  synthesized VVC_ENCODER_SYSTEM_TOP, 2026-12-17 01:51. Report SHA256
  7ed49d9e5467430cd93c2fe43cfe80eb2a648d7b26a44f1cfe992f750e594c08.
  Report is user evidence, not independently tied to hashes of source.
- SOURCE_IDENTITY.json records SV hashes and report hash. Audit CSV contains
  nested rows: parent totals INCLUDE children; never sum parents with descendants.
- No RTL, filelist, master spec or baseline archive modified. No synthesis/XSIM
  available in execution environment. Model checks are not VVC conformance.

## 2. Measured hierarchical utilization

| Instance (inclusive) | LUT | FF | RAMB36 | RAMB18 | DSP |
|---|---:|---:|---:|---:|---:|
| Encoder system | 204292 | 156920 | 82 | 33 | 160 |
| TQ_DUAL_TRANSFORM_TOP (includes Q) | 27859 | 27443 | 1 | 8 | 4 |
| TQ_INVERSE_TRANSFORM_TOP | 27714 | 28659 | 0 | 8 | 0 |
| TQ_INVERSE_QUANTIZATION_ENGINE (separate) | 982 | 366 | 0 | 0 | 8 |
| Forward row 1D | 13032 | 13163 | 0 | 0 | 0 |
| Forward column 1D | 13132 | 13291 | 0 | 0 | 0 |
| Inverse row 1D | 13315 | 13902 | 0 | 0 | 0 |
| Inverse column 1D | 13414 | 14094 | 0 | 0 | 0 |
| Forward transpose RAM | 300 | 203 | 0 | 8 | 0 |
| Inverse transpose RAM | 500 | 247 | 0 | 8 | 0 |

Forward + inverse + inverse quant: 56555 LUT, 56468 FF, 12 DSP.
Forward + inverse only: 55573 LUT (27.20% of system). Four 1D engines
52893 LUT. Quant submodule 480 LUT, 4 DSP; separate inverse quant 982 LUT,
8 DSP; not primary optimization targets. System 10 URAM.
Transpose already mapped into BRAM; no benefit expected from URAM conversion.

| Odd block | Forward row | Forward col | Inverse row | Inverse col | Total LUT | Total FF |
|---|---:|---:|---:|---:|---:|---:|
| N32 | 7696 | 7698 | 7219 | 7218 | 29831 | 21435 |
| N16 | 2769 | 2762 | 2669 | 2669 | 10869 | 12028 |
| N8 | 833 | 855 | 753 | 753 | 3194 | 4374 |
| N4 | 242 | 218 | 212 | 212 | 884 | 907 |

N32+N16 = 40700 LUT (73.24% of forward+inverse, 19.92% system), all
logic LUT and zero DSP. N4/N8 combined 4078 LUT. Focus on N32/N16.
MTS transform datapaths not present in active report; minor legacy
branch-buffer / analyzer control remains. Do not count unused source
files as measured area or delete them for claimed resource savings.

## 3. Existing architecture and root cause

VVC_RESIDUAL_RECON_TOP -> TQ_DUAL_TRANSFORM_TOP -> active
TQ_PRIMARY_TRANSFORM_TOP -> TQ_2D_TRANSFORM_CONTROLLER:
row DCT-II -> row scaling -> 2-buffer/4-bank transpose -> column DCT-II
-> column scaling -> Q -> selected coeff fork (CABAC and reconstruction).
Inverse quant -> TQ_INVERSE_TRANSFORM_TOP:
column IDCT-II -> scaling -> 2-buffer/4-bank transpose -> row IDCT-II
-> scaling -> reconstruction.

Four physical 1D instances; each core collects and emits four samples/beat,
one vector in flight, supports 4/8/16/32; forward recursive butterflies
32/16/8/4 + base2, inverse parallel odd dispatch and combine hierarchy.
Not four independent complete transforms per 1D core. A larger transform
requires odd sub-results at smaller sizes simultaneously; cannot naively
reuse one N32 odd array for N16 without rescheduling. Row/column stages
have independent ownership/controllers and can overlap separate TUs.
Avoid sharing their datapaths or joining forward/inverse in OPT-05B.

For N32/N16 odd modules: capture entire signed input vector then four lanes
per issue group (4 groups for N32, 2 for N16). Five registered stages:
0 small multiples, 1 all magnitudes, 2 signed selection from wide product
mux, 3 pair sums, 4 reduction; final accumulation after stage 4. N32 uses
15 magnitudes per lane, N16 eight. Current LUT cost includes shift/add
generation, wide result muxes and sign negation for each output/lane pair,
reduction and accumulator. The coefficient data could instead be selected
before multiplication. The matrix is fixed; only issue index changes.

## 4. Proposed OPT-05B — DSP-oriented direct odd-coefficient products

Preserve the exact four existing leaf interfaces and FSMs:
- 00_src/forward/TQ_DCT2_ODD_MCM_32.sv
- 00_src/forward/TQ_DCT2_ODD_MCM_16.sv
- 00_src/inverse/TQ_IDCT2_ODD_MCM_32.sv
- 00_src/inverse/TQ_IDCT2_ODD_MCM_16.sv

Proposed selectable legacy/fpga implementation; legacy remains comparison
oracle. New shared parameterized leaf may be added if useful. Existing
DCT2/IDCT2 core, 2D controllers, scaling, Q/IQ, transpose, bitstream, job
protocol and memory topology unchanged. N4/N8 and butterflies unchanged.

For each output o and group g:
  P[o,l] = signed(x[4*g+l]) * signed(C[o,4*g+l]), l=0..3
  S[o] = (P[o,0]+P[o,1]) + (P[o,2]+P[o,3])
  ACC[o] = (g==0) ? S[o] : ACC[o]+S[o]
  Result = ACC after last group (28-bit signed modulo semantics).

Select four signed 8-bit coefficients per output before multiply (small
constant mux/register rather than 28-bit route/sign mux). Use signed
17-bit (N32 forward), 18-bit (N16 forward), 16-bit (inverse) inputs as
in the current production core, explicitly size all results to existing
PARA_RESULT_WD at the same boundaries. No rounding, saturation or clipping
inside this change; do not change downstream rounding/shift/clipping.
Module parameterization must be maintained for existing supported widths;
use elaboration checks or legacy fallback for widths exceeding DSP bounds.
AMD UG579 DSP48E2 has signed 27x18 multiplier and 48-bit ALU:
https://docs.amd.com/r/en-US/ug579-ultrascale-dsp (consult UG579 v1.11).
A signed 8-bit coefficient and up to 18-bit input fit a single slice.
Guide inference via use_dsp, but inspect actual DSP mapping and no silent
LUT fallback in production. Optional explicit DSP48E2 only if inference
fails and verified with vendor simulation.

| Stage | Existing | Proposed |
|---|---|---|
| 0 | Base multiples | Register selected signed coefficients and sample lanes |
| 1 | All magnitudes | Signed DSP products |
| 2 | Wide signed routing | Product register / DSP output pipeline alignment |
| 3 | Pair sum | Same |
| 4 | Group sum | Same |
| Accumulate | Group-0 overwrite then add | Same |

Acceptance at E0; groups issue E1..E4 (N32) / E1..E2 (N16); final
accumulation and output valid after E9/E7; output earliest sampled
E10/E8. Next accepted vector E11/E9 under always-ready no stalls. These
are static leaf contract edge counts, not measured 1D/TU latency.
Preserve cycle-equivalent flags, group tags, output stability under stalls,
reset cancels and readiness. Use same 5-stage valid pipeline. DSP pipeline
clock en and reset/valid semantics must be checked against exact baseline.

N32: 16 outputs x 4 = 64 multipliers per instance, x4 = 256 DSP.
N16: 8 outputs x 4 = 32 multipliers per instance, x4 = 128 DSP.
Total +384 nominal DSP, from 160 to 544/1824 = 29.82%.
This counts one DSP per multiplication and excludes optional DSP adders.
First trial N32 alone: +256, total 416/1824 = 22.81%.
Keep LUT reduction/accumulation initially; if area goal missed, evaluate
DSP-based pair sum/accumulation or systolic cascade separately (group tag,
cross-lane delay, carry and reset required; do not change latency unnoticed).

Other options:
- Constant-magnitude DSP bank followed by old route: simpler arithmetic
  but retains main wide route MUX, not preferred.
- Time multiplex one row/column or one F/I core: area benefit possible,
  throughput uncertain, changes controller; defer.
- Shared N32/N16 array: active branches overlap in N32; defer and quantify
  scheduling before any change.
- Narrow datapath: avoid risk of rounding/sign/overflow changes; defer.
- Remove MTS source files or migrate transpose to URAM: already pruned
  or mapped; negligible target area, not recommended.

## 5. Budget and release goals

KU5P 216960 LUT, 433920 FF, 480 RAMB36-equivalent tiles, 64 URAM, 1824 DSP.
Current 204292 LUT (94.16%), 12668 LUT free; DSP 160 (8.77%).
Design alone, without additional AXI SmartConnect, DDR4 controller and
physical routing margin, is tight. 85% core target = 184416 LUT, requiring
19876 LUT reduction. 80% target = 173568 LUT, requiring 30724 LUT.
Do not claim savings from gross block area; remaining adders, registers,
coefficient MUX, fanout/control matter.

| Scenario | Reclaimed LUT (assumed) | Encoder LUT | Utilization | Free LUT |
|---|---:|---:|---:|---:|
| Current report | 0 | 204292 | 94.16% | 12668 |
| Conservative | 15000 | 189292 | 87.25% | 27668 |
| Target | 20000 | 184292 | 84.94% | 32668 |
| Stretch | 25000 | 179292 | 82.64% | 37668 |

Proposed OOC milestone target N32+N16 combined net -20000 LUT across
four 1D engines, -25000 stretch, subject to actual Vivado measurement.
If this falls short, keep verified gains and evaluate DSP adders,
other hotspots, or device/clock tradeoffs. No guaranteed fit or FPS.
Actual board IP overhead and WNS/TNS after implementation decide closure.

## 6. Verification contract for OPT-05B

1. Freeze exact current baseline, replay prior reported TB failures separately.
   Keep old leaf implementations for differential TB. All TBs posedge only,
   capture handshakes at active edge, use #1 to inspect registered state.
2. Leaf bit-exact and cycle-exact: four modules, all signed input extremes,
   impulse every position, all-zero, alternating, seeded random, many
   consecutive vectors, input bubbles, output stall, reset in issue/drain/hold.
   Compare O_DATA_VALID/O_DATA_READY every cycle and packed signed output
   under valid. Each accepted vector produces exactly one output unless reset.
3. 1D both directions, all sizes 4/8/16/32: compare every output beat,
   size, order, start/last, latency, stalls. Verify 2D legal rectangular
   combinations (including chroma), TU IDs, transpose ownership across
   adjacent TUs, scaled and quantized coefficients, inverse residual.
4. OOC synth exact target/clock/strategy, same constraints for legacy/new:
   record LUT, FF, DSP, BRAM, URAM, inferred DSP pipeline and WNS. Compare
   N32-only then N16. Recheck full-system report (and eventual IP-integrated
   implementation) not simply sum OOC estimates. Require no latency or II
   regression for identical stimulus; timing at target clock must be measured.
5. Real pixel FIRST_CTU, MULTI_CTU, I and I-P-P under fixed Full HD; compare
   coefficients, CABAC records/bin/byte and complete reconstructed samples
   against same-input baseline, output Annex B, DDR data/order and cycle
   counts. Run VTM DecoderApp on actual bitstream and compare recon;
   baseline differential cannot substitute for normative validation.
6. Keep profile and syntax unchanged; estimated FPS from measured cycles
   and explicitly identified clock, compression efficiency from valid complete
   output sizes. A bit-exact result should preserve compression for same input.
   1080p30 remains target, not demonstrated.
7. Update Master Specification and project status in B only; document DSP
   mapping, parameter/latency contract, filelist, patch/full encoder package,
   tests and results. No changes to active OPT-04B source in this audit.

## 7. Host validation performed
Run:
  python3 audit_transform.py --design /path/to/Design --report /path/to/report.rpt --out audit_out
The script extracts the linear expressions and signed group routes from
the actual four SV files, produces matrix CSVs and compares grouped
shift-add calculation to signed coefficient dot-products with 28-bit wrap.
It checks 4216 vectors / 50848 output values and 320 forward/inverse
transpose table entries. This verifies modeled arithmetic equivalence only,
not a compiled DSP RTL, cycle timing, normative coefficients or decoder.
See HOST_VALIDATION.log. No new RTL candidate exists yet.

## 8. Decision to approve
Recommend direct DSP odd products for N32 and N16, preserving all four 1D
engines, N4/N8, exact interfaces and cycle schedule. Implement N32 first
as an internal checkpoint, then N16. Retain legacy for fallback and
differential testing. OPT-05A audit complete; implementation not started.
