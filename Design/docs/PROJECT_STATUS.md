> **FPGA-04E2A candidate (2026-12-19).** User-approved Option C, exactly one production RTL change (RECON_TOP.sv) on Design(2).zip, 350 RTL total; encoder.f unchanged. Active manifest updated with preserved FPGA04E2A parent manifest. Host source/model checks PASS; HDL compile, XSIM both memory backends, OOC synthesis and LOOP-B closure NOT_RUN. New directed TB and report scripts: FPGA04E2A_README.md. CABAC LOOP-A and all inherited codec/physical gates remain open. Historical checkpoints below are not candidate results.

> **FPGA-04C wrapper implementation candidate — 2026-12-18.** FPGA-04B ABI v1.0 implemented; board-facing top VVC_ENCODER_IP_TOP; original production top VVC_ENCODER_SYSTEM_TOP and 346 original RTL byte-identical. Four new RTL, filelist 350. Static identity/port/ABI checks PASS_HOST_STATIC; no HDL compile, XSIM, synthesis or board verification. New TB_FPGA04C_HOST_CONTROL and TB_FPGA04C_IP_SMOKE NOT_RUN (optional natural 65536-ID exhaustion). See FPGA04C_README.md, docs/FPGA04C_SOURCE_DELTA.csv and logs/FPGA04C_STATIC_VALIDATION.log. Old source manifest retained in docs/FPGA04C_PARENT_SOURCE_SHA256.json, current SOURCE_SHA256 updated for intentional membership addition. Historical verification manifest remains unchanged, parent root-importer/witness mismatch remains; TU ID/full IPP/DV02 reconstruction closures pending. 200 MHz and 1080p30 remain targets. No signoff.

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

# Current project status — 2026-12-17

**Architecture decision approved:** filterless Full HD, DBF/SAO/ALF/CC-ALF/LMCS OFF; MTS OFF. OPT-01A dual-bank BRAM metadata + active CU cache approved; OPT-01B RTL implementation candidate. OPT-02B implements the approved unified IME bank. OPT-03B implements approved four-slot URAM-first CTU memory (BRAM fallback).
Target xcku5p-ffvb676-2-i; 1080p30 is a target, not a demonstrated result.

| Gate | Status |
|---|---|
| User-approved feature reduction | APPROVED |
| Filterless architecture and RTL patch | IMPLEMENTED_CANDIDATE |
| Candidate source identity / filelist / changed instance port sets | PASS_HOST |
| BRAM metadata RTL (3 modified + 1 new SV) | IMPLEMENTED_CANDIDATE |
| Metadata source/port/packing static checks and abstract host model | PASS_HOST |
| Directed metadata RAM and replay XSIM | REPLAY_FAILURE_REPORTED; timing-only TB fix candidate, retest pending |
| Metadata physical BRAM inference, LUT/FF area, equivalence | NOT_RUN |
| Full-frame address enumeration, both DDR surfaces | PASS_HOST_MODEL |
| Independent FFmpeg header-model trace (SPS/PPS only) | PASS_HOST_MODEL |
| Unified IME exact source delta, hierarchy structure and port sets | PASS_HOST_STATIC |
| Unified IME modeled SAD/shift/neighbor checks | PASS_HOST_MODEL (45 cases, 49005 candidates; not RTL) |
| TB_IME_UNIFIED_BANK and TB_IME_UNIFIED_TOP | NOT_RUN |
| Unified IME matched OOC/full-system synthesis | NOT_RUN |
| CTU input memory RTL (1 replaced + 1 new SV) | IMPLEMENTED_CANDIDATE |
| CTU pool source, named-port, address map checks | PASS_HOST_STATIC |
| CTU memory independent mapping/transaction/Full HD model | PASS_HOST_MODEL |
| XSIM pool legacy/ultra/block and actual source Full HD tests | NOT_RUN |
| CTU pool physical resource, one-edge timing, throughput | NOT_RUN |
| RTL compile/elaboration on current candidate | NOT_RUN |
| Direct writeback and AXI tests (short/full/error/recovery) | SHORT_PASS / AXI_FAIL_REPORTED; timing-only TB fix candidate, retest pending |
| Actual HLS RTL headers | NOT_RUN |
| Production top smoke + actual pixel FIRST_CTU/MULTI_CTU | NOT_RUN |
| Full I / I-P-P actual RTL and VTM DecoderApp recon | NOT_RUN |
| Parent filterless synthesis (user-provided report) | OBSERVED_REPORT_NOT_SOURCE_BOUND |
| Metadata candidate hierarchical utilization | OBSERVED_REPORT_NOT_SOURCE_BOUND |
| Resource fit, estimated FPS and compression efficiency | NOT_ESTABLISHED |

Historical DBF-ON design preserved in original archives. Its user-confirmed
SYS-01D and OUT05B results remain historical scoped evidence, not filterless passes.
No synthesis or RTL execution available here; no XSIM/Vivado/Questa/Verilator/Icarus.
Next: both CTU memory tests and matched pool/full-system area, the two unified IME tests, close the metadata Replay failure, then matched IME/full
area checkpoints and filterless HLS/writeback, system First/Multi CTU. Full I/IPP decoder acceptance remains mandatory for functional signoff.

Testbench syntax repair: renamed the reserved identifier `tri` to `token_req_index` in both metadata testbenches (8 and 3 occurrences respectively). Source identity and named-port static checks passed; This repair was inherited; subsequent Replay failure was user-reported. Archived metadata RTL and filelist remained unchanged by that TB repair.

Latest user-supplied synthesis report after IME optimization (not source-bound):
250696 total LUT, 43256 LUTRAM, 157114 FF, 66 RAMB36/33 RAMB18, zero URAM,
160 DSP; pool 21924 LUT incl. 17664 LUTRAM. New pool goals <=2000 LUT and
six URAM (estimates only). Even if attained, estimated total remains above KU5P
LUT budget. See CTU_INPUT_POOL_RESOURCE_AUDIT.csv.

## OPT-04B reconstruction memory
Approved migration implemented candidate: 4 leaf changes, 1 backend added.
| Gate | Status |
|---|---|
| Exact source delta and leaf interfaces | PASS_HOST_STATIC |
| Address/packing/mask host model | PASS_HOST_MODEL |
| All four new TBs, both local backends | NOT_RUN |
| Actual XPM physical resource/latency/collision mapping | NOT_RUN |
| Reference/intra integration and full encoder | NOT_RUN |
| FPGA fit and timing | NOT_ESTABLISHED |

Latest post-OPT-03B user synthesis report (not independently source-bound):
227920 LUT / 25592 LUTRAM / 157229 FF / 66 RAMB36 / 33 RAMB18 / 6 URAM / 160 DSP.
Nominal reconstruction target removes 21504 LUTRAM; constant logic scenario
206416 LUT. This is not synthesis evidence. Full regression remains pending.

## Inherited regression TB timing repair (2026-12-17)
User reports all other tests passed (individual logs/backend modes not provided).
Screenshots: FILTERLESS_SHORT_PASS ctus=2 rows=12288 blocks=3072;
then AXI error fail closed at 921936 ns. Metadata replay slice done missing
at 102696 ns. Both timing-only testbench repairs prepared against the
362-file OPT-04B baseline; no production RTL or filelist changes.
Full XSIM rerun required; see REGRESSION_TB_FIX.md.

## OPT-05B — DSP odd transform candidate
User approved OPT-05A. Four existing leaf headers retained; one reusable DSP
core added; 363 SV, 358 untouched. Earlier simulation-only TB patches included.
| Gate | Status |
|---|---|
| Exact source delta / coefficients / fallback / legacy fixtures | PASS_HOST_STATIC |
| Arithmetic and abstract schedule model | See logs/TRANSFORM_MODEL_VALIDATION.log |
| Odd DSP leaf, explicit legacy and width fallback tests | NOT_RUN |
| 1D and 2D RTL differential | NOT_RUN |
| Vivado mapped DSP/area, WNS/TNS and throughput | NOT_RUN |
| Full real pixel bitstream/decoder | NOT_RUN |
Latest supplied post-OPT-04B report (not source-bound) 204292 LUT, 156920 FF,
82 RAMB36, 33 RAMB18, 10 URAM, 160 DSP. Proposed additional 384 DSP and
20000 LUT reduction goal are estimates, not achieved results. Prior reports
and gates retained; no implementation signoff.
