# H266-VVC Encoder — Workspace entry point

Revision 2026-12-25. Restricted low-delay I/P, Full HD, 10-bit VVC Encoder, DCT-II-only, filterless. Main target 1080p30; stretch 1080p60. Latest corrected FULL_I remains BIT-EXACT FAIL. Work verification-first.

## Documents
| File | Purpose |
|---|---|
| AGENTS.md | Mandatory scope and coding/DV rules for future tasks |
| PROJECT_CONTEXT.md | Architecture and current design decisions |
| VVC_SOURCE_BASELINES.md | Functional vs profiling candidate identities, paths and hashes |
| VVC_CURRENT_EVIDENCE.md | Evidence status, exact metrics and open gates |
| VVC_NEXT_STEPS.md | Roadmap, acceptance criteria and planned publication |

This is a multi-milestone workspace, not one merged production RTL tree. Preserve ZIPs and extracted *_work and audit snapshots. This README is separate from historical ARCH-00A activation collector README.

## Working with Vivado
1. Identify actual registered source paths, Design/00_src/encoder.f, production top VVC_ENCODER_SYSTEM_TOP, correct simulation top and actual lane/QP/IDTV overrides. Fresh project or clean registration; never duplicate files.
2. Select appropriate archive from source register. INT01 is a complete functional reference; DEBUG02B provides guarded one-file correction. SYS-PERF and TQ-PERF are profiling candidates, not signoff.
3. Read package README before Tcl. For exact unpatched INT01: source Design/02_sim/scripts/setup_full_hd.tcl, encoder_full_hd_setup FULL_I directed; follow full_hd_check.py prepare/evaluate. The script's hash guard is intentional. For a patched/local L8 build, retain a new run identity and appropriate matching TB; do not disable guards.
4. For DEBUG02B: use package 02_sim/setup_debug02b.tcl, scripts/apply_pdpc_patch.py dry run before --apply, correct registered module path and backup. debug02b_setup 8 ... FIRST_CTU checks L8 only; DEBUG_LANES does not change RTL lane override. Create output directory, use input paths without spaces; close active simulation before changes.
5. Save complete simulate.log, statistics, actual .266, RTL recon, VTM decoder log/YUV and comparison. Short CTU run is not full AU. Decode actual RTL bitstream, compare Y/Cb/Cr all pixels. Exact source/settings, input hash, VTM version required.

## Current state
Latest comparison Y 136,484 mismatches; chroma zero; 85 failed CTUs. New full-frame cycle count not supplied. No physical timing signoff. No new RTL, TB, simulation or synthesis changes made in this documentation refresh. Keep historical archived documentation as provenance.
