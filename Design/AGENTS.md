> **FPGA-04E2A candidate (2026-12-19).** User-approved Option C, exactly one production RTL change (RECON_TOP.sv) on Design(2).zip, 350 RTL total; encoder.f unchanged. Active manifest updated with preserved FPGA04E2A parent manifest. Host source/model checks PASS; HDL compile, XSIM both memory backends, OOC synthesis and LOOP-B closure NOT_RUN. New directed TB and report scripts: FPGA04E2A_README.md. CABAC LOOP-A and all inherited codec/physical gates remain open. Historical checkpoints below are not candidate results.

> **Current checkpoint — TU ID repair candidate (2026-12-18).** CLEAN02 + DV02A + DV03A parent: 346 production RTL; exactly one RTL file changed. 45 simulation SV files; 419 frozen inputs. Parent FULL_IPP failed in P2 CTU14; user reproduced allocator exhaustion. Static/model checks PASS; three new XSim tests and FULL_IPP re-run pending. DV02 reconstruction mismatch remains OPEN. Current authority: TU_ID_REPAIR_README.md and docs/TU_ID_LIFECYCLE_REPAIR.md; prior sections below are historical where inconsistent. No functional or implementation signoff.

> Current DV-02A checkpoint (2026-12-17): host preparation complete on CLEAN02, 346 production RTL + 42 simulation SV, frozen files unchanged. Use DV02A_README.md and docs/verification/DV02A_AUDIT.md for FULL_I. Real simulation and VTM decode NOT_RUN. No Small Picture or RTL patch. Older counts and execution instructions below are historical.

> RTL-CLEAN-02 candidate: see RTL_CLEAN_02_README.md at Design root for current counts, paths and pending closure. Historical counts below refer to DV-00/DV-01.

# Current checkpoint — DV-01 reported PASS (2026-12-17)

The user confirms all targeted testbenches PASS, explicitly including HLS Writer
and Syntax Replay. Read docs/verification/DV01_REGRESSION_STATUS.md and updated
TEST_PLAN.csv / EVIDENCE_REGISTER.csv; these supersede stale pending DV-01 text
below. Proceed to DV-02 FULL_I on the unchanged DV-00 baseline. Evidence status
is USER_REPORTED_PASS (no per-test raw log or alternate backend configuration).
Full I/P/P decoder qualification is not yet demonstrated. No RTL changes.

---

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

# Agent instructions — H.266/VVC FPGA encoder

## Start here
Read `PROJECT_CONTEXT.md`, `docs/MASTER_HARDWARE_SPEC.yaml`, `docs/PROJECT_STATUS.md`,
`docs/KNOWN_ISSUES.md`, and the relevant sections of `docs/ARCHITECTURE.md`,
`docs/INTERFACE_CONTRACT.md`, `docs/CODING_GUIDELINES.md`, `docs/VERIFICATION_PLAN.md`.
Consult `docs/VERIFICATION_MATRIX.csv` before claiming a gate passed. Read the actual RTL
and exact test source for any task; never treat a previous response as source identity.
Run `python3 tools/check_candidate.py` before changing this candidate. A mismatch
may mean an intentional newer worktree: report the exact differences, do not revert them.

## Frozen production scope
Fixed 1920x1080 only; 10-bit YUV420; CTU128, 135 CTUs (15x9); CU leaf dimensions 8/16/32,
single tree QT/BT/TT, max MTT depth 3, A2-BQT, TU=CU. Low-delay I/P, single previous L0,
AMVP-only; IME full search SAD +/-16, SAD-only quadratic FME quarter-pel, normative MC
with replicated boundaries. DCT-II/IDCT-II only, MTS OFF, LFNST OFF, transform skip OFF,
fixed QP Y/Cb/Cr 22/23/24 (prime 34/35/36). All in-loop filters OFF (DBF/SAO/ALF/CC-ALF/LMCS OFF).
CABAC + hardware HLS/NAL + AXI output; production top VVC_ENCODER_SYSTEM_TOP.
Do not add coding tools, reduced-resolution production, MTS selection, runtime resolution
switching, or redesign existing datapaths without explicit user approval.
Do not omit normative syntax merely because a coding mode is never selected.

## Work rules
- Use SystemVerilog for RTL; preserve existing interfaces, behavior, reset and cycle timing
  unless an approved architecture or correctness change requires a change. Use smallest isolated patch.
- New RTL uses project style: uppercase module/file names, PARA_ constants,
  I_/O_ ports, r_ registers, w_ wires, ST_ states, two-space indentation, English comments,
  always_ff/nonblocking for sequential, always_comb/blocking for combinational,
  deterministic defaults, no casex. Three-process FSM preferred; document exceptions.
  Do not reformat already verified RTL for style alone.
- Testbench stimulus/check synchronization is rising-edge only. Accepted ready/valid
  transfer is observed at the sampling edge before NBA; use #1 for post-edge settled
  checks and drive next-cycle stimulus after the edge. Never use negedge stimulus,
  never count valid without ready, never read combinational output in same delta after
  changing its input. Keep payload stable while stalled.
- Respect actual synchronous/asynchronous reset styles; do not locally reset outstanding
  AXI transactions unless fabric reset coordinated. Keep fault first cause.
- RTL list is `00_src/encoder.f` (paths relative to Design). Only update list when
  source membership/order changes. `import_vivado.tcl` is universal RTL-only; do not
  add simulation sources or hardcode a milestone/count. TB under `01_tb`, scripts/vectors
  under `02_sim`, run logs under `logs`.
- Use Windows Vivado/XSim for authoritative local regression; WSL Python for data,
  comparison, VTM and available lint. Detect actual executable availability. Do not
  claim a simulation, synthesis, timing result or file exists without verifying.
- Never weaken tests, relax normative gates, fake PASS, inject golden data into a
  pixel-driven DUT, or label a truncated Full HD stream decoder-valid.
- Preserve historical tests and logs. For debugging, first isolate smallest failing
  transaction and first divergence. Do not change unrelated modules.
- Full decoder check compares actual RTL unfiltered reconstructed pixels against decoder output of
  actual RTL bitstream; not against VTM encoder decisions. Golden payload replay is
  separate and does not verify RTL CABAC arithmetic or full encoder.

## Deliverables for any change
Report scope, source files inspected, changed file paths and reason, exact commands
run, actual observed logs, unrun tests/blockers and remaining risks. Provide complete
source/TB patches (not fragments unless requested), update filelist if needed,
document approved deviations, and update `docs/PROJECT_STATUS.md` and verification
matrix only using real evidence. Keep source hashes for original baseline; regenerate
only for a consciously accepted new baseline with change record. Do not silently
overwrite user changes, delete logs or publish private data.

Current next task: verify OPT-03B using TB_CTU_BUFFER_POOL_MIGRATION and
TB_CTU_ORIGINAL_SOURCE_MEMORY on ultra and block, then matched area/timing.
Keep four CTU slots, one-edge read response, and the original ownership protocol.
Verify OPT-02B via TB_IME_UNIFIED_BANK and TB_IME_UNIFIED_TOP as inherited gates. Close the inherited metadata Replay failure separately.
OPT-02C (reference window / horizontal rotator optimization) only after actual
evidence; do not mix unrelated changes. No new coding tools.

Current next task (supersedes prior next-task ordering only): validate OPT-04B via
TB_RECON_LOCAL_RAM_MIGRATION and TB_RECON_LOCAL_BANK_LIFECYCLE both local
backends, TB_RECON_EDGE_RAM_MIGRATION and TB_RECON_ABOVE_LINE_MIGRATION.
Keep four input slots, two recon banks, one-edge timing, all frozen features.
Matched physical synthesis then inherited regression; no new gate PASS without evidence.

Current next task (OPT-05B): validate DSP-based odd transform using all three
TB_TRANSFORM_*_DSP tops; rerun odd test also with VVC_TRANSFORM_LEGACY_MCM.
Compare physical DSP mapping, LUT delta and timing with exact old MCM.
Preserve previous scope, group schedule, four 1D instances, all scaling/quant
and transpose. Do not declare functional or implementation signoff from host
model. Re-run prior reported failures and full system/decoder gates.
