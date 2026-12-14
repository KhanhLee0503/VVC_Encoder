# Source audit — exact DP05 rtl(4).zip

## Findings from actual source

| Source path under rtl/ | Evidence | Finding |
|---|---|---|
| system/VVC_ENCODER_TOP.sv:56–61, 250–254, 433–439 | O_RECORD_VALID, CLASS[1:0], DATA[255:0], CTU_ID[15:0], CU_ID[7:0], TRANSFORM[127:0]; PARA_NORMATIVE_RECORDS(1) | 410 payload bits, no event bit, valid is handshake not payload. Active path emits syntax elements. |
| syntax/VVC_SYNTAX_PREPARATION_TOP.sv:230–267, 327–332, 514–528 | r_token_mem, r_cu_mem, r_transform_mem, r_intra_mem, r_desc_mem; w_token, w_header | Full semantic metadata exists internally. Existing 2-bank storage: no full coefficient duplication needed. |
| same:550–603, 621–670, 687–748 | NODE_DONE not output; CU syntax pre/CBF/MTS and residual stream; [248:128] = header[120:0] | Legacy output cannot supply full MVD or full node_data, nor explicit lifecycle events. Do not use as normalized source. |
| partition/PARTITION_CONSTRAINT_CHECKER.sv:291–309 | separate O_NORMATIVE_MASK and O_LEGAL_MASK | Decoder mask distinct from encoder search mask; order NONE/QT/HBT/VBT/HTT/VTT from bit0. |
| partition/PARTITION_ENGINE.sv:690, 1351–1370; partition/PARTITION_SYNTAX_INTERPRETER.sv:40–61, 146–159, 419–420, 455–465 | normative mask at input, latched r_normative_mask; node token output omits mask | Add output of latched mask for same accepted node, not live FIFO mask. Proposed reserved token bits 47:42 + valid 48. Coordinates in 4-pixel units; size code log2(size)-2. |
| partition/PARTITION_CONTROL_FSM.sv:466–469, 628–645 | dense leaf-only CU ID, internal nodes ID0 | matches CABAC leaf-only ID convention. |
| prediction/AMVP_MVP_SELECTOR.sv:1–38; AMVP_PKG.sv:29,34 | Q4 difference shifted by 2; output signed 17 bit Q2 | Sign extend to 20 bits; MVD_INTERNAL=0. No extra /4. |
| prediction/INTRA_SYNTAX_SUBSYSTEM.sv:82–139; prediction/INTRA_FINAL_COMMIT_ENGINE.sv:189–192, 353–374, 489–495 | Final commit engine holds five MPMs and selected luma mode/chroma syntax; old FIFO only holds flags/index/remainder | Export 45 semantic bits on existing SYNTAX_QUEUED handshake; retain with tagged CU bank. Chroma index 0 Planar, 1 angular50, 2 angular18, 3 DC, 4 derived, as computed in INTRA_CHROMA_SYNTAX_GENERATOR.sv:58–68. |
| syntax/VVC_SYNTAX_PREPARATION_TOP.sv:463,478–480,524 | 71-bit motion, three 39-bit transform words | Real header MVD X[190:174], Y[173:157], MVP[191]. CBF[24:22]={Cr,Cb,Y}; transform[116:0]={Cr39,Cb39,Y39}. |
| syntax/CU_SYNTAX_GENERATOR.sv:64–101 | fixed QP and transform-mode check; selected nonzero MTS with 32-point dimension rejected | Preserve conservative guard pending exact VTM scan audit; do not derive MTS enable from old candidate hint. |
| system/VVC_ENCODER_TOP.sv:7–9,178–179,446 | fixed QPprime 34/35/36; partition QP=Yprime-12 | default 10-bit SliceQp=22, not 34; normative header still must be verified. |
| entropy/TQ_COEFFICIENT_STORE.sv:12–17,70,88–125,245; syntax/VVC_SYNTAX_PREPARATION_TOP.sv:711,943 | 16-bit ×4 samples, two banks, 160-bit descriptor, index11; base descriptor + component | 12B must reuse existing reader, hold bank, derive group metadata, flush and drain. Old scan and syntax engine cannot concurrently own reader. |

## Open release gates
- Raw stream extension and port routing through VVC_PARTITION_SYNTAX_TOP / VVC_PREDICTION_SYNTAX_TOP / loop and system wrappers are not yet implemented end-to-end. The local tap patch files demonstrate exact tap locations, not a full Encoder patch.
- Capture additional semantic intra data (45 bits + valid per CU, with ownership) and mask/mode-constraint bits in existing token storage; retain metadata through real store release. Resolve mode constraints and all header tool-presence decisions from verified configuration/tree, not from absence of old emitted bins.
- Real coefficient read and residual metadata derivation, verified against exact pinned VTM; old DP05 coefficient scan/residual code may have restrictions. No claim DP05 residual SE stream equals CABAC RTL10F.
- Actual header generation, fixed QP mapping (including chroma offsets), exact VTM normative masks, MTS and legal partition scope, RTL10H regression, arbiter collision, synthesis and throughput remain pending.
- Current DP05 error path can require picture reset; external CABAC flush alone cannot restore encoder references or roll back accepted output bytes.

## Scope of changes
The original 327 encoder SV files are unchanged. Three candidate source taps are supplied as separate patches (interpreter mask, engine mask output, intra final commit metadata). Three CABAC-side modules implement normalized records and replay, tested with modeled bank and command endpoint. The optional taps are not compiled by rtl12a.f.
