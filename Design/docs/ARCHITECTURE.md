# Master hardware architecture

## Boundary and dataflow
```text
Host -> VVC_ENCODER_SYSTEM_TOP / VVC_SYSTEM_CONTROLLER
         |-> VVC_ENCODER_TOP
         |    Original AXI -> CTU Input -> Partition -> CU transaction
         |      Intra/Inter -> residual -> TQ -> ITQ -> reconstruction
         |      syntax/coefficients -> CABAC -> raw byte stream
         |      reconstruction -> direct writeback -> reference DDR -> DPB
         |-> VVC_OUTPUT_CHAIN_TOP
              CABAC stats + HLS -> NAL -> byte packer -> FIFO -> AXI write
         <- private output descriptor -> DPB commit -> public descriptor
```
Control is picture serial; per CTU process CUs sequentially, Y/Cb/Cr component
jobs. Pipelines inside engines may operate concurrently. AXI interfaces share
address space through an external fabric; the RTL top is not the board top/MIG.

## Subsystem roles
| RTL folder | Responsibility |
|---|---|
| system | System supervisor, encoder top, picture/CTU lifecycle |
| ctu_input | Original reads, task scheduler, CTU-local source |
| partition | QT/BT/TT decision, normative mask, A2-BQT, boundary traversal |
| prediction | CU job generation, intra references/modes, inter ME/MC, AMVP |
| forward | Residual forward transform, quantization, selected coefficient buffers |
| inverse | IQ, inverse transform, clipping/rounding datapath |
| recon | Pixel reconstruction and transaction join/retirement |
| entropy / syntax / integration | Coefficient store, semantic preparation/records, adapters |
| cabac | Context initialization/derivation, binarization, scheduler, probability/arithmetic, byte output |
| loop | Direct reference writeback, frame completion, DPB |
| hls / nal / bitstream / output | Headers, EBSP/Annex B, stats and AXI storage |
Exact membership is in RTL_INVENTORY.csv, not inferred from folder names.

## Geometry and partition
128x128 luma CTU, chroma 64x64. CTU IDs 0..134; bottom row 120..134 has
128x56 luma/64x28 chroma. 8x8 luma grid 16x16 cells, bottom row 16x7.
A2-BQT forces QT for nodes >32 and boundary-crossing nodes when QT legal.
Use normative allowed-split mask; decision policy may prune to an already legal
choice but cannot change syntax presence by rewriting the normative mask.
Fail closed when forced legal QT unavailable. CU leaf W/H from 8/16/32, TU=CU.
No geometry parameterization needed; historical audit is diagnostic only.
SPS min coding-block size 4 is legal syntax scope, not the encoder's min selected CU 8.

## Inter
Full search integer +/-16, 33x33 padded positions, SAD. IME uses one spatial 32x32 reconfigurable array (16 logical 8x8 tiles, 1024 PEs),
one extra column and vertical snake scan. Dynamic bottom/right seams at 8/16
select the active rectangle; 11 inclusive registered edges and II=1 are
unchanged design contracts, pending XSIM. See UNIFIED_IME_ARCHITECTURE.md and
UNIFIED_IME_IMPLEMENTATION.md; handoff contains best integer MV,
best address and nine SAD values. FME fits a quadratic SAD surface and selects
quarter-pel luma MV; not interpolation-based exhaustive FME. MC uses normative
filter phases (luma 8-tap / 1/16 grid, chroma 4-tap / 1/32), signed arithmetic,
rounding/clipping and replicated reference samples. Reference buffers use diagonal
banking and transpose memory, not interchangeable. AMVP internal MV representation
18-bit signed in 1/16 luma units, active L0 previous unfiltered reconstructed picture.
Grid line capacity 240. Preserve final mode selection and normative MVP/MVD;
P picture may contain intra CUs. Do not enable merge/skip.

## Transform, quant and reconstruction
Existing dual speculative transform architecture is retained physically in source.
Production `VVC_ENCODER_TOP` ties candidate index=0 and precheck=0; only DCT-II /
IDCT-II requested. Do not remove inactive MTS hardware or infer resource savings
before synthesis. Selected quantized coefficients feed IQ/IT and coefficient
store; selected metadata must agree with CABAC. QP prime Y/Cb/Cr=34/35/36,
effective QP=22/23/24; fixed identity chroma mapping and +1/+2 offsets.
Clip reconstructed samples to 10-bit. Verify against VTM or decoder, not against
original residual after lossy quantization.

## Direct writeback / DPB
All in-loop filters OFF. Sealed local Recon bank -> one 64-bit row at a time ->
existing 256-bit AXI write adapter with byte strobes -> DDR reference surface.
Hold Recon bank through last successful response, then release/retire CTU.
Full HD has 777600 four-sample rows and 194400 acknowledged 4x4 blocks.
Reference bank ping-pong stores unfiltered reconstruction; do not promote partially
written or uncommitted pictures. Existing system commit guard remains.
No DBF map/body store/CP store/router/filter core in the active source list.
One outstanding row at a time is a correctness-first choice, not a throughput claim.

## CABAC
Record/descriptor pipeline: semantic exporter -> parser/adapter -> syntax
scheduler -> binarization -> context derivation -> probability/context state ->
binary arithmetic -> renorm/writeout -> raw bytes. One active bin transaction.
Range=510/Low=0/BitsLeft=23 at slice init; regular/bypass/termination. Preserve
retirement vs acceptance distinction. Context model is VVC multi-hypothesis.
Internal profile authority in production; external legacy interfaces are not
a production oracle. For lifecycle CTU_BEGIN/END IDs 0..134; SLICE_END sentinel 135.
MTS profile bit6=0 -> semantic record bit9 -> parser cmd bit156 ->
r_mts_allowed=0 -> no MTS_IDX descriptor. Even otherwise eligible residual cannot
override this. Do not change CABAC probability/arithmetic without proven error.

## Output
HLS DEBUG-01 SPS/PPS/PH/SH, Main10 Main tier Level4 signaled, RPL0 one previous
STRP delta -1, RPL1 empty, CABAC-init present flag with init select 0, DBF explicitly disabled in PPS; override disabled.
SPS MTS mode0; explicit MTS flags absent. NAL assembler
does emulation prevention, start code, header and zero-word handling. First AU
SPS/PPS/IDR_N_LP, next one TRAIL each. Byte packer 8->128, WSTRB; FIFO 64 beats,
INCR bursts max 16, one outstanding, obey 4 KiB boundary. Exact byte count
commits after all successful B responses. Do not confuse raw CABAC byte length
with final Annex B length.

## Source authority / historical exceptions
System top sets PARA_MTS_MODE=0 and internal profile/commit guard=1;
some leaf and standalone top defaults remain MTS mode1 intentionally. Historical
CABAC architecture spec can contain MTS=true, and old 00_src/README.md may refer
to 383 RTL files or old import path. Current master spec and source manifest
supersede those details; do not edit old docs to make history look current.

## BRAM-backed syntax metadata (approved OPT-01A, candidate OPT-01B)
Two synchronous token memories (2555 x 64 each); one packed CU memory (512 x 439)
with bank as address MSB. Owner tag {bank, CTU, order, epoch} comes from the same
atomic acquisition as coefficient lifecycle; the parent validates ownership and
maps before read. The registered response is held until accepted. Semantic export
holds active CU cache through CU_END acknowledgement, shared with the unchanged
coefficient group reader. No change to record format, coefficient store or system
top interfaces. Actual resource and functional verification pending.

## CTU original input local memory
Four logical slots (Y2048 / Cb512 / Cr512 words per slot), 128-bit words,
mapped into G0 Y slots 0/1, G1 Y slots 2/3, G2 all chroma. Three 4096x128
XPM SDP banks; ultra default (six nominal URAM288), block fallback
(48 nominal RAMB36). No changes to fetch/ownership/consumer datapaths.
See CTU_INPUT_MEMORY_IMPLEMENTATION.md and CTU_INPUT_POOL_MEMORY_MAP.csv.

## Reconstruction reference memory migration
Two unchanged logical local banks each backed by one Y URAM and one combined
chroma URAM, XPM masked 72-bit physical storage. H/V and above use independent
BRAMs; above retains ping-pong. Left/corner and written/availability flags unchanged.
Local BRAM fallback under VVC_RECON_LOCAL_BRAM independent of input backend.
See RECON_REFERENCE_MEMORY_IMPLEMENTATION.md; one-edge contract qualification pending.

## FPGA-oriented odd Transform optimization
The four existing 16/32-point DCT-II and IDCT-II odd modules select the signed
coefficient before multiplying, using a common TQ_ODD_DSP_CORE source.
Four physical 1D engines remain; N16/N32 issues 2/4 groups of 4 samples.
Five stages plus accumulation, prior valid/group/reset semantics, no additional
pipeline cycle by design. N4/N8, butterfly and inverse combine, 2D controller,
scaling, quant/dequant and BRAM transpose unchanged. Fallback define restores
legacy MCM. See DSP_TRANSFORM_IMPLEMENTATION.md for unverified acceptance gates.
