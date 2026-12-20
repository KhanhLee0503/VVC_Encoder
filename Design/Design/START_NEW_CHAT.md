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

# Continue H.266/VVC Encoder verification

Use this Design tree or exact same frozen archive. Read AGENTS.md,
PROJECT_CONTEXT.md, docs/MASTER_HARDWARE_SPEC.yaml and
docs/MASTER_VERIFICATION_SPEC.md first. Current plan and evidence:
docs/verification/TEST_PLAN.csv and EVIDENCE_REGISTER.csv.
Confirm tools/check_verification_baseline.py and actual Vivado source paths.
DV-00 completed static freeze only; DV-01 is next. Do not redesign RTL, change
resolution/QP/coding features or assume previous historical tests guarantee
current end-to-end bitstream. Use fixed 1920x1080 and user-approved short roadmap.
Record actual log/source/TB/input/config identity and VTM decoder validation.
If user wants next step, execute DV-01 targeted functional regression.
