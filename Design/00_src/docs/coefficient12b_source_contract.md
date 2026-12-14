# RTL12B actual source and normalized boundary contract

Original source paths relative to Encoder `rtl(4).zip`:

| Source | Evidence | RTL12B decision |
|---|---|---|
| `rtl/entropy/TQ_COEFF_SCAN_ENGINE.sv:555-557,897-905` | offset formula, lane-to-local y | Column-major 64-bit words, four vertical coefficients. |
| `rtl/entropy/TQ_COEFF_STORE_DESCRIPTOR_MANAGER.sv:204-224` | concatenation of descriptor fields | Decode actual 160-bit descriptor (default index11, address13). |
| `rtl/entropy/TQ_COEFF_STORE_READ_CONTROLLER.sv:198-201,269-315,320-365` | drain, context valid, one read and held response | Explicit descriptor load, read each word, match response TU/offset/bank. |
| `rtl/entropy/TQ_COEFF_STORE_BANK_MANAGER.sv:335-351` | offer sealed bank, combinational retired fire | Retire and release atomically at same edge, verify IDs. |
| `rtl/entropy/TQ_COEFFICIENT_STORE.sv:230-245` | bank and reader readiness, actual drain | Use actual store drain and no pending/fresh CABAC group. |
| `rtl/syntax/VVC_SYNTAX_PREPARATION_TOP.sv:331-332,443,474-480,523-525,711` | full header, first descriptor, transform memory | Select from owned sealed bank; no reconstructed metadata from old emitted SE. |
| `rtl/syntax/TU_DESCRIPTOR_JOIN.sv:196-205` | owner base plus component check, component origin shift | TU identity and component geometry checks. |

Actual TU descriptor (default parameters):

| Field | Bits |
|---|---|
| Reserved | [159:121] |
| CTU ID | [120:105] |
| CU ID | [104:89] |
| TU ID | [88:73] |
| TU sequence/index | [72:62] |
| Component | [61:60] |
| X, Y | [59:53], [52:46] |
| Width, Height size codes (log2-2) | [45:44], [43:42] |
| Base, beats | [41:29], [28:20] |
| Row/column mode | [19:18], [17:16] |
| MTS, syntax-present, QP prime | [15:13], [12], [11:5] |
| CBF, IRAP, clipped, DC, zero-out | [4], [3], [2], [1], [0] |

## RTL12C wiring checklist

| Adapter signal/group | Destination/source |
|---|---|
| `I_GROUP_*` request and `O_GROUP_REQ_READY` | `CABAC_TOP` O_GROUP_* and I_GROUP_REQ_READY (including slice/CTU/CU/component/index/x/y/prescan). |
| `O_GROUP_RSP_*`, `O_GROUP_LEVELS`, `O_GROUP_META_VALID`, `O_GROUP_SIG_INC`, `O_GROUP_LEVEL_INC`, `O_GROUP_SUM_ABS` | CABAC_TOP matching I_GROUP_*; `I_GROUP_RSP_READY` from its O_GROUP_RSP_READY. |
| `I_CABAC_GROUP_PENDING`, `I_CABAC_FLUSH_PENDING` | CABAC_TOP O_GROUP_PENDING, O_FLUSH_PENDING. |
| `O_FLUSH_DONE` | CABAC_TOP I_FLUSH_DONE. |
| `I_CU_VALID`, `I_CU_HEADER`, `I_CU_TRANSFORM` | Actual committed selected CU in owned sealed bank; `O_METADATA_BANK`, exporter O_CU_INDEX. Keep until CU_END retired. Full header and transform are original semantic metadata. |
| `I_METADATA_READY/CTU_ID/CTU_ORDER` | Real bank sealed flag and tags for offered bank (do not tie ready unconditionally). |
| `I_STORE_READ_CTU_*`, `O_STORE_READ_CTU_READY`, `I_STORE_READ_BANK_*`, `I_STORE_READ_PATH_DRAINED`, `I_STORE_CTU_RETIRED*`, `I_STORE_READ_RETIRE_READY`, `O_STORE_READ_RETIRE_VALID`, `I_STORE_BUSY/ERROR` | Actual Store matching ports (prefix STORE removed). |
| `O_EXPORT_CTU_VALID/ID`, `I_EXPORT_CTU_READY` | CABAC_SEMANTIC_EXPORT I_CTU_VALID/ID, O_CTU_READY. Token count and bank data selected by O_METADATA_BANK. |
| `O_COEFF_DRAINED`, `I_RELEASE_VALID/ID`, `O_RELEASE_READY` | Exporter I_COEFF_DRAINED, O_CTU_RELEASE/ID, I_CTU_RELEASE_READY. |
| TU load/descriptor/coeff request and response ports | Actual Store identical port suffixes. One exclusive owner; bypass legacy scanner. |
| `I_CHILD_ERROR` | Exporter/record adapter/CABAC/other real producer error OR (registered sticky sources, not combinational feedback from abort request). |
| `I_ABORT`, `O_ABORT_REQUEST`, `O_ENCODER_FLUSH_REQUEST`, `I_ENCODER_FLUSH_DONE`, `I_CLEAR_ERROR` | External picture lifecycle/flush coordinator. Abort all relevant children, clear Store and metadata ownership, invalidate slice/reference, acknowledge only after all flushed, clear sticky error explicitly. |

Do not conflate real store `O_CTU_RETIRED` (same-edge) with a registered delayed acknowledgement. In 12C wire actual metadata release at matching real store retirement. Original Encoder hierarchy and 12A tap patches remain separate and unmodified here. No independent normative verification claim; see README.
