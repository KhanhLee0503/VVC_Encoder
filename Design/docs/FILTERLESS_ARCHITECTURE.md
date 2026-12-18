# Filterless Architecture Integration

Date: 2026-12-16. Scope approved by user: remove DBF from the full Encoder to reduce area.
All other coding decisions unchanged. This package is a candidate, not a verified replacement.

## Original -> candidate

    OLD: Recon bank -> DBF loader/map -> DBF_TOP (HFE/VFE, metadata, stores)
         -> DBF write router -> reference writeback -> AXI -> DDR -> DPB
    NEW: Recon bank -> RECON_DIRECT_WRITEBACK -> existing row AXI adapter -> DDR -> DPB

The legacy modules VVC_RECON_DBF_TOP, VVC_RECON_DBF_AXI_TOP, DBF_AXI_WRITE_MASTER
and DBF-named interface signals remain for interface continuity.
There is no instantiated deblocking datapath in the candidate, and 46 original RTL
files are removed from its active tree/list (42 DBF directory + 4 obsolete loop blocks).
No change to syntax/CABAC, partition, prediction, transform, recon RAM, controller,
reference AXI read, AXI write adapter, output chain, or memory map except specifically
the HLS PPS schedule and recon/writeback wrapper. Unconnected DBF metadata outputs at
the syntax wrapper permit unused logic pruning without altering CABAC metadata.
No new memory for a CTU/frame: direct FSM stores a single row and traversal counters.
FSM control/data are one synchronous process by design, to keep transaction lifetime
updates together; combinational output decoding is separate. New module does not
introduce an independent reset or alter other modules' resets.

## Row traversal and reference commit contract
- 135 CTUs (15x9), raster. Final 15 CTUs are 128x56 luma; chroma 64x28.
- Acknowledged 4x4 groups: 1536/full CTU, 672/partial CTU. Four rows per group.
- Each row 64 bits = four 10-bit samples zero extended to 16 bits.
- Read Y, Cb, Cr in order; row address (block_y*4+lane)*cols+block_x.
- DDR byte address base+plane_offset+(origin_y/scale+row)*stride+
  (origin_x/scale)*2+block_x*8, where scale=1 for Y, 2 for chroma.
- Base0=0, base1=0x00800000; Y/Cb/Cr offsets 0/4149248/5189632;
  Y stride=3840, chroma stride=1920. No writes to padding.
- Valid 4x4 group counter increments only after each fourth successful row response.
- Bank retained until all rows acknowledged: 6144 full CTU, 2688 partial CTU.
- O_FILTER_CTU_DONE aliases successful direct writeback/release, with old expected
  CTU ID at sampled edge. O_FILTERED_BLOCK_COUNT aliases acknowledged groups.
- DPB manager unchanged. 135 CTUs/194400 groups plus prior-reference reads idle,
  successful writes, CABAC finished and bitstream commit-permit before promotion.
  Previous reference remains valid until commit; P pictures use previous unfiltered
  recon to match the decoder which is instructed not to apply DBF.
- Faults sticky; bad descriptor/bank/response prevents publication and CTU release.
  Already offered AXI row must be accepted/drained or fabric-coordinated reset.
  System-level abort/drain remains to be verified.

## PPS profile
Set control-present=1, override-enabled=0, disabled=1. No beta/tc offsets and no PH/SH
override. SPS SAO/ALF/LMCS OFF and MTS mode 0 unchanged. The old 12-byte PPS RBSP
000007810021c8b809510040 becomes 000007810021c8b809510510 (12 bytes).
Header model (not RTL output) parsed in installed libavcodec trace_headers:
all three PPS flags as expected and SPS MTS/SAO/ALF/LMCS=0. Header-only fixture is not
an encoded picture. Old DBF-ON golden bitstream and reference decoder samples must
not be reused as a filterless golden. Full pixel-driven actual RTL decoder gate required.

## Source identity
Parent latest source: 00_src(1).zip sha256
56f5015594bab277d73217047fb5df55ac35e8a8075a9a78bd8ff07163877442.
Prior repository: VVC_ENCODER_REPOSITORY.zip sha256
2d99a521a55eb9b1217eb499fb6d753da33826cb8e7cbb6f05b04354d0d4e95f.
Both 402 SV, same filelist. 269 differ byte-for-byte, all same after heuristic
whitespace stripping; exact latest bytes unchanged outside approved patch.
This is not a semantic equivalence proof. Source delta lists original/latest/candidate hashes.
Candidate: 402 - 46 + 1 = 357 SV; exactly two retained source files changed.
DV-01 TB/script source: VVC_ENCODER_DV01.zip sha256
e7b9663accda10e062e10158acddbc420b83e1b2be549625fc63fe8bef0d938b.
Actual system TB extended to compare Recon producer rows against DDR strobed writes;
short gates wait for CABAC and writeback retire; historical result checker strengthened.
Full picture decoder evaluator additionally requires every writeback marker.
Historical TB_SYS01D_TOP_SMOKE retained unmodified. Existing RTL-only importer unchanged.

## Area impact: arithmetic estimate ONLY, not a new synthesis
Prior AREA-01 measured DBF_TOP subtree: 653969 LUT, 293051 FF, 529 BRAM tile equivalents,
114 DSP. Previous full-system report: 1153926 LUT, 907571 FF, 552 BRAM, 260 DSP.
Subtract only that inclusive subtree (before any new writeback or other pruned logic):
499957 LUT, 614520 FF, 23 BRAM tiles, 146 DSP. Target capacity is 216960 LUT,
433920 FF, 480 BRAM tiles, 64 URAM, 1824 DSP, taken from user's report.
Remainder arithmetic still ~230.44% LUT and ~141.62% FF, so removal alone is not
expected to fit. Netlist optimization and logic changes might differ; no estimate is
a measured resource result. Report-to-exact-source identity not independently established.
Next hotspots: Syntax Preparation / CABAC Coefficient Lifecycle and IME.
Do not optimize unrelated subsystems inside this patch.

## Throughput caution
Single outstanding 64-bit write per reference row, preserved actual AXI B handshake;
777600 row responses/frame. 30 fps requires 23.328 million rows/s (186.624 MB/s payload).
At 200 MHz, total encoder budget is 6.667M cycles/frame; writeback alone would have
only 8.57 cycles/row if it used ALL cycles. Thus serialized rows may be a major
throughput bottleneck. This architecture deliberately prioritizes correctness/area
integration; not claiming 30fps. Later optimize coalescing four rows per 256-bit
beat and bursts if measured cycles justify (separate proposed change, not applied).
