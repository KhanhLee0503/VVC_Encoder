//-----------------------------------------------------------
// Description: This module selects the filtering mode for one chroma segment.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_CHROMA_FD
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
  logic        strong_ok;

  assign fl = I_FL;
  assign seg = I_SEG;
  assign thr = I_THR;
  assign O_CTRL = ctrl;

  always_comb begin
    ctrl = '0;
    strong_ok = fl.LARGE_C && (seg.D < {4'b0, thr.BETA}) &&
      ({seg.A.D, 1'b0} < {4'b0, thr.B2}) && ({seg.B.D, 1'b0} < {4'b0, thr.B2}) &&
      (seg.A.S < {3'b0, thr.B3}) && (seg.B.S < {3'b0, thr.B3}) &&
      (seg.A.E < {1'b0, thr.EDGE_THR}) && (seg.B.E < {1'b0, thr.EDGE_THR});
    if (fl.ELIGIBLE && !fl.ERROR && ((I_BS == 2'd2) || (I_BS == 2'd1 && fl.LARGE_C))) begin
      ctrl.HCTU = fl.HCTU;
      ctrl.TC = thr.TC;
      if (strong_ok) begin
        ctrl.MODE = MODE_CLF;
        ctrl.SP = fl.EFF_P;
        ctrl.SQ = fl.EFF_Q;
      end else begin
        ctrl.MODE = MODE_CSF;
        ctrl.SP = 3'd1;
        ctrl.SQ = 3'd1;
      end
    end
  end

endmodule: DBF_CHROMA_FD
