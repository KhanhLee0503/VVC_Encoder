# AMVP-RTL-10 — Candidate List Builder

Status: RTL_IMPLEMENTED — READY_FOR_SIMULATION. No HDL simulator available in the authoring environment; Python results are abstract models and static connectivity checks, not simulation of HDL. RTL09 elaboration issue is not resolved by this package. All 17 inherited RTL/package files are byte-identical to RTL09. No normative VTM replay or synthesis is claimed.

## Scope and policy

Low-delay P, one shared active L0 reference, translational only, TMVP and AMVR disabled. A job is candidate derivation, not final mode decision. The builder receives legal global CU coordinates, dimensions and a CU ID; it does not commit any motion or choose an MVP using the final FME MV.

1. Scan A0 then A1 until available (at most one selected left candidate).
2. Scan B0 then B1 then B2 until available (at most one selected above candidate).
3. Round selected MVs to quarter-pel, still represented in signed 18-bit 1/16-pel units. If above equals left after rounding, discard above; do not restart the above scan. If only above is available, it occupies MVP0.
4. If fewer than two candidates, scan HMVP H0 through H[min(COUNT,4)-1], oldest first. Stop when full; append valid entries without additional spatial/history duplicate pruning. Never scan H4. Invalid responses still retire (defensive behavior; the actual table has a contiguous valid prefix).
5. Pad missing entries with zero. Output exactly two candidates with CU ID. Valid zero MV is not an unavailable indicator.

Rounding is sign(mv)*floor((abs(mv)+1)/4)*4 with ties toward zero. All committed MVs in the scope are already quarter-pel aligned (rounding identity). Widen to 19 bits before taking magnitude. Defensive behavior for out-of-scope unaligned inputs producing +131072 is low-18-bit wrap; not a normative conformance claim for out-of-scope MVs. E.g. +2/-2 round to 0, +3/-3 round to +4/-4. No rate or distortion calculation in this module.

## Module hierarchy

AMVP_CAND_LIST_BUILDER contains AMVP_NEIGHBOR_ADDR_GEN from RTL08 (one instance), context registers, sequential request/wait FSM, rounding logic, spatial duplicate compare, list registers. AMVP_AVAILABILITY_CHECKER remains external between Spatial Memory Top response and builder input; HMVP Table remains external. No new production wrapper or arbitration FSM. Production integration belongs to RTL13/14.

## Interface contract

- `I_JOB_VALID/O_JOB_READY`: latch `I_CU_ID` (16), `I_CU_X/Y` (signed12), `I_CU_WIDTH/HEIGHT` (unsigned6), `I_HMVP_COUNT` (3) on handshake. Parent ensures valid geometry, CTU active and all prior committed state stable. No new job until current list is retired. HMVP count snapshot limited to 4. Caller must not update/reset HMVP or motion state while builder is busy.
- `O_SP_REQ_VALID/I_SP_REQ_READY`, `O_SP_CAND_ID` (3), `O_SP_NEIGHBOR_X/Y` (signed12) directly connect to `SPATIAL_MV_MEMORY_TOP` `I_REQ_VALID/O_REQ_READY/I_CAND_ID/I_NEIGHBOR_X/Y`.
- `I_SP_CAND_VALID/O_SP_CAND_READY`, `I_SP_CAND_ID`, `I_SP_CAND_AVAILABLE`, `I_SP_MV_X/Y` receive output of RTL08 checker. `O_SP_CAND_READY` connects to checker `I_CAND_READY`. The checker `O_RSP_READY` connects to Spatial Memory Top `I_RSP_READY`.
- `O_HMVP_RD_VALID/I_HMVP_RD_READY`, `O_HMVP_RD_INDEX` (3) connect to RTL09 read interface. `I_HMVP_RSP_VALID/O_HMVP_RSP_READY`, `I_HMVP_RSP_INDEX`, `I_HMVP_ENTRY_VALID`, `I_HMVP_MV_X/Y` receive actual HMVP response.
- `O_LIST_VALID/I_LIST_READY`: `O_LIST_CU_ID`, `O_MVP0_X/Y`, `O_MVP1_X/Y` (each signed18). Output fields meaningful only when LIST_VALID is high. Hold all fields and valid while stalled. `O_IDLE` is high only in ST_IDLE; connect to derivation-idle barrier (with other outstanding operations as required). Hardware reset aborts in-flight job; all producer response slots must share reset. No partial cancellation protocol. Response IDs must match the outstanding request (simulation assertions); no recovery for malformed packets.

## FSM and timing

ST_IDLE -> ST_SP_REQ -> ST_SP_WAIT (repeat until both groups searched or list full) -> ST_HMVP_REQ -> ST_HMVP_WAIT (only if needed, repeat) -> ST_PAD (only if missing) -> ST_DONE -> ST_IDLE. ST_DONE can be entered directly from a response completing the list. Each request and response occupy separate state cycles. At most one outstanding transaction across both interfaces. Stable address and candidate ID during request backpressure. Wait state accepts a response only on valid/ready; no timeout in production. Independent response readiness from validity.

If job handshake is E0, first request E1, first response E2, next request E3. With S spatial reads, H history reads and P=1 if pad needed else 0, no-stall job-handshake to output-handshake latency = 2*(S+H)+P+1 clocks. Output visible one edge earlier. Earliest next job E(latency+1). Best 5 cycles; valid-prefix HMVP worst 15 cycles (S=5,H=2); defensive sparse history worst 20 cycles (S=5,H=4,P=1). Arbitrary stalls add cycles. Read slots use actual one-clock memory response. This is a cycle estimate, not frequency or encoder FPS measurement. Logical registered state estimate: 138 bits with binary FSM (52 context, 9 scan metadata, 2 list count, 72 MVP data, 3 FSM), no new BRAM/DSP expected; actual synthesis may differ.

## Regression instructions

1. Standalone: in a fresh Vivado project add only `rtl/AMVP_PKG.sv`, `rtl/AMVP_NEIGHBOR_ADDR_GEN.sv`, `rtl/AMVP_CAND_LIST_BUILDER.sv` as design sources, `tb/TB_AMVP_CAND_LIST_BUILDER.sv` as simulation source. Set simulation top to `TB_AMVP_CAND_LIST_BUILDER`. No dependence on HMVP RTL09. Run All. Expected marker `AMVP_RTL10_STANDALONE_ALL_TESTS_PASS`. 576 directed mask/occupancy/equality jobs + 10,000 randomized stalled jobs + pending job reset. Testbench checks exact request sequence/coordinates, result list, count snapshot, job ID, no-stall cycles, request stability and output backpressure. Independent behavioral responders drive spatial/history values. Sparse history is deliberate stress, not actual table behavior.
2. Full-frame integration: after resolving RTL09 elaboration, add only new builder and integration TB to existing project (avoid duplicate package). Set simulation top `TB_AMVP_CAND_LIST_INTEGRATION`. This extends the RTL09 integration TB: actual builder owns real Spatial Memory Top/Availability Checker and real HMVP Table ports during each build; separate TB probes remain for the baseline verification. No RTL07/08/09 source changes. Full-frame independent motion oracle, history compact list and independent group-based candidate oracle; compare all 34,344 lists and every added read. Existing counters are legacy probes only; `RTL10` counters are additional transactions. Test-only mux is not production arbitration. Actual history must stay unchanged during builder execution. Testbench builds a list even for synthetic Intra CUs to exercise full coverage; actual scheduler would derive candidates for inter evaluation as needed. Retains 3 pictures, 405 CTUs, all 9 sizes, 97,200 writes, 27 resets, no hardware reset between pictures. Added output stalls in pictures 1/2. Expected marker `AMVP_RTL10_INTEGRATION_ALL_TESTS_PASS`. The legacy TB uses a module-scope scratch array instead of a task-local unpacked array for compatibility; does not change DUT or resolve the prior HMVP simulator error.

Expected new builder counters: lists=34344 spatial=134613 hmvp=6325 padded=11466. Baseline probe counts: spatial=282735, HMVP=343440. No-stall sum of builder job-to-list-handshake latencies over synthetic workload: 327686 cycles (excludes next-job gaps and stalls). No direct inference of encoder FPS from this.

Tcl: `update_compile_order -fileset sources_1`, `update_compile_order -fileset sim_1`, `set_property top TB_AMVP_CAND_LIST_BUILDER [get_filesets sim_1]`. CLI from package root: `vivado -mode batch -source scripts/run_xsim.tcl` (standalone only); `vivado -mode batch -source scripts/run_xsim.tcl -tclargs integration` (full regression); `vsim -c -do scripts/run_questa.do` and `vsim -c -do scripts/run_questa_integration.do`. Scripts are provided but not run here. If XSIM gives the previous duplicate package warning, remove duplicate definition and clean simulation cache. Avoid importing the entire package on top of existing RTL files.

## Offline checks

Run `python verification/check_model.py` and `python verification/check_static.py`. The model independently compares group selection to abstract request/wait transitions, exercises sparse history and stalls, checks signed18 rounding, and regenerates the full-frame expected workload. It does not execute SystemVerilog. Static port check does not parse HDL grammar. `verification/model_results.txt`, `static_checks.txt` record actual outputs. `rtl09_baseline_sha256.txt` preserves baseline identity. No VTM oracle. Next task RTL11 Parallel MVD Cost Datapath; verify RTL09/10 first.
