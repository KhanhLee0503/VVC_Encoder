# TU ID lifecycle repair — DV-03-DEBUG-02
Date: 2026-12-18. Status: RTL candidate, static/model checks PASS, XSim and VTM pending.

## Parent failure
CLEAN02, fixed Full HD, 346 production RTL, DV03A input. Actual earlier simulate.log
SHA256 a68f2c73ccaf36e0861d8571cc01852e44f254e9b0eb4f14e1cd6ef23a12d6d7:
I0 completed 2340 CUs; P1 17498; P2 14 CTUs 1896; cumulative 21734.
Fatal at 1754506805 ns, pic=2 ctu=14 ctrl=10 syntax=1 loop=1 cabac=0000.
Before failure next base 65202 (0xfeb2). 111 legal additional CUs reach the last
triplet FFFC/FFFD/FFFE. The following (112th CU of CTU14, predicted) gets base FFFF
on the old RTL. The user's standalone exhaustion witness reproduced FFFF after
21845 retires. This confirms the allocator defect, NOT the exact first failing
runtime handshake in the original full encoder (no direct trace / source-bound replay).

## Contract and patch
One production file changed: prediction/PARTITION_COMPONENT_JOB_GENERATOR.sv.
On successful ST_WAIT_CU_RETIRE / I_CU_RETIRE_DONE / !w_error_event only:
- Last legal base 0xfffc wraps explicitly to zero; otherwise advance by three.
- Component order Y/Cb/Cr has IDs base, base+1, base+2.
- TU ID is a bounded transaction tag, not monotonically increasing across the stream.
- Base is a multiple of 3 within [0,65532]; component ID 65535 reserved/unallocated.
- 21845 CUs per tag cycle; 65535 component tags. Initial base 0 at system reset.
- No reset between pictures, no special case on CTU or POC, and no extra cycle.
- Preserve downstream geometry (base <= FFFD) and widened sum guard, not loosen them.
- Retire only after normal protocol; independent illegal retire, wrong component and
  overflow/stale-descriptor rejections stay in place.
- No syntax, transform arithmetic, bitstream framing, filter, RAM or interface change.
  No filelist change. No direct claim of identical physical Fmax or resource use.
- Synthesis expectation: one constant comparison/mux on existing next-base update;
  no additional storage, DSP, BRAM or URAM architecturally. Actual area/timing unmeasured.

## Static lifecycle audit
| RTL | Relevant condition | Consequence |
|---|---|---|
| PARTITION_COMPONENT_JOB_GENERATOR | ST_SEND/WAIT Y,Cb,Cr then ST_WAIT_CU_RETIRE; ST_IDLE needed for next leaf | Allocated CU tag held until retire; next base updated only at retire |
| VVC_PREDICTION_MODE_TOP, VVC_PREDICTION_RECON_TOP | Admit on Y, match owner epoch/CTU/CU/TU, normal release | No allocation of the next CU while current owner is live |
| CU_TRANSACTION_CONTROLLER | ST_RECON_WAIT, ST_MAP_ACK, ST_INTER_RETIRE_WAIT, ST_SAFE_WAIT, ST_SCORE_RELEASE_WAIT, ST_RETIRE | Required reconstruction, map, inter (when selected), coefficient/syntax safe and scratch/score/selector release before retirement |
| VVC_RESIDUAL_RECON_TOP | Geometry guard, w_pred_ok/w_res_ok and r_complete (all component jobs, TQ, recon, coeff and drained) | Three component tags matched in same live CU |
| VVC_SYNTAX_PREPARATION_TOP | r_sequence independent of TU ID, starts per CTU; CU owner map and bank; CTU expected count 3*admitted | No global tag-indexed storage; sequence remains contiguous over wrap |
| TU_DESCRIPTOR_JOIN | 17-bit base+component guard; preserves CU/CTU IDs and sequence | Final valid and first wrapped triplets supported |
| TQ_COEFF_STORE_DESCRIPTOR_MANAGER | Allocation by coefficient pointer / descriptor sequence; tag checked against active descriptor | No global monotonicity needed |
| CABAC_COEFFICIENT_GROUP_READER | Separate descriptor index (header[104:94]+component); expected tag (header[120:105]+component); bank, CTU, CU, offset checked | Reused tag cannot alias a different live owner under legal protocol |
| CABAC_COEFFICIENT_LIFECYCLE, TQ_COEFF_STORE_BANK_MANAGER | O_COEFF_DRAINED requires store path drained and reader idle; read retire/release handshake | Retired bank does not retain a live consumer |
| ENCODER_MAIN_CONTROLLER | ST_WAIT_CONSUMERS requires both r_syntax_done and r_filter_done | CTU transition is after both consumer completions |

Maximum 256 CUs in a full 128x128 CTU (8x8 minimum); bottom CTU maximum 112.
Reuse distance 21845 CUs exceeds any one CTU or the conservative two-bank
window of 512 CUs. Wrap may occur inside a CTU, but each logical owner in that CTU
has a distinct base. A reused tag from an earlier CTU has already passed the
consumer/retirement fence on the audited legal transaction path. Global
monotonic TU ID is not used for address generation or ordering in the reviewed
consumers. This is a source-level lifetime argument, not formal proof against
arbitrary corrupted events/violated protocol; full RTL replay still required.
The unrelated picture/epoch/POC ID lifetime and DV02 reconstruction mismatch
are not repaired in this change.

## Regression gates
1. TB_TU_ID_LIFECYCLE — real allocator; 100000 CUs, 300000 component handshakes,
   four wraps, component stalls, bad retire and wrong component rejection,
   two isolated resets. Expected TU_ID_LIFECYCLE_PASS.
2. TB_TU_ID_DESCRIPTOR_BOUNDARY — real join + group reader, synthetic store
   (no full CABAC encode), FFF9, FFFC, 0000, 0003, 12 TUs, 48 coefficient reads;
   checks metadata and coefficient payload, stalls, stale tag and overflow.
   Expected TU_ID_DESCRIPTOR_BOUNDARY_PASS.
3. TB_TU_ID_RESIDUAL_ADMISSION — actual residual/recon top, isolated reset per
   trial; accepts FFF9, FFFC, 0000, 0003, rejects FFFE, FFFF. Only admission, no
   full pixel or writeback transaction. Expected TU_ID_RESIDUAL_ADMISSION_PASS.
4. Existing TB_SYNTAX_METADATA_REPLAY recommended targeted integration regression.
   No indiscriminate rerun of other units. Full I/P/P covers everything required.
5. TB_VVC_ENCODER_SYSTEM, FULL_IPP, same original_ipp.yuv (no modifications).
   Monitor checks base at every accepted CU, Y/Cb/Cr descriptor identity and
   CTU retirement completeness. The expected first wrap is zero-based global
   ordinal 21845 / pic 2 / CTU14 assuming same prefix counts. Subsequent wraps
   checked from CTU replay counts. Require 405 CTUs and complete 3-picture capture.
   full_ipp.py validates wrap markers and normal coverage before VTM-24.0 decode.
6. Require 3 decoded pictures, no decoder errors, zero reconstructed sample
   mismatch for final functional signoff. Prior DV02 nonzero mismatch remains
   unresolved; successful capture or decoding alone is not bit-exact closure.
   Report measured-cycle estimated FPS and compression separately from signoff.

## Validation actually run on host
See logs/TU_ID_HOST_VALIDATION.log. Exact one-file source change, parent hash
reconstruction, filelist and frozen hashes, model 100000 CUs / 300000 tags /
4 wraps / 512-CU live window; static named port checks of all new DUT instantiations.
Host evaluator unit tests are synthetic fixtures, not hardware evidence.
No Vivado/XSim, Verilator, Icarus, or VTM execution available here. The three
new SV testbenches have been source-reviewed but not HDL-compiled or simulated.
