# RTL-CLEAN-01 — Dependency Audit
Status: static/elaboration cross-check complete; cleanup approval pending.
363 source names match frozen archive; local source contents not hashed.
1821 reported instances including 20 XPM instances; 340 instantiated user module types plus production root; 5 packages.
Static identifier closure (comments/strings removed, all textual branches): 346 production files, 351 simulation-referenced files including transitive dependencies. 37 simulation SV files scanned conservatively.
No production RTL changed. No Vivado run performed here. Elaboration evidence supplied by user.
Limitations: lexical analysis is not a full SV parser; alternate configurations not elaborated; verify include/macro/script dependencies and actual local hashes before cleanup. Production proposal preserves all textual production dependencies and original file order. Testbench-only sources must remain available to simulation. No LUT savings expected.
## Verification-only
- 00_src/prediction/IME_EXTRA_COLUMN.sv
- 00_src/prediction/IME_PE_ARRAY.sv
- 00_src/prediction/IME_SAD_ALIGN.sv
- 00_src/prediction/IME_SYSTOLIC_ENGINE.sv
- 00_src/prediction/IME_SYSTOLIC_SAD_ENGINE.sv
## Removal candidates
- 00_src/ctu_input/CTU_ORIGINAL_READ_MUX.sv
- 00_src/syntax/CU_SYNTAX_GENERATOR.sv
- 00_src/prediction/INTER_PREDICTION_AXI_TOP.sv
- 00_src/prediction/INTRA_TRIAL_TRANSACTION_CONTROLLER.sv
- 00_src/entropy/TQ_COEFF_CONTEXT_DERIVER.sv
- 00_src/entropy/TQ_COEFF_LEVEL_ANALYZER.sv
- 00_src/entropy/TQ_COEFF_RICE_DERIVER.sv
- 00_src/entropy/TQ_COEFF_SCAN_ENGINE.sv
- 00_src/entropy/TQ_RESIDUAL_SYNTAX_CONTROLLER.sv
- 00_src/entropy/TQ_RESIDUAL_SYNTAX_TOP.sv
- 00_src/forward/TQ_TRANSFORM_METADATA_COLLECTOR.sv
- 00_src/forward/TQ_TRANSFORM_SYNTAX_GENERATOR.sv
