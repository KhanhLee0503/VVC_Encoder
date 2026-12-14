//-----------------------------------------------------------
// Description: Pixel-specific selection of compact FO candidates and update mask.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FO_SAMPLE_ASSEMBLY
  import DBF_COMMON_PKG::*;
  import DBF_FO_PKG::*;
(
  input [PARA_FO_LINE_WD-1:0] I_ORIGINAL,
  input [PARA_FO_CONTROL_WD-1:0] I_CTRL,
  input [139:0] I_LLF,
  input [59:0] I_LSSF,
  input [39:0] I_LSNF,
  input I_LSNF_APPLY,
  input [59:0] I_CLF,
  input [19:0] I_CSF,
  output logic [PARA_FO_LINE_WD-1:0] O_LINE,
  output logic [PARA_FO_MASK_WD-1:0] O_WRITE_MASK
);
  FO_LINE_T orig, line_data;
  FO_CONTROL_T ctrl;
  FO_MASK_T mask;
  assign orig = I_ORIGINAL;
  assign ctrl = I_CTRL;
  assign O_LINE = line_data;
  assign O_WRITE_MASK = mask;

  // Each position selects only the filter modes that can modify it.
  always_comb begin
    line_data = orig;
    mask = '0;
    for (int k = 0; k < 7; k++) begin
      if (ctrl.MODE == MODE_LLF) begin
        if (k < int'(ctrl.SP)) begin
          line_data[7-k] = I_LLF[k*10+:10];
          mask[7-k] = 1'b1;
        end
        if (k < int'(ctrl.SQ)) begin
          line_data[8+k] = I_LLF[(7+k)*10+:10];
          mask[8+k] = 1'b1;
        end
      end
    end
    for (int k = 0; k < 3; k++) begin
      if (ctrl.MODE == MODE_LSSF) begin
        line_data[7-k] = I_LSSF[k*10+:10];
        line_data[8+k] = I_LSSF[(3+k)*10+:10];
        mask[7-k] = 1'b1;
        mask[8+k] = 1'b1;
      end else if (ctrl.MODE == MODE_CLF) begin
        if (k < int'(ctrl.SP)) begin
          line_data[7-k] = I_CLF[k*10+:10];
          mask[7-k] = 1'b1;
        end
        if (k < int'(ctrl.SQ)) begin
          line_data[8+k] = I_CLF[(3+k)*10+:10];
          mask[8+k] = 1'b1;
        end
      end
    end
    if ((ctrl.MODE == MODE_LSNF) && I_LSNF_APPLY) begin
      line_data[7] = I_LSNF[0+:10];
      line_data[8] = I_LSNF[20+:10];
      mask[7] = 1'b1;
      mask[8] = 1'b1;
      if (ctrl.SECOND_P) begin
        line_data[6] = I_LSNF[10+:10];
        mask[6] = 1'b1;
      end
      if (ctrl.SECOND_Q) begin
        line_data[9] = I_LSNF[30+:10];
        mask[9] = 1'b1;
      end
    end else if (ctrl.MODE == MODE_CSF) begin
      line_data[7] = I_CSF[0+:10];
      line_data[8] = I_CSF[10+:10];
      mask[7] = 1'b1;
      mask[8] = 1'b1;
    end
  end
endmodule: DBF_FO_SAMPLE_ASSEMBLY
