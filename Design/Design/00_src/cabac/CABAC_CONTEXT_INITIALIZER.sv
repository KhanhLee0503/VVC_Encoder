//-----------------------------------------------------------
// Description: This module combines table selection, context
// initialization lookup, and compact state generation.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CONTEXT_INITIALIZER
  import CABAC_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
#(
  parameter PARA_ALLOW_TEST_DATA = 1'b0
)
(
  input                                           I_SLICE_IS_I,
  input                                           I_CABAC_INIT_SEL,
  input        signed [PARA_SLICE_QP_WD-1:0]      I_SLICE_QP,
  input               [PARA_CTX_IDX_WD-1:0]       I_CTX_IDX,
  output logic        [PARA_CONTEXT_STATE_WD-1:0] O_CONTEXT_STATE,
  output logic                                    O_VALID
);

  logic [1:0]                    w_init_type;
  logic                          w_type_valid;
  logic [PARA_INIT_VALUE_WD-1:0] w_init_value;
  logic [PARA_WINDOW_WD-1:0]     w_window;
  logic                          w_rom_valid;

  CABAC_INIT_TYPE_SELECTOR u_init_type_selector (
    .I_SLICE_IS_I     (I_SLICE_IS_I),
    .I_CABAC_INIT_SEL (I_CABAC_INIT_SEL),
    .O_INIT_TYPE      (w_init_type),
    .O_VALID          (w_type_valid)
  );

  CABAC_CONTEXT_INIT_ROM #(
    .PARA_ALLOW_TEST_DATA (PARA_ALLOW_TEST_DATA)
  ) u_context_init_rom (
    .I_CTX_IDX    (I_CTX_IDX),
    .I_INIT_TYPE  (w_init_type),
    .O_INIT_VALUE (w_init_value),
    .O_WINDOW     (w_window),
    .O_VALID      (w_rom_valid)
  );

  CABAC_CONTEXT_INIT_DATAPATH u_context_init_datapath (
    .I_SLICE_QP      (I_SLICE_QP),
    .I_INIT_VALUE    (w_init_value),
    .I_WINDOW        (w_window),
    .I_VALID         (w_type_valid && w_rom_valid),
    .O_CONTEXT_STATE (O_CONTEXT_STATE),
    .O_VALID         (O_VALID)
  );
endmodule: CABAC_CONTEXT_INITIALIZER
