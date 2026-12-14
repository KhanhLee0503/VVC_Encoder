# RTL-09 gate status

This is an implementation candidate, not normative VVC acceptance evidence.

| Gate | Status | Evidence / next action |
|---|---|---|
| Baseline immutability | PASS | 27 original SV files compared byte-for-byte with RTL-08 archive. |
| Local registry layout | PASS (host) | 86 families and contiguous indices 0..378; full registry vectors generated. |
| Context formulas | Candidate | 25 locally derived families, 18 external residual families; fork inspected, exact pinned VTM-24.0 not available. |
| Spatial map / CTU boundaries | Host model PASS, RTL pending | In-place line overwrite proof by reference dictionary; RTL full-frame directed test supplied. |
| DP05 residual context handoff | OPEN | Exact rtl(3).zip absent; inspect actual residual ctxInc/family/scan payload and adapt at RTL-10/12. |
| DP05 lifecycle and mask | OPEN | New B03 event/mask ports are internal proposed adapter contract; do not reinterpret the DP05 token blindly. |
| Actual syntax coverage | OPEN | Verify every present regular bin family against pinned headers and VTM writer; unsupported family is rejected, not mapped to zero. |
| MVD remainder | OPEN | RTL-08 REM rejects cutoff=0. Reference CABACWriter uses encodeRemAbsEP(horAbs-2,1,0,MV_BITS-1) and analogous vertical call. Need exact pinned-source audit and a dedicated approved RTL-08 fix or proven equivalent scheduler decomposition before syntax integration. No baseline change made here. |
| MTS index mapping | Candidate | Local bin index must span entire TU primitive; if scheduler decomposes into flags, it must maintain semantic offset or request interface revision. |
| CBF / BDPCM / fixed QP | OPEN | Current CBF rules assume no BDPCM. DeltaQP and BDPCM families rejected. Verify headers and syntax presence; disabled selection alone is not proof of absence. |
| Slice completion / system abort | OPEN | B03 event protocol must be coordinated by B01/DP05 adapter; abort invalidates map and outstanding transaction, and must be common to B02/B03/core. |
| XSIM compile / regression | NOT RUN | No simulator in execution environment. User must run supplied scripts. |
| Synthesis / end-to-end 1080p30 | NOT RUN | No timing/area or throughput claim. |
| Pinned VTM equivalence | OPEN | RTL-13 trace replay and decoder reconstruction still required. |

Reference inspected: public `fmsampaio/vtm-24.0-opt` main branch, not authenticated as exact VTM tag/commit. Official VTM-24.0 raw source endpoint was inaccessible. No source code copied from it; rules were expressed as independent hardware logic.
