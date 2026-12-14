# Closure V1 design / verification contract

Baseline: VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1 (user XSIM 3/3 PASS).
The earlier PASS is for reference, synthetic-producer syntax preparation and
full-top smoke; it does not validate the new profile or pixel test.

## Internal profile

The authority uses the producer's actual node token, CU header and transform
metadata. Fixed QP prime Y/Cb/Cr = 34/35/36 (10-bit luma SliceQP=22),
CABAC init selector 0, single tree, I/P, single L0, TU=CU supported subset,
conventional intra (MIP/CCLM disabled), joint CbCr disabled. Node mode 001:
valid, no explicit constraint flag, inherited ALL mode. Selected children
must be >=8x8 luma (>=4x4 chroma); checks selected split bit, depth, alignment,
geometry and partial CTU boundary. This does NOT recompute the complete
normative availability mask or prove all hypothetical alternatives.
CU profile bits [9:0]: single L0, L0 only, TU=CU, explicit MTS eligibility
(intra only), joint CbCr, CCLM, MIP, mode type[1:0], valid. Checks actual
picture type, dimensions, QP, selected transform index. Nonzero MTS restricted
to intra with CBF and dimensions below 32 by the inherited parser contract.
`O_PROFILE_VERIFIED` means accepted fixed candidate configuration, NOT
independent normative proof. Invalid producer query causes sticky error;
existing Encoder reset-only recovery and DPB commit barrier remain.

Audit references (source, not standards certification):
- `rtl/system/VVC_ENCODER_TOP.sv`: internal profile generate and existing
  `I_MTS_CANDIDATE_IDX(3'd0)`, `I_MTS_PRECHECK_OK(1'b0)`.
  Pixel datapath does not select alternative explicit MTS in this baseline.
  MTS scheduler support is not equivalent to actual selection coverage.
- `rtl/cabac/CABAC_PROFILE_AUTHORITY.sv`: complete fixed-scope checks.
- `rtl/cabac/CABAC_RECORD_PARSER.sv`: inherited metadata limits.
- Public VTM fork fmsampaio/vtm-24.0-opt main: CodingStructure.cpp
  signalModeCons, UnitTools.cpp isMTSAllowed, CABACWriter.cpp mts_idx.
  These are comparison references only, not the exact pinned VTM commit.
  Pinned commit ca331de230f27e0489df9d2fa6c006e2dcd2ed89 remains unverified.
  Chroma QP mapping, full normative split mask, exact syntax presence and
  header configuration remain RTL13 release gates.

## Pixel test

Only picture start/configuration and original pixels are externally supplied.
Original read bus 128-bit, reference read 256-bit, output writes 64-bit lanes;
separate AW/W capture, delayed B and deterministic backpressure. Reference
memory two 8 MiB banks; tags track frame generation and lane coverage. P uses
previous reconstructed bank, I must not read reference. No forced CU choices.
Scoreboard compares actual node/CU producer metadata against semantic replay,
actual TU descriptor/write coefficients against diagonal group responses
(including inherited five-neighbor context contract and transaction tags).
Checks CTU lifecycle, byte ownership/last, reference publication fence,
complete nonoverlapping reference write coverage and no outstanding AXI at
picture finish. Abort case holds an accepted original AR, asserts abort,
checks invalid/reset-required, resets both simulated AXI endpoints and DUT.
This tests reset recovery, not arbitrary soft flush of a live external bus.

## Remaining release gates

HDL compile/elab and new XSIM cases; functional pixel I/P/P execution; independent
VTM bit-exact aligned decisions and coefficients; reconstructed sample
comparison with independent decoder; actual MTS selection path; normative
SPS/PPS/slice headers and RBSP/NAL packaging; extended RTL10H and arbiter
collision signoff; FPGA synthesis, timing, realistic throughput. Host models
check geometry, address layout and scan tables, not hardware execution.
