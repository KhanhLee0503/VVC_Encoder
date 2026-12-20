# DV-00 current verification authority — 2026-12-17

The revised short roadmap is defined in docs/MASTER_VERIFICATION_SPEC.md and
docs/verification/TEST_PLAN.csv (paths relative to Design). Read those FIRST;
they supersede prior milestone ordering and stale test counts below. Baseline:
DSP_TRANSFORM_ENCODER OPT-05B, exactly 363 RTL files, all production RTL unchanged.
Latest TB ready signal repair included. DV-00 static PASS only; functional gates
remain pending. User-reported PASS kept separate from exact run evidence.
Fixed Full HD only, no Small Picture testing, no QP sweep. Next DV-01 targeted
fast gates, then DV-02 FULL_I, DV-03 FULL_IPP, DV-04 natural FULL_IPP and sign-off.
First/multi CTU only debug. Use tools/check_verification_baseline.py before
Vivado. Current ledger docs/verification/EVIDENCE_REGISTER.csv; earlier evidence
and reports preserved. No RTL changes, no relaxed gates. The following content
is retained as historical context; where conflicting current spec takes priority.

---

# Filterless verification plan

1. Source identity and elaboration; select VVC_ENCODER_SYSTEM_TOP for design. Run TB_SYNTAX_METADATA_RAM and TB_SYNTAX_METADATA_REPLAY first; compare actual accepted records/bins/bytes/recon with untouched parent on matched real pixel inputs.
2. Run TB_FILTERLESS_HLS and TB_FILTERLESS_WRITEBACK (short then FULL).
3. Run unchanged TB_SYS01D_TOP_SMOKE and modified TB_VVC_ENCODER_SYSTEM;
   FIRST_CTU then MULTI_CTU. Both CABAC retire and successful writeback for each target.
4. Re-synthesize on xcku5p-ffvb676-2-i using matched settings and generate reports.
   Review remaining area, especially Syntax Preparation, CABAC Coefficient Lifecycle, IME.
5. Run FULL_I then FULL_IPP; decode actual .266 with qualified VTM DecoderApp;
   compare every decoder sample with actual unfiltered RTL reference DDR sample.
6. Estimated FPS = assumed clock Hz / actual per-picture cycle count, or
   N*clock / complete sequence cycle span; use actual measured Fmax only after timing.
   Compression ratio = original raw information bits / actual Annex B bits
   (3,888,000 raw information bytes/frame with 10-bit samples; file is 6,220,800 bytes).
   Keep matching QP/profile/input for comparison. PSNR can be retained as a
   diagnostic/comparison quality control, not an additional primary metric.
   No results from prefixes or the header-only fixture.

## CTU input memory gates (OPT-03B/03C)
Run TB_CTU_BUFFER_POOL_MIGRATION with actual vendor XPM models; compares both
backends with exact renamed legacy and independent 128-bit scoreboard.
Run TB_CTU_ORIGINAL_SOURCE_MEMORY twice (ultra and block). Full HD all words,
4-slot reuse, native/partition/feeder, release fencing, DDR stalls and error
containment. Require named PASS markers and no fatal, not just script success.
Matched OOC pool and full design synthesis; report LUT/LUTRAM/FF/BRAM/URAM/DSP,
primitive counts and timing. Compare cycle counts on identical parent/new tests.
Full encoder and decoder gates remain as above.

## Reconstruction memory gates (OPT-04B/04C)
Run four directed bit-exact TBs from setup_recon_memory_tb.tcl. Local and lifecycle
each twice (ultra/block); edge and above once. Require exact old-data and held
data semantics; inspect physical primitives and post-map same-address collision,
no extra read edge, matched full system cycles. Then existing filterless writeback,
reference/intra and first/multi CTU regression; complete I/P/P decoder gate unchanged.

## DSP transform gates (OPT-05B)
Run TB_TRANSFORM_ODD_DSP (4 production cases + narrow raw and wide fallback),
TB_TRANSFORM_1D_DSP (all sizes, both directions), TB_TRANSFORM_2D_DSP
(all controller size codes and consecutive TUs, both directions). Compare
every sampled ready/valid and active payload/metadata against exact renamed
parent fixtures. Verify output valid edge, stalls, reset and counts at leaves.
Rerun odd with explicit legacy define. OOC matched legacy/DSP at identical
part and 5 ns candidate clock; measure actual mapped DSP48E2 counts, LUT,
FF, WNS/TNS. Full Encoder differential and VTM decoder remain mandatory.
