# FPGA-04E2B — CABAC Bridge Combinational Loop Repair
2026-12-19 | V1 | Option C candidate | HOST_STATIC_MODEL_PASS | XSIM / OOC DRC pending

## 1. Baseline and scope

Parent = FPGA-04E2A_RECON_LOOP_REPAIR_V1, 350 production SV.
Six modified RTL, 344 byte-identical. RECON_TOP.sv unchanged vs E2A (SHA256
88c6b0ffe5630d73bc9b8764ee35b4b7011c38ef262ac16747fde4123d138bbe).
All six port/parameter headers unchanged. encoder.f, importer, AXI wrapper,
CABAC probability/arithmetic, syntax algorithms, memory organization and prior
TB/logs are unchanged. Parent manifest kept separately. No loop waiver or XDC
timing exception. All historical verification results remain historical.

Original (pre-E2A) DCP LUTLP-1 #1: 218 LUT in one SCC, 25 timing-loop witnesses;
554 connections verified at E1B. Other group: 4 reconstruction LUT (E2A repair
retained). Physical DRC on this new RTL has NOT run.

## 2. Source patch

| File relative to 00_src | Change |
|---|---|
| entropy/TQ_COEFF_STORE_BANK_MANAGER.sv | Remove malformed-CLOSE from global health. Local CLOSE legality and fatal code unchanged. When CLOSE alone is malformed, honor concurrently accepted legal operations in state/counters; sticky error stops further access until flush. |
| entropy/TQ_COEFF_STORE_DESCRIPTOR_MANAGER.sv | Registered reservation ownership no longer depends on COMMIT_VALID preflight. Read READY no longer depends on write preflight, excludes canceled read bank; write checks and actual RAM guards retained. |
| cabac/CABAC_COEFFICIENT_GROUP_READER.sv | HOLD guard contains just faults possible in HOLD; no request admission check in response valid. |
| cabac/CABAC_TOP.sv | Use existing r_local_error to drive O_ERROR, code A1 and coordinated abort. On anomaly edge latch sticky invalid and flush pending, clear outstanding status, suppress successful slice completion locally. |
| cabac/CABAC_RECORD_ADAPTER.sv | ISSUE/ACK guard excludes IDLE parse and request-fire fault, retains abort/core error/spurious start/done checks. |
| system/ENCODER_MAIN_CONTROLLER.sv | Separate current RETIRED diagnostic from ordinary command gating. Still errors/enters ST_ERROR on same edge; DPB/picture completion stays fail-closed. |

Sixth file justified by the E1B loop 1/3 path: raw retirement -> main event
error -> picture start / CTU open -> CABAC arbitration and store drain ->
retirement. Cutting CLOSE guard alone does not remove this source dependency.
No pipeline added to legal CTU/CU/record data flow. Intended legal-cycle
behavior unchanged, not measured. Unsolicited error/abort becomes visible
after the sampling edge (registered); invalidation is recorded at that edge.
An external abort clears sticky local error; flush fence must complete before
starting a new slice. No new standalone register in production RTL.

Fault-cycle policy: unrelated command offers already live on an invalid-retire
edge may be accepted; main enters fatal state on that edge and the entire
picture is discarded/reset. Neither DPB commit nor picture completion is
advertised on the invalid-retire edge. A descriptor read accepted concurrently
with a fatal write/init preflight fault will not receive fabricated data: RAM
access is suppressed and the coordinated flush is mandatory. These are
intentional fault-path behavior details, not permission to continue after error.
Malicious overlapping fault/cancel cases need regression; do not claim all
possible abnormal overlaps verified. No new "success" state on fatal CLOSE.
Do not remove existing error handling or skip coordinated flush.

## 3. One quick XSIM test (no URAM migration test needed)

- Extract full archive into a NEW directory. Make fresh RTL project with target
  xcku5p-ffvb676-2-i (not the packaged IP editor project). Set top via Tcl script.
- Optional in Design: `python tools/check_candidate.py`;
  `python tools/check_fpga04e2b.py`.
- Vivado Tcl console (adjust path):

```tcl
source {C:/SystemVerilog/H266_VVC/FPGA04E2B/Design/02_sim/scripts/fpga04e2b/setup_fpga04e2b.tcl}
launch_simulation
run all
```

Expected markers (NOT observed in this environment):
```
FPGA04E2B_BANK_PASS
FPGA04E2B_DESCRIPTOR_PASS
FPGA04E2B_GROUP_PASS
FPGA04E2B_RECORD_PASS
FPGA04E2B_CABAC_TOP_PASS
FPGA04E2B_MAIN_PASS
FPGA04E2B_CABAC_LOOP_PASS checks=...
```

Actual DUTs = six modified modules. No forced state, no alternate production
module definitions, no fake PASS. Mock neighbors only at unit boundaries.
Bank: early close, reserve/commit, two banks, malformed CLOSE + independent
retire, sticky error + flush. Descriptor: invalid then valid commit, response
backpressure. Group: actual 8x8 luma TU / prescan group, four coefficient
words, stalled response plus queued request, cancel, owner loss and unexpected
word. Record: valid CTU_BEGIN, held command, ACK and malformed next record.
CABAC TOP: actual slice startup, unsolicited group response A1, invalidation,
abort/drain fence and next slice. Main: actual CTU controller with mock
neighbors through 135 CTUs, wrong retire plus close, final DPB and publication
guards. This is a directed control-only fixture, not full encoder pixel or
decoder verification. Sample accepted transfers at rising edge then #1;
no negedge stimulus. Watchdog 2 ms simulation time. Save complete simulate.log.

## 4. Update packaged IP and re-synthesize (short route)

1. Back up the existing packaged IP and smoke project. Update the six files
   above in the IP repository's actual synthesis source directory (often
   flattened src/). Verify RECON_TOP.sv is already the E2A version; if not,
   copy the preserved E2A file too from the full archive.
2. Open IP packaging project, check File Groups / source paths, Re-Package IP.
   Refresh IP catalog and upgrade/refresh smoke project IP instance. Regenerate
   output products. Reset OOC synthesis run and run synthesis again. Old DCP
   cannot be updated just by copying source. If no packaged IP currently
   available, use full archive + existing 04D packaging workflow.
3. Open NEW synthesized IP design. Keep part, clock, synthesis strategy and
   backend matched to prior report. In Tcl:

```tcl
source {C:/SystemVerilog/H266_VVC/FPGA04E2B/Design/02_sim/scripts/fpga04e2b/report_fpga04e2b.tcl}
```

Script reports LUTLP-1, check_timing, clocks, timing summary, utilization and
critical paths, and writes a fresh DCP. Adds a 5 ns analysis clock only when
I_CLK is unconstrained; it does not change existing clock if already 5 ns,
or waive any loops. Do not use ALLOW_COMBINATORIAL_LOOPS or false paths.

Return combinational_loops.rpt, timing_check.rpt, timing_summary.rpt (and DCP
if any loops remain). Expected target: zero LUTLP-1, zero loops. Not guaranteed
from static model. If residual groups remain, trace new netlist before patching
additional files. 200 MHz is a target, not an achieved result. For physical
closure still run implementation after system integration (DDR4 etc).

## 5. Evidence and gates

Actual commands from Design:
- python tools/check_candidate.py
- python tools/check_fpga04e2b.py
- Tcl script text completeness check in Tclsh, NOT Vivado.

Log: logs/FPGA04E2B_STATIC_VALIDATION.log.
Source identity, 6-module header equality, targeted source guard checks,
768 abstract HOLD/ISSUE/ACK Boolean cases, 1600 abstract CLOSE_READY cases,
8 publication cases, 337 named TB port mappings. These are host model and
text checks only. No SV compile, no simulator or synthesis executable in
preparation environment. No new physical timing, latency or functionality PASS.

Before production signoff: run actual directed XSIM, smoke, metadata replay,
short encoder integration, full I/P/P decoder/bit-exact tests and coordinated
fault/AXI drain as inherited. At user's discretion full encoder regression may
be scheduled after next synthesis; DRC alone is not functional signoff.

## 6. Patch-only archive

A companion small ZIP has just the six modified full SV files under 00_src,
plus optional preserved RECON_TOP.sv in preserved_E2A/, TB, patch/delta and
this README. This is not a standalone Vivado project. Use the full archive
for the test setup Tcl and all dependencies. Do not add duplicate module names.
