# CABAC-RTL-12C V1 — Encoder–CABAC integration candidate

## Scope and provenance
- Original Encoder: user archive `rtl(4).zip` (327 SystemVerilog files). The 14 modified sources are listed in `docs/encoder12c_changed_sources.txt`; 313 remain byte-identical. Original SHA-256 manifest and unified patch included. Keep a backup of the original Encoder project.
- CABAC baseline: `CABAC_RTL_12B_COEFFICIENT_LIFECYCLE_FULL_V1.zip`; all 253 inherited files (54 design sources) are byte-identical. One new CABAC RTL module: `CABAC_ENCODER_BRIDGE`.
- New design top: `VVC_ENCODER_TOP` under `encoder/rtl/system/`. Integrated filelist has 382 sources (327 Encoder + 55 CABAC). `encoder_ref/entropy/` is kept only for previous standalone TBs and MUST NOT be added to the integrated filelist; those six Store modules already exist under `encoder/rtl/entropy/`.
- Status: **integration RTL candidate, static/host checks only**. No HDL compiler/XSIM or synthesis was available here. The complete Encoder is wired, but pixel-to-AXI-to-bitstream regression has not been run or delivered as a complete video driver. See closure gates below.

## Architecture and changes
`VVC_ENCODER_TOP -> VVC_CTU_INPUT_INTEGRATION_TOP -> VVC_RECON_DBF_AXI_TOP -> VVC_RECON_DBF_TOP -> VVC_PARTITION_SYNTAX_TOP -> VVC_PREDICTION_SYNTAX_TOP -> VVC_SYNTAX_PREPARATION_TOP -> CABAC_ENCODER_BRIDGE`.

The bridge instantiates the existing Semantic Exporter, Record Adapter (and Parser), Coefficient Adapter (and Group Reader/Lifecycle), and CABAC_TOP. The original Store and TU_DESCRIPTOR_JOIN remain. The old replay instances (CU_SYNTAX_GENERATOR, TQ_COEFF_SCAN_ENGINE, TQ_RESIDUAL_SYNTAX_TOP) are no longer instantiated on this path. Their source definitions are kept; legacy partition/intra syntax handshakes still drain the producer FIFOs but do not feed a second entropy stream. Only NODE_DONE tokens are saved into the existing token bank; mask and mode authority are attached. Full 256-bit CU header and 128-bit transform metadata are retained; tagged selected intra data (45 bits) and CU profile (10 bits) are stored per CU/bank. The read side uses the same physical coefficient banks, no duplicate coefficient store. Descriptor/metadata memories are not additional full coefficient memories.

Picture start accepted atomically by controller and CABAC. The coefficient lifecycle acquires metadata and Store bank together; the exporter retires each record only after its CABAC command retires. CTU retirement waits for CTU_END, read drain and actual Store retirement handshake. After all 135 CTUs, the bridge issues slice end; last byte must be accepted, then slice completion. The original DPB/filter-picture-done handshake and main controller picture completion are gated by successful CABAC slice completion. This preserves the original one-picture-at-a-time top schedule; overlap and throughput are NOT verified.

## Important: profile authority is an external requirement
The audited Encoder does not implement a complete SPS/PPS/slice-header and mode-constraint authority. The CABAC parser needs these inputs to determine syntax presence. Do NOT tie the following valid bits high for a real bitstream unless the corresponding fields have been derived and verified against the actual headers and node/CU. The synthetic TB uses explicit fixtures only.

- `I_CABAC_PROFILE_VERIFIED`: actual configured single-slice, single-tile, WPP-off, fixed-QP, I/P, AMVP-only, tool-disable and header agreement has been checked by the external owner; required before picture start. `I_CABAC_INIT_SEL`: actual CABAC init selection at that handshake. Picture ID becomes slice ID. Default Y/Cb/Cr QP primes are 34/35/36; 10-bit slice QP = 22. No header writer is added.
- `O_CABAC_NODE_QUERY_VALID`, `O_CABAC_NODE_QUERY_TOKEN[63:0]`, `O_CABAC_NODE_QUERY_CTU_ID[15:0]`: pending node token, source's registered mask `[47:42]`, token geometry and owner. `I_CABAC_NODE_MODE[2:0]`: bit0 valid; bit1 mode-constraint syntax present; bit2 mode constraint intra bin value. Respond for the current query, keep valid and data stable until the node is accepted (query deasserts). No implicit fallback. Mask comes from the Encoder signal named normative mask; its VTM legality remains unverified.
- `O_CABAC_CU_QUERY_VALID`, `O_CABAC_CU_QUERY_HEADER[255:0]`, `O_CABAC_CU_QUERY_TRANSFORM[127:0]`: candidate pending CU metadata, held until profile valid and commit. `I_CABAC_CU_PROFILE[9:0]` bits (matching existing Record Parser low bits 3..12):

| Bit | Meaning |
|---|---|
| 0 | Profile valid |
| 2:1 | Mode type: all/intra/inter (0/1/2) |
| 3 | MIP flag syntax present |
| 4 | CCLM flag syntax present |
| 5 | Joint CbCr enabled |
| 6 | MTS allowed |
| 7 | TU equals CU |
| 8 | L0-only prediction |
| 9 | Single active L0 |

The exact normalized parser contract is in inherited `contract/record_12a_layout.csv` and `rtl/CABAC_RECORD_PARSER.sv`. The two test pictures use a deliberately simple synthetic profile; the CU profile is not a substitute for normative derivation in a real encoder.

## Output and error contract
`O_CABAC_BYTE_VALID/I_CABAC_BYTE_READY/O_CABAC_BYTE_DATA[7:0]/O_CABAC_BYTE_LAST/O_CABAC_BYTE_SLICE_ID[15:0]` are the real accepted CABAC slice substream. The result is NOT a complete NAL/RBSP file; header generation, alignment before CABAC, emulation prevention and cabac_zero_word remain external. `O_RECORD_*` now expose passive semantic record acceptance trace including `O_RECORD_IS_EVENT`; the legacy `I_RECORD_READY` is intentionally ignored for this trace, not a second stream consumer. `PARA_NORMATIVE_RECORDS` is retained for parameter compatibility only; does not enable old replay in this integration.

On abort or fatal error the bridge latches error and requests global Store flush, blocks starts, and reports invalid slice/reset required. Original AXI/producer/DPB system does not have a proven complete soft-flush protocol. Recovery is **reset-only**: the external owner must discard invalid slice bytes/current reconstruction, stop/drain or reset all AXI endpoints (not just CABAC), then reset the whole Encoder and begin again with I picture. No fabricated `I_ENCODER_FLUSH_DONE` acknowledgment, no promise of preserving reference across reset. Downstream must buffer or be able to discard output by Slice ID. This policy is deliberately conservative. 

## Testbenches
1. `TB_CABAC_REFERENCE_12C`: unchanged Coding Core replay of host bin vectors, creates two reference files. 2 pictures, 27,334 bins. Not an independent VTM arithmetic oracle.
2. `TB_CABAC_SYNTAX_PREPARATION_12C`: actual modified Syntax Preparation, actual descriptor join and Store RAM/reader/writer, full CABAC bridge/top. Synthetic partition/CU/TU producer at writer interface, I then P; full CTU raster with partial row, backpressure on bytes, node/CU profile-valid fences, actual Store writes and reads, bin/byte/tag/CTU counts, abort/reset. Host fixture expected per picture: 135 CTUs, 2,100 CUs, 2,865 nodes, 777,600 64-bit coefficient writes, 268 read words (one sparse active luma TU), 12,616 I bins or 14,718 P bins. Does not drive real prediction/TQ or AXI pixel input, and deliberately does not exhaust all residual/partition modes. Byte counts and cycles are measured only by XSIM.
3. `TB_VVC_ENCODER_TOP_12C_SMOKE`: actual full hierarchy, profile gate, atomic start, abort and reset; no AXI responses supplied. Smoke cannot prove full video functionality.

## Run
Extract into a clean copy of `C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/` (backup existing project; avoid mixing old and modified Encoder sources). For Command Prompt use `scripts\run_xsim_rtl12c.bat prep` first (63 sources, reference + preparation). `scripts\run_xsim_rtl12c.bat smoke` compiles all 382 and runs full-top smoke. `scripts\run_xsim_rtl12c.bat` runs all three. Linux equivalent `bash scripts/run_xsim_rtl12c.sh prep|smoke|all`. Absolute vector paths follow user's Windows convention; relative fallback. Use `encoder_cabac_12c.f` for integrated design (package order preserved), select `VVC_ENCODER_TOP` as synthesis top. In GUI, run Reference before Preparation, then Full Top Smoke; reference files created automatically. Do not compile the duplicate `encoder_ref` copies or old versions of the 14 patched modules. Logs under docs/. Use separate snapshots to reduce XSIM stack risk. 

Expected completion: `CABAC_RTL12C_REFERENCE_PASS`, `CABAC_RTL12C_PREP_PASS`, `CABAC_RTL12C_ENCODER_SMOKE_PASS`. Runner requires markers and rejects Fatal/ERROR; `CABAC_RTL12C_CANDIDATE_TESTS_PASS` is NOT final system signoff.

## Remaining release gates
- Execute XSIM for the three new tests; no simulation claimed by host checks. Fix any integration errors using actual logs.
- Provide actual header/profile authority, verify partition mask, MPM/mode constraints, QP, MTS, residual metadata and syntax presence against exact pinned VTM. Complete full pixel-driven AXI I/P sequence, verify DPB success gate and fault behavior under real pending AXI. This is still part of closing 12C, not waived by the prep test.
- Close earlier RTL10H extended regression and Arbiter collision gate (CLEAN vs KNOWN_GAP); no changes to old CABAC RTL in this candidate.
- RTL13 pinned VTM trace/byte/decoder conformance; RTL14 synth/implementation and measured 1080p30 performance. No NAL conformance or real-time claim.
