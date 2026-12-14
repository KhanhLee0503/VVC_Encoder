//-----------------------------------------------------------
// Description: Four FO lanes with E7-E12 arithmetic and E13 registered window assembly.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FO_TOP
  import DBF_COMMON_PKG::*;
  import DBF_FO_PKG::*;
#(
  parameter int PARA_CTX_W = 70
)
(
  input I_CLK,
  input I_RST_N,
  input I_VALID,
  input [PARA_WINDOW_WD-1:0] I_WINDOW,
  input [PARA_WINDOW_MASK_WD-1:0] I_PEL_VALID,
  input [PARA_COMPONENT_WD-1:0] I_COMPONENT,
  input [PARA_FD_RESULT_WD-1:0] I_RESULT,
  input [PARA_CTX_W-1:0] I_CONTEXT,
  output logic O_VALID,
  output logic [PARA_WINDOW_WD-1:0] O_WINDOW,
  output logic [PARA_WINDOW_MASK_WD-1:0] O_PEL_VALID,
  output logic [PARA_WINDOW_MASK_WD-1:0] O_WRITE_MASK,
  output logic [PARA_CTX_W-1:0] O_CONTEXT,
  output logic [PARA_COMPONENT_WD-1:0] O_COMPONENT,
  output logic O_ERROR
);
  WINDOW_T win, w_orig, w_selected, w_window, r_window;
  WINDOW_MASK_T mask, w_mask, w_write_mask, r_write_mask;
  FD_RESULT_T result_data;
  FO_CONTROL_T w_ctrl [0:3];
  logic [3:0] w_lane_error;
  logic [6:0] r_valid;
  logic [6:0] w_stage_en;
  logic [5:0] r_fd_error;
  logic w_error, w_fd_error, r_error;
  WINDOW_MASK_T r_mask [0:6];
  logic [PARA_CTX_W-1:0] r_ctx [0:6];
  logic [PARA_COMPONENT_WD-1:0] r_component [0:6];

  assign win = I_WINDOW;
  assign mask = I_PEL_VALID;
  assign result_data = I_RESULT;
  assign w_stage_en = {r_valid[5:0], I_VALID} & {7{I_RST_N}};
  assign O_VALID = r_valid[6];
  assign O_WINDOW = r_window;
  assign O_WRITE_MASK = r_write_mask;
  assign O_PEL_VALID = r_mask[6];
  assign O_CONTEXT = r_ctx[6];
  assign O_COMPONENT = r_component[6];
  assign O_ERROR = O_VALID && r_error;
  assign w_fd_error = result_data.FL.ERROR || ((I_COMPONENT == COMP_Y) && (result_data.CTRL1.MODE != MODE_NF));
  assign w_error = r_fd_error[5] || (|w_lane_error);
  assign w_window = w_error ? w_orig : w_selected;
  assign w_write_mask = w_error ? '0 : w_mask;

  // Luma shares CTRL0 across all four lanes; chroma has two independent segments.
  for (genvar lane = 0; lane < 4; lane++) begin: G_FO_LANE
    assign w_ctrl[lane] = (I_COMPONENT == COMP_Y || lane < 2) ? result_data.CTRL0 : result_data.CTRL1;
    DBF_FO_LANE U_LANE (
      .I_CLK(I_CLK), .I_STAGE_EN(w_stage_en[5:0]), .I_LINE(win[lane]),
      .I_PEL_VALID(mask[lane]), .I_COMPONENT(I_COMPONENT), .I_CTRL(w_ctrl[lane]),
      .O_ORIGINAL(w_orig[lane]), .O_LINE(w_selected[lane]), .O_WRITE_MASK(w_mask[lane]),
      .O_ERROR(w_lane_error[lane])
    );
  end

  always_ff @(posedge I_CLK) begin
    if (!I_RST_N)
      r_valid <= '0;
    else
      r_valid <= {r_valid[5:0], I_VALID};
  end

  always_ff @(posedge I_CLK) begin
    if (w_stage_en[0]) begin
      r_mask[0] <= mask;
      r_ctx[0] <= I_CONTEXT;
      r_component[0] <= I_COMPONENT;
      r_fd_error[0] <= w_fd_error;
    end
    for (int k = 1; k < 7; k++) begin
      if (w_stage_en[k]) begin
        r_mask[k] <= r_mask[k-1];
        r_ctx[k] <= r_ctx[k-1];
        r_component[k] <= r_component[k-1];
      end
    end
    for (int k = 1; k < 6; k++) begin
      if (w_stage_en[k]) r_fd_error[k] <= r_fd_error[k-1];
    end
    if (w_stage_en[6]) begin
      r_window <= w_window;
      r_write_mask <= w_write_mask;
      r_error <= w_error;
    end
  end
endmodule: DBF_FO_TOP
