//-----------------------------------------------------------
// Description: Five dedicated filter datapaths, shared original delay, E12 lane result.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FO_LANE
  import DBF_COMMON_PKG::*;
  import DBF_FO_PKG::*;
(
  input I_CLK,
  input [5:0] I_STAGE_EN,
  input [PARA_FO_LINE_WD-1:0] I_LINE,
  input [PARA_FO_MASK_WD-1:0] I_PEL_VALID,
  input [PARA_COMPONENT_WD-1:0] I_COMPONENT,
  input [PARA_FO_CONTROL_WD-1:0] I_CTRL,
  output logic [PARA_FO_LINE_WD-1:0] O_ORIGINAL,
  output logic [PARA_FO_LINE_WD-1:0] O_LINE,
  output logic [PARA_FO_MASK_WD-1:0] O_WRITE_MASK,
  output logic O_ERROR
);
  FO_CONTROL_T ctrl;
  FO_LINE_T r_line [0:5];
  FO_CONTROL_T r_ctrl [0:5];
  logic [5:0] r_error;
  FO_MASK_T w_required;
  logic w_error;
  logic [139:0] llf;
  logic [59:0] lssf, clf;
  logic [39:0] lsnf;
  logic [19:0] csf;
  logic lsnf_apply;

  assign ctrl = I_CTRL;
  assign O_ORIGINAL = r_line[5];
  assign O_ERROR = r_error[5];

  // Reject malformed control and missing active operands. NF has no read support.
  always_comb begin
    w_required = '0;
    w_error = (I_COMPONENT == 2'd3);
    if (ctrl.MODE != MODE_NF && ctrl.TC > 9'd395)
      w_error = 1'b1;
    unique casez (ctrl.MODE)
      MODE_NF: begin
        w_required = '0;
      end
      MODE_LLF: begin
        w_required = 16'h0ff0;
        if (ctrl.SP == 3'd7) w_required[3:0] = 4'hf;
        if (ctrl.SQ == 3'd7) w_required[15:12] = 4'hf;
        if (I_COMPONENT != COMP_Y ||
            !((ctrl.SP == 3'd7 && ctrl.SQ == 3'd7) ||
              (ctrl.SP == 3'd7 && ctrl.SQ == 3'd3) ||
              (ctrl.SP == 3'd3 && ctrl.SQ == 3'd7)) ||
            (ctrl.HCTU && ctrl.SP != 3'd3) || ctrl.SECOND_P || ctrl.SECOND_Q)
          w_error = 1'b1;
      end
      MODE_LSSF: begin
        w_required = 16'h0ff0;
        if (I_COMPONENT != COMP_Y || ctrl.SP != 3'd3 || ctrl.SQ != 3'd3 || ctrl.SECOND_P || ctrl.SECOND_Q)
          w_error = 1'b1;
      end
      MODE_LSNF: begin
        w_required = 16'h03c0;
        if (ctrl.SECOND_P) w_required[5] = 1'b1;
        if (ctrl.SECOND_Q) w_required[10] = 1'b1;
        if (I_COMPONENT != COMP_Y || ctrl.SP != (ctrl.SECOND_P ? 3'd2 : 3'd1) ||
            ctrl.SQ != (ctrl.SECOND_Q ? 3'd2 : 3'd1))
          w_error = 1'b1;
      end
      MODE_CLF: begin
        w_required = ctrl.HCTU ? 16'h0fc0 : 16'h0ff0;
        if (I_COMPONENT == COMP_Y || ctrl.SP != (ctrl.HCTU ? 3'd1 : 3'd3) ||
            ctrl.SQ != 3'd3 || ctrl.SECOND_P || ctrl.SECOND_Q)
          w_error = 1'b1;
      end
      MODE_CSF: begin
        w_required = 16'h03c0;
        if (I_COMPONENT == COMP_Y || ctrl.SP != 3'd1 || ctrl.SQ != 3'd1 || ctrl.SECOND_P || ctrl.SECOND_Q)
          w_error = 1'b1;
      end
      default: w_error = 1'b1;
    endcase
    if ((I_PEL_VALID & w_required) != w_required)
      w_error = 1'b1;
  end

  // Payload state is qualified by the top-level valid pipeline.
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[0]) begin
      r_line[0] <= I_LINE;
      r_ctrl[0] <= ctrl;
      r_error[0] <= w_error;
    end
    for (int k = 1; k < 6; k++) begin
      if (I_STAGE_EN[k]) begin
        r_line[k] <= r_line[k-1];
        r_ctrl[k] <= r_ctrl[k-1];
        r_error[k] <= r_error[k-1];
      end
    end
  end

  DBF_FO_LLF U_LLF (
    .I_CLK(I_CLK), .I_STAGE_EN(I_STAGE_EN), .I_LINE(I_LINE), .I_TC(ctrl.TC),
    .I_SP(ctrl.SP), .I_SQ(ctrl.SQ), .I_ORIG_E11(r_line[4]), .O_SAMPLES(llf)
  );
  DBF_FO_LSSF U_LSSF (
    .I_CLK(I_CLK), .I_STAGE_EN(I_STAGE_EN), .I_LINE(I_LINE), .I_TC(ctrl.TC),
    .I_ORIG_E10(r_line[3]), .O_SAMPLES(lssf)
  );
  DBF_FO_LSNF U_LSNF (
    .I_CLK(I_CLK), .I_STAGE_EN(I_STAGE_EN), .I_LINE(I_LINE), .I_TC(ctrl.TC),
    .I_ORIG_E9(r_line[2]), .I_ORIG_E11(r_line[4]), .O_SAMPLES(lsnf), .O_APPLY(lsnf_apply)
  );
  DBF_FO_CLF U_CLF (
    .I_CLK(I_CLK), .I_STAGE_EN(I_STAGE_EN), .I_LINE(I_LINE), .I_TC(ctrl.TC),
    .I_HCTU(ctrl.HCTU), .I_ORIG_E10(r_line[3]), .O_SAMPLES(clf)
  );
  DBF_FO_CSF U_CSF (
    .I_CLK(I_CLK), .I_STAGE_EN(I_STAGE_EN), .I_LINE(I_LINE), .I_TC(ctrl.TC),
    .I_ORIG_E9(r_line[2]), .O_SAMPLES(csf)
  );
  DBF_FO_SAMPLE_ASSEMBLY U_ASSEMBLY (
    .I_ORIGINAL(r_line[5]), .I_CTRL(r_ctrl[5]), .I_LLF(llf), .I_LSSF(lssf),
    .I_LSNF(lsnf), .I_LSNF_APPLY(lsnf_apply), .I_CLF(clf), .I_CSF(csf),
    .O_LINE(O_LINE), .O_WRITE_MASK(O_WRITE_MASK)
  );
endmodule: DBF_FO_LANE
