# FPGA-04E2A — Reconstruction combinational loop repair
2026-12-19 | V1 | IMPLEMENTED_CANDIDATE / PASS_HOST_STATIC + MODEL | XSIM_PENDING

## Approval and exact scope
User approved Option C (CTU Finish Priority). Parent: Design(2).zip,
SHA256 02b8a6d034005a433db35e7c169da2e7fc23627323f3f02740d641ea578fd24d.
350 production SV, exactly one changed: 00_src/recon/RECON_TOP.sv.
349 unchanged; encoder.f and universal importer byte-identical.
Parent source hashes are preserved in docs/FPGA04E2A_PARENT_SOURCE_SHA256.json;
new active manifest is docs/SOURCE_SHA256.json. Existing historical evidence
manifests are not rebaselined. Existing tests and logs are retained unmodified.
No algorithm, profile, memory organization, external port, AXI, FSM register or
clock change. No false path or ALLOW_COMBINATORIAL_LOOPS workaround.

## Root cause and patch
Predecessor DRC LUTLP-1 #2: four LUTs (commit LUT5, residual LUT6/LUT3,
reconstruction LUT6), corresponding to check_timing loop 26. EDIF nets
w_recon_cu_ready, w_dp_cu_ready, w_recon_finish_ready and upstream CU fire.
RECON_TOP old line 218 qualified child FINISH_VALID by parent FINISH_READY;
store ready depended on !I_CU_VALID which is qualified by CU_READY upstream;
store CU_READY in turn depended on !I_CTU_FINISH_VALID. Cut at request boundary:
- Pass FINISH_VALID && !w_engine_busy, not FINISH_VALID && FINISH_READY.
- Gate public CU_READY and child CU_VALID with !raw FINISH_VALID.
- Preserve unmodified store's actual CTU finish handshake and engine idle guard.
No new sequential latency on legal non-overlapping transfers. Speculative
CU_READY during an asserted pending finish may intentionally be lower than before.
Simultaneous CU offer and Finish is out-of-contract in production; Finish wins
without accepting the CU. No promise to preserve a legitimate pending CU through
an invalid finish request; production controller must not issue finish before
all actual CUs retire. Early finish unit test asserts after final TU descriptor
already accepted: arbitrary early finish ahead of pending descriptors is not a
supported new interface mode (existing O_DESC_READY blocks on finish).

## New directed regression
01_tb/TB_FPGA04E2A_RECON_FINISH_ARBITRATION.sv:
actual RECON_TOP, XPM/local RAM, reference store and commit, no forced internal
states. Three complete 128x128 CTUs at fixed FHD geometry, 16 32x32 CUs per
CTU, 3 TUs/CU, 6144 four-sample writes/CTU. Controlled constant prediction and
signed residual at the unit boundary, not a codec reconstruction reference.
Monitor accepted transfers before NBA, #1 post-edge checks and stimulus.
Check exact write address coverage, reconstructed write data, last TU ID,
commit and release, prefetch descriptor backpressure + metadata, first/last
word readback per plane, bank release, held finish while last Cr TU active,
direct and ready-qualified competing CU offer, no double handshake,
reset isolated while busy followed by new CTU admission.
TC1 normal; TC2 held finish + direct collision; TC3 ready-qualified collision.
Collision is a deliberately invalid competing offer after all real CUs were
written; withdraw probe after finish, do not treat it as a real lost CU.
Expected marker (not observed):
FPGA04E2A_RECON_FINISH_PASS complete_ctus=3 cus=48 tus=144 writes=18432 collisions=2 reset_recovery=1

## XSIM instructions
1. Extract this archive in a NEW directory. Open/create a fresh RTL project
   for xcku5p-ffvb676-2-i. Do not mix sources from the old custom IP project.
2. From Design run python tools/check_candidate.py and
   python tools/check_fpga04e2a.py (optional Python host checks).
3. Vivado Tcl Console:
   set ::VVC_FPGA04E2A_BACKEND ultra
   source {C:/your/new/path/Design/02_sim/scripts/fpga04e2a/setup_fpga04e2a.tcl}
   launch_simulation
   run all
4. Save complete simulate.log; close_sim, set backend block, source again,
   launch_simulation; run all. Save separately. Same marker for both.
5. Run TB_TU_ID_RESIDUAL_ADMISSION, TB_RECON_LOCAL_BANK_LIFECYCLE,
   TB_RECON_LOCAL_RAM_MIGRATION, TB_RECON_EDGE_RAM_MIGRATION,
   TB_RECON_ABOVE_LINE_MIGRATION, TB_FILTERLESS_WRITEBACK,
   TB_SYS01D_TOP_SMOKE, TB_FPGA04C_IP_SMOKE with existing scripts/fixtures.
   Use existing setup_recon_memory_tb.tcl/recon_memory_tb for memory tests.
   Full encoder FIRST_CTU, MULTI_CTU, ROW_BOUNDARY debug, then FULL_I/FULL_IPP
   with existing DV tooling; full decoder mismatch gates inherited and open.

## Matched synthesis
After directed regression, update only RECON_TOP.sv in a COPY of packaged IP
or repackage from new full source, refresh catalog/version and regenerate
outputs, reset and re-run OOC synthesis (old DCP is not patched). Ensure exact
compiled source path/hash. Keep part/settings/backend the same. Open NEW
synthesized IP run and source report_fpga04e2a.tcl under the same scripts path.
Report target 5 ns I_CLK, no loop exceptions; LUTLP-1 Reconstruction group must
be absent, irrespective of changed loop numbering. CABAC 218 LUT group remains
outside this approval; do not claim zero total loops or 200 MHz closure.
Send both XSIM logs and new report folder (especially LUTLP-1 and timing_check).

## Actual validation in preparation environment
- Parent tools/check_candidate.py: CANDIDATE_SOURCE_IDENTITY_PASS rtl=350.
- Candidate check_candidate.py: PASS exact current identity.
- check_fpga04e2a.py: exact one-file delta, 118 TB ports matched, 64 Boolean
  model cases (two admission styles), 48 nonoverlap transfer equivalences,
  one ambiguous old-model case. This is not HDL simulation or netlist proof.
- Tcl info complete: both scripts complete; Vivado-specific commands unrun.
- No Vivado, xvlog, verilator, iverilog, or slang executable available here.
  HDL compile/elaboration, XSIM, synthesis, timing and decoder not run.
- Existing DV02 reconstruction mismatch and TU ID/full IPP evidence remain
  distinct; this repair does not certify those gates. Historical logs are
  preserved verbatim, not candidate results.
