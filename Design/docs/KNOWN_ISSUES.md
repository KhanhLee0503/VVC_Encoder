> **Current checkpoint — TU ID repair candidate (2026-12-18).** CLEAN02 + DV02A + DV03A parent: 346 production RTL; exactly one RTL file changed. 45 simulation SV files; 419 frozen inputs. Parent FULL_IPP failed in P2 CTU14; user reproduced allocator exhaustion. Static/model checks PASS; three new XSim tests and FULL_IPP re-run pending. DV02 reconstruction mismatch remains OPEN. Current authority: TU_ID_REPAIR_README.md and docs/TU_ID_LIFECYCLE_REPAIR.md; prior sections below are historical where inconsistent. No functional or implementation signoff.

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

# Known issues, constraints and open gates

| ID | Status | Description / mitigation |
|---|---|---|
| K01 | OPEN | No complete real-pixel Full HD picture verified on current system. SYS-02/03/04 required. |
| K02 | OPEN | CABAC full normative syntax/arithmetics and decoder agreement not established for actual pixel-driven RTL. Use first divergent record/bin and decoder recon. |
| K03 | OPEN | Full system commit barrier proven in directed controller models/startup only; real AXI/direct-writeback/DPB simultaneous completion and fault behavior must be checked. |
| K04 | OPEN | Actual board DDR map, AXI width/ID conversion, capacity and clock/reset integration unknown. No physical DDR4 verification yet. |
| K05 | OPEN | 64 MiB per bitstream slot implemented as candidate, not a proven worst-case AU bound or physical allocation. Overflow fail closed. |
| K06 | OPEN | 8-bit POC LSB wrap and long-sequence decoder behavior unverified; RTL blocks further admission after 16-bit ID 65535. No midstream IDR. |
| K07 | OPEN | Coordinated fault drain/reset across all three AXI paths unverified with outstanding hardware transactions. Never reset one master alone without drain/fabric reset. |
| K08 | OPEN | 1080p30, 200MHz candidate, LUT/FF/DSP/BRAM/URAM and timing closure not established. MTS OFF not guaranteed to prune inactive hardware. |
| K09 | LIMITATION | Only 1920x1080 production supported. Smaller HLS standalone profiles for golden replay are not full encoder support. |
| K10 | LIMITATION | Legacy standalone leaf defaults may still enable MTS. Use production System Top Mode0; do not apply default leaf settings as global config. |
| K11 | OPEN | Current Vivado project source binding cannot be verified remotely; filelist hash check only checks disk snapshot. Resolve copied/stale sources. |
| K12 | EVIDENCE_GAP | Several historical regressions known from user confirmation, not raw logs. Preserve user-side original logs and exact VTM source lock/binaries. |
| K13 | RESOLVED_TB | SYS01D syntax TB V1 failed ordinal18 at 156 ns due to likely same-delta read; V2 settling fix passed per user. No RTL modification. |
| K14 | OPEN | Full profile/level compliance, rate limits and codec quality not proven just because SPS signals Main10 Level4. |
| K15 | OPEN | Exact full existing master-spec ancestor file unavailable in this workspace; current consolidated specification uses accessible RTL/docs + confirmed project decisions. |
| K16 | LIMITATION | Legacy source readmes and historical specs may contain obsolete milestones and MTS ON; retain as history, current docs govern. |

| K17 | OPEN | Filterless direct row writeback retains one outstanding transaction; throughput and end-to-end fault recovery unverified. |
| K18 | OPEN | New PPS disables DBF; historical golden fixture no longer qualifies the new profile. |

These are limitations or acceptance gates, not assertions that a specific RTL
bug exists. For each new actual failure record exact source, stimulus, first
mismatch and resolution. Do not erase old evidence.

| K19 | OPEN | New synchronous metadata/cache RTL is a source-checked candidate only. XSIM compilation, fault tests, bit-exact record/bin/byte and recon differential and physical BRAM inference pending. See SYNTAX_METADATA_IMPLEMENTATION.md. |

| K20 | OPEN | User reported TB_SYNTAX_METADATA_REPLAY fatal "slice done missing" at 102696 ns; Source audit identifies same-delta ACK deassertion/check. TB timing repair candidate; XSIM retest pending. Do not infer replay PASS from static checks. |
| K21 | OPEN | Unified IME is a new RTL candidate; both directed XSIM tests, full Inter/encoder differential, hierarchical utilization, timing, and decoder gates remain open. |
| K22 | OPEN | At 40–45k LUT aspirational IME bank estimate, whole encoder remains ~266–271k LUT vs 216960 available. Reference window rotator not optimized in this patch. |

| K23 | OPEN | CTU input three-bank XPM RTL is implemented, source-checked and model-checked only. Validate vendor one-cycle read latency/hold, full-HD ownership/padding and both backend resource mapping in Vivado. |
| K24 | OPEN | No matched post-CTU-memory area or timing results. Full-system projected LUT still exceeds KU5P; estimates must not be treated as achieved. |

| K25 | OPEN | Reconstruction XPM URAM and BRAM read-first, per-sample masked collisions, one-edge latency/hold, ping-pong and dual-bank lifecycle require real vendor simulation and mapped checks. |
| K26 | OPEN | No measured OPT-04B resource/timing/throughput; parent user report (not source bound) exceeds LUT capacity by 10960. 206416 LUT scenario is forecast only. |

| K27 | OPEN | User reported TB_FILTERLESS_WRITEBACK SHORT_PASS followed by AXI error fail closed at 921936 ns. Source audit identifies asynchronous O_ERROR wait vulnerable to descriptor handshake transient. TB candidate waits for accepted SLVERR B and negative row response; XSIM retest pending. |

| K28 | OPEN | DSP odd transform candidate: actual synthesis must prove DSP48E2 inference, same cycle/bit-exact RTL behavior, WNS and actual LUT savings. Prior report has 204292 LUT, not source-bound. 544 DSP total is an estimate, not mapped evidence. |
