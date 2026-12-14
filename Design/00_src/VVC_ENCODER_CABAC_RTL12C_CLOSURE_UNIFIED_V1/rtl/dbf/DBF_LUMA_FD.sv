//-----------------------------------------------------------
// Description: This module selects the luma filtering mode and update extent.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_LUMA_FD
  import DBF_COMMON_PKG::*;
(
  input        [PARA_FL_WD-1:0]         I_FL,
  input        [PARA_BS_WD-1:0]         I_BS,
  input        [PARA_SEG_WD-1:0]        I_SEG,
  input        [PARA_THR_WD-1:0]        I_THR,
  output logic [PARA_FO_CONTROL_WD-1:0] O_CTRL
);

  FL_T         fl;
  SEG_T        seg;
  THR_T        thr;
  FO_CONTROL_T ctrl;
  logic        long_ok;
  logic        short_ok;

  assign fl = I_FL;
  assign seg = I_SEG;
  assign thr = I_THR;
  assign O_CTRL = ctrl;

  always_comb begin
    ctrl = '0;
    long_ok = ((fl.EFF_P == 3'd7) || (fl.EFF_Q == 3'd7)) && (seg.DL < {4'b0, thr.BETA}) &&
      ({seg.A.DL, 1'b0} < {4'b0, thr.B4}) && ({seg.B.DL, 1'b0} < {4'b0, thr.B4}) &&
      (seg.A.SL < {3'b0, thr.B_LONG}) && (seg.B.SL < {3'b0, thr.B_LONG}) &&
      (seg.A.E < {1'b0, thr.EDGE_THR}) && (seg.B.E < {1'b0, thr.EDGE_THR});
    short_ok = (seg.D < {4'b0, thr.BETA}) &&
      ({seg.A.D, 1'b0} < {4'b0, thr.B2}) && ({seg.B.D, 1'b0} < {4'b0, thr.B2}) &&
      (seg.A.S < {3'b0, thr.B3}) && (seg.B.S < {3'b0, thr.B3}) &&
      (seg.A.E < {1'b0, thr.EDGE_THR}) && (seg.B.E < {1'b0, thr.EDGE_THR});
    if (fl.ELIGIBLE && !fl.ERROR && I_BS != 2'd0) begin
      ctrl.HCTU = fl.HCTU;
      ctrl.TC = thr.TC;
      if (long_ok) begin
        ctrl.MODE = MODE_LLF;
        ctrl.SP = fl.EFF_P;
        ctrl.SQ = fl.EFF_Q;
      end else if (seg.D < {4'b0, thr.BETA}) begin
        if (short_ok && fl.EFF_P > 3'd2 && fl.EFF_Q > 3'd2) begin
          ctrl.MODE = MODE_LSSF;
          ctrl.SP = 3'd3;
          ctrl.SQ = 3'd3;
        end else begin
          ctrl.MODE = MODE_LSNF;
          ctrl.SECOND_P = fl.EFF_P > 3'd1 && fl.EFF_Q > 3'd1 && seg.DP < {3'b0, thr.SIDE};
          ctrl.SECOND_Q = fl.EFF_P > 3'd1 && fl.EFF_Q > 3'd1 && seg.DQ < {3'b0, thr.SIDE};
          ctrl.SP = ctrl.SECOND_P ? 3'd2 : 3'd1;
          ctrl.SQ = ctrl.SECOND_Q ? 3'd2 : 3'd1;
        end
      end
    end
    if (ctrl.MODE == MODE_NF)
      ctrl = '0;
  end

endmodule: DBF_LUMA_FD
