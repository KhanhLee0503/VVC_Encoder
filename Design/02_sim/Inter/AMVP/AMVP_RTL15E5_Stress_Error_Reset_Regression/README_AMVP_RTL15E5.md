# RTL-15E5 — Stress, Error & Reset Regression

Verification-only extension of E4 XSIM PASS. All 77 production sources copied unchanged from the E4 archive and checked against its SHA-256 manifest. No change to RTL, no external vectors, no force or internal hierarchical access. The actual integrated top is the DUT.

## Run
Existing E4 Vivado project: add only `tb/TB_INTER_PREDICTION_STRESS.sv` to Simulation Sources, select `TB_INTER_PREDICTION_STRESS` as simulation top, run `run -all`. Keep design top `INTER_PREDICTION_TOP`. Do not duplicate AMVP_PKG. For an empty project use `scripts/add_sources.tcl`. No vector files or path edits needed. Posedge handshake sampling before NBA, drive/check registered outputs after #1; one tick task. Global watchdog 2,000,000 clocks; per-attempt 30,000 clocks. Clock period 10 ns.

## Cases and expected results
Scenario 0: positive stress / recovery. Each of 18 injections is followed by a reset and scenario 0; one initial stress run yields 37 attempts (19 successful CU runs, 6 faults, 12 reset targets). All attempts begin with global hardware reset. Each successful attempt uses CTU (0,0), one 8x8 inter CU at (40,40), selected Inter, then CTU end. This is a directed lifecycle fragment, not a complete coded CTU/picture. The first CU after reset must start with empty HMVP, and produce Q4 MV (32,-32), MVP flag 0, syntax MVD (8,-8), HMVP count 1. Reference ID 9 for injection, 7 for recovery; chroma data differs between IDs. Luma data identical. Both IDs checked per request. All successful runs compare all 16 Y/Cb/Cr prediction beats and the retirement packet. Data pattern inherited from the E4-verified integration's earlier D smoke oracle; independently recalculated by `verification/check_oracle.py`.

| Scenario | Trigger | Expected |
|---|---|---|
| 0 | Seeded memory stalls and 128-cycle delays; independent notification, output, retirement and CTU done stalls | Bit-exact success |
| 1 | Third accepted IME reference request gets error response | Top 1, arbiter 2 |
| 2 | First MC request (201st total) gets error response | Top 1, arbiter 3; no external prediction done |
| 3 | Unsolicited response before picture start | Top 1, arbiter 1 |
| 4 | 33rd original word accepted | Reset during original load |
| 5 | IME request accepted, response not yet presented | Reset, flush queued response |
| 6 | IME busy, 20 <= accepted SAD count < 1089 | Reset during search |
| 7 | FME busy, result not valid | Reset during FME |
| 8 | Distributor not idle | Reset while MV packet live |
| 9 | MC busy, MC request accepted, response not yet presented | Reset, flush queued response |
| 10 | Y prediction valid, consumer stalled 64 clocks | Reset during prediction read |
| 11 | Final decision accepted, AMVP memory busy, CU not idle | Reset during commit window |
| 12 | CTU end accepted, AMVP memory busy, CTU done not valid | Reset during capture window |
| 13 | Wrong final CU ID | Top 10 |
| 14 | Wrong release CU ID | Top 11 |
| 15 | Retirement valid stalled 48 clocks | Reset with pending retirement |
| 16 | IME grant locked with request not accepted, stall 17 clocks | Reset during grant reservation |
| 17 | Both external notifications held valid, stall 32 clocks | Reset during notification wait |
| 18 | Prediction component ID 3 | Top 15 |

Memory service contract: one outstanding, no unaccepted request withdrawn, response held until accepted, global reset clears backend queue and presented response. Errors injected through external interfaces only. MC error suppression verified externally (no successful prediction done/retirement); no direct MC RAM write observation. All six faults checked for sticky status for 32 clocks and blocked parent admissions/retirement, then hardware reset. Reset targets inferred from exported debug state plus handshakes, not internal state force. `O_ERROR` is a fail-stop, not a general distributed rollback; don't assume pending child work is automatically cancelled without hardware reset.

Positive stress: 32-bit seeded LFSR, seed 0x15e5a531; additional memory response delay 0–15, every 31st starting at first request 128 clocks; periodic request-ready block 43/257 clocks and LFSR ready gating. Original stream bubbles, 64+37 clocks notification stall, 64 clocks per prediction read plus 96 on Cr after final/release, LFSR prediction ready, 48 clocks retirement and CTU done stall. Payload stability checked on each stalled cycle (request, prediction, trial, notification, retire, CTU Done). Early CTU End held during pending read and retirement. Actual delay counts measured only by simulation.

Expected terminal counters: 19 successful CUs (18 recoveries + 1 initial), 6 faults, 12 reset targets, 15 admitted-but-not-retired aborted CUs; 2 delayed outstanding responses flushed; successful-only requests/responses 4104, 304 prediction beats, 1824 samples, 20691 SAD candidates. Aborted attempts are excluded from successful workload. Final marker `AMVP_RTL15E5_STRESS_ERROR_RESET_PASS`.

## Limitations
Offline oracle checks arithmetic and an abstract memory schedule, not actual RTL. Source and port inventory audit only; no HDL simulator available in preparation environment. E5 uses integer MV stress to isolate protocol behavior; E2/E4 already exercise fractional MC under their own stalls. No exhaustive fault injection into internal RAM/control, no asynchronous reset CDC analysis, no stale-response recovery without backend flush, no AXI/DDR or full VTM bitstream conformance. The reset-after-commit/capture probes are based on observable memory busy, not individual write/read strobes. E4 multi-picture result remains the latest actual RTL PASS until E5 XSIM completes.
