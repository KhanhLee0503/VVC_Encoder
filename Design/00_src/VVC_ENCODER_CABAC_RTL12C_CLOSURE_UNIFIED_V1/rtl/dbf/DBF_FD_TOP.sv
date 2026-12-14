//-----------------------------------------------------------
// Description: This module implements the six-cycle filtering decision pipeline.
// The seven register positions carry E0 through E6 without internal stalls.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FD_TOP
  import DBF_COMMON_PKG::*;
#(
  parameter int PARA_CTX_W = 70
)
(
  input                                  I_CLK,
  input                                  I_RST_N,
  input                                  I_VALID,
  input        [PARA_WINDOW_WD-1:0]      I_WINDOW,
  input        [PARA_WINDOW_MASK_WD-1:0] I_PEL_VALID,
  input        [PARA_FD_EDGE_WD-1:0]     I_EDGE,
  input        [PARA_CTX_W-1:0]          I_CONTEXT,
  output logic                           O_VALID,
  output logic [PARA_WINDOW_WD-1:0]      O_WINDOW,
  output logic [PARA_WINDOW_MASK_WD-1:0] O_PEL_VALID,
  output logic [PARA_CTX_W-1:0]          O_CONTEXT,
  output logic [PARA_FD_RESULT_WD-1:0]   O_RESULT
);

  // The valid register qualifies every payload register in the corresponding stage.
  logic [6:0]            r_valid;
  WINDOW_T               r_win [0:6];
  WINDOW_MASK_T          r_mask [0:6];
  logic [PARA_CTX_W-1:0] r_ctx [0:6];
  FD_EDGE_T              r_edge0;

  COMPONENT_T         r_comp [1:5];
  FL_T                r_fl [1:5];
  BS_T                r_bs [2:5];
  BS_T                r_bs_c1 [2:5];
  SA_DIFF_T           r_diff1 [0:3];
  SA_ABS_T            r_abs2 [0:3];
  SA_T                r_sa3 [0:3];
  LINE_T              r_line4 [0:3];
  SEG_T               r_seg5 [0:1];
  THR_T               r_thr5;
  logic               r_intra1;
  logic               r_cbf1;
  logic signed [18:0] r_dx1;
  logic signed [18:0] r_dy1;
  logic signed [7:0]  r_qpsum1;
  QP_T                r_qp2;
  OFFSET_T            r_bo1;
  OFFSET_T            r_to1;
  OFFSET_T            r_bo2;
  OFFSET_T            r_to2;
  logic [5:0]         r_bi3;
  logic [6:0]         r_ti3;
  THRESHOLD_T         r_beta4;
  THRESHOLD_T         r_tc4;
  FD_RESULT_T         r_result;

  // These signals carry the combinational next values for the existing stage boundaries.
  FL_T                w_fl1;
  FL_T                w_fl3;
  SA_DIFF_T           w_diff1 [0:3];
  SA_ABS_T            w_abs2 [0:3];
  SA_T                w_sa3 [0:3];
  LINE_T              w_line4 [0:3];
  SEG_T               w_seg5 [0:1];
  THR_T               w_thr5;
  QP_T                w_qp_p;
  QP_T                w_qp_q;
  logic               w_cbf_p;
  logic               w_cbf_q;
  logic signed [18:0] w_dx1;
  logic signed [18:0] w_dy1;
  logic signed [7:0]  w_qpsum1;
  QP_T                w_qp2;
  BS_T                w_bs2;
  BS_T                w_bs_y;
  BS_T                w_bs_c0;
  BS_T                w_bs_c1;
  logic signed [9:0]  w_bi;
  logic signed [9:0]  w_ti;
  logic [5:0]         w_bi3;
  logic [6:0]         w_ti3;
  logic [15:0]        w_required;
  logic               w_active2;
  THRESHOLD_T         w_beta_y;
  THRESHOLD_T         w_tc_y;
  THRESHOLD_T         w_beta_c;
  THRESHOLD_T         w_tc_c;
  THRESHOLD_T         w_beta4;
  THRESHOLD_T         w_tc4;
  FO_CONTROL_T        w_y_ctrl;
  FO_CONTROL_T        w_c_ctrl0;
  FO_CONTROL_T        w_c_ctrl1;
  FD_RESULT_T         w_result;

  function automatic logic [10:0] abs12(input logic signed [11:0] x);
    logic [11:0] a;
    begin
      a = x[11] ? $unsigned(-x) : $unsigned(x);
      abs12 = a[10:0];
    end
  endfunction

  function automatic logic [10:0] avg2(input logic [10:0] a, input logic [10:0] b);
    logic [11:0] t;
    begin
      t = {1'b0, a} + {1'b0, b} + 12'd1;
      avg2 = t[11:1];
    end
  endfunction

  function automatic logic [10:0] long_s(
    input logic [10:0] a,
    input logic [10:0] b,
    input logic [10:0] c
  );
    logic [12:0] t;
    begin
      t = {2'b0, a} + {2'b0, b} + {2'b0, c} + 13'd1;
      long_s = t[11:1];
    end
  endfunction

  function automatic SA_ABS_T abs_line(input SA_DIFF_T d);
    SA_ABS_T a;
    begin
      a.DP = abs12(d.DP);
      a.DQ = abs12(d.DQ);
      a.FP = abs12(d.FP);
      a.FQ = abs12(d.FQ);
      a.SP = abs12(d.SP);
      a.SQ = abs12(d.SQ);
      a.AP = abs12(d.AP);
      a.AQ = abs12(d.AQ);
      a.EP = abs12(d.EP);
      a.EQ = abs12(d.EQ);
      a.E = abs12(d.E);
      abs_line = a;
    end
  endfunction

  function automatic SA_T long_line(input SA_ABS_T a, input FL_T f);
    SA_T s;
    begin
      s.DP = a.DP;
      s.DQ = a.DQ;
      s.SP = a.SP;
      s.SQ = a.SQ;
      s.E = a.E;
      s.DPL = (f.EFF_P == 3'd7) ? avg2(a.DP, a.FP) : a.DP;
      s.DQL = (f.EFF_Q == 3'd7) ? avg2(a.DQ, a.FQ) : a.DQ;
      s.SPL = (f.EFF_P == 3'd7) ? long_s(a.SP, a.AP, a.EP) : a.SP;
      s.SQL = (f.EFF_Q == 3'd7) ? long_s(a.SQ, a.AQ, a.EQ) : a.SQ;
      long_line = s;
    end
  endfunction

  function automatic LINE_T sum_line(input SA_T s);
    LINE_T l;
    begin
      l.D = {1'b0, s.DP} + {1'b0, s.DQ};
      l.DL = {1'b0, s.DPL} + {1'b0, s.DQL};
      l.S = {1'b0, s.SP} + {1'b0, s.SQ};
      l.SL = {1'b0, s.SPL} + {1'b0, s.SQL};
      l.DP = s.DP;
      l.DQ = s.DQ;
      l.E = s.E;
      sum_line = l;
    end
  endfunction

  function automatic SEG_T sum_seg(input LINE_T a, input LINE_T b);
    SEG_T s;
    begin
      s.A = a;
      s.B = b;
      s.D = {1'b0, a.D} + {1'b0, b.D};
      s.DL = {1'b0, a.DL} + {1'b0, b.DL};
      s.DP = {1'b0, a.DP} + {1'b0, b.DP};
      s.DQ = {1'b0, a.DQ} + {1'b0, b.DQ};
      sum_seg = s;
    end
  endfunction

  function automatic THR_T make_thr(input THRESHOLD_T b, input THRESHOLD_T t);
    THR_T        h;
    logic [10:0] b3x;
    logic [11:0] t5x;
    logic [9:0]  bside;
    begin
      h.BETA = b;
      h.TC = t;
      h.B2 = b >> 2;
      h.B3 = b >> 3;
      h.B4 = b >> 4;
      b3x = ({2'b0, b} << 1) + {2'b0, b};
      h.B_LONG = {3'b0, b3x[10:5]};
      bside = {1'b0, b} + ({1'b0, b} >> 1);
      h.SIDE = {2'b0, bside[9:3]};
      t5x = ({3'b0, t} << 2) + {3'b0, t} + 12'd1;
      h.EDGE_THR = t5x[10:1];
      make_thr = h;
    end
  endfunction

  // The instances retain the frozen logical BS, SA, and threshold hierarchy.
  DBF_FILTER_LENGTH U_FL (
    .I_EDGE(r_edge0),
    .O_FL(w_fl1)
  );

  for (genvar g = 0; g < 4; g++) begin: G_SA
    DBF_SAMPLE_ACTIVITY #(
      .PARA_FULL(g == 0 || g == 3)
    ) U_SA (
      .I_LINE(r_win[0][g]),
      .I_CHROMA_HCTU(r_edge0.COMP != COMP_Y && w_fl1.HCTU),
      .O_DIFF(w_diff1[g])
    );
  end

  DBF_BOUNDARY_STRENGTH U_BS_Y (
    .I_FL(r_fl[1]),
    .I_COMP(COMP_Y),
    .I_INTRA(r_intra1),
    .I_CBF(r_cbf1),
    .I_DX(r_dx1),
    .I_DY(r_dy1),
    .O_BS(w_bs_y)
  );

  DBF_BOUNDARY_STRENGTH U_BS_C0 (
    .I_FL(r_fl[1]),
    .I_COMP(COMP_CB),
    .I_INTRA(r_intra1),
    .I_CBF(r_cbf1),
    .I_DX(19'sd0),
    .I_DY(19'sd0),
    .O_BS(w_bs_c0)
  );

  DBF_BOUNDARY_STRENGTH U_BS_C1 (
    .I_FL(r_fl[1]),
    .I_COMP(COMP_CB),
    .I_INTRA(r_intra1),
    .I_CBF(r_cbf1),
    .I_DX(19'sd0),
    .I_DY(19'sd0),
    .O_BS(w_bs_c1)
  );

  DBF_BETA_TC U_ROM_Y (
    .I_BIDX(r_bi3),
    .I_TIDX(r_ti3),
    .I_BS((r_comp[3] == COMP_Y) ? r_bs[3] : 2'd0),
    .O_BETA(w_beta_y),
    .O_TC(w_tc_y)
  );

  DBF_BETA_TC U_ROM_C (
    .I_BIDX(r_bi3),
    .I_TIDX(r_ti3),
    .I_BS((r_comp[3] != COMP_Y) ? r_bs[3] : 2'd0),
    .O_BETA(w_beta_c),
    .O_TC(w_tc_c)
  );

  DBF_LUMA_FD U_Y (
    .I_FL(r_fl[5]),
    .I_BS(r_bs[5]),
    .I_SEG(r_seg5[0]),
    .I_THR(r_thr5),
    .O_CTRL(w_y_ctrl)
  );

  DBF_CHROMA_FD U_C0 (
    .I_FL(r_fl[5]),
    .I_BS(r_bs[5]),
    .I_SEG(r_seg5[0]),
    .I_THR(r_thr5),
    .O_CTRL(w_c_ctrl0)
  );

  DBF_CHROMA_FD U_C1 (
    .I_FL(r_fl[5]),
    .I_BS(r_bs_c1[5]),
    .I_SEG(r_seg5[1]),
    .I_THR(r_thr5),
    .O_CTRL(w_c_ctrl1)
  );

  // E1 derives the signed differences and selects the normalized component QP.
  always_comb begin
    w_qp_p = r_edge0.P.QP_Y;
    w_qp_q = r_edge0.Q.QP_Y;
    w_cbf_p = r_edge0.P.CBF_Y;
    w_cbf_q = r_edge0.Q.CBF_Y;

    unique casez (r_edge0.COMP)
      COMP_CB: begin
        w_qp_p = r_edge0.P.QP_CB;
        w_qp_q = r_edge0.Q.QP_CB;
        w_cbf_p = r_edge0.P.CBF_CB;
        w_cbf_q = r_edge0.Q.CBF_CB;
      end
      COMP_CR: begin
        w_qp_p = r_edge0.P.QP_CR;
        w_qp_q = r_edge0.Q.QP_CR;
        w_cbf_p = r_edge0.P.CBF_CR;
        w_cbf_q = r_edge0.Q.CBF_CR;
      end
      default: begin
        w_qp_p = r_edge0.P.QP_Y;
        w_qp_q = r_edge0.Q.QP_Y;
        w_cbf_p = r_edge0.P.CBF_Y;
        w_cbf_q = r_edge0.Q.CBF_Y;
      end
    endcase
  end

  assign w_dx1 = 19'($signed(r_edge0.P.MV_X)) - 19'($signed(r_edge0.Q.MV_X));
  assign w_dy1 = 19'($signed(r_edge0.P.MV_Y)) - 19'($signed(r_edge0.Q.MV_Y));
  assign w_qpsum1 = 8'($signed(w_qp_p)) + 8'($signed(w_qp_q)) + 8'sd1;

  // E2 derives the rounded QP and the absolute activity terms.
  assign w_bs2 = (r_comp[1] == COMP_Y) ? w_bs_y : w_bs_c0;
  assign w_qp2 = QP_T'(r_qpsum1 >>> 1);

  // E3 clips the table indices and checks the active sample footprint.
  assign w_bi = 10'($signed(r_qp2)) + (10'($signed(r_bo2)) <<< 1);
  assign w_ti = 10'($signed(r_qp2)) + (10'($signed(r_to2)) <<< 1) +
                (10'($signed({1'b0, r_bs[2]})) - 10'sd1) * 10'sd2;
  assign w_bi3 = (w_bi < 10'sd0) ? 6'd0 : (w_bi > 10'sd63) ? 6'd63 : w_bi[5:0];
  assign w_ti3 = (w_ti < 10'sd0) ? 7'd0 : (w_ti > 10'sd65) ? 7'd65 : w_ti[6:0];

  always_comb begin
    w_fl3 = r_fl[2];
    w_active2 = r_fl[2].ELIGIBLE &&
                ((r_bs[2] == 2'd2) ||
                  ((r_bs[2] == 2'd1) && (r_comp[2] == COMP_Y || r_fl[2].LARGE_C)));
    w_required = '0;

    if (r_comp[2] == COMP_Y) begin
      w_required = 16'h0ff0;
      if (r_fl[2].EFF_P == 3'd7)
        w_required[3:0] = 4'hf;
      if (r_fl[2].EFF_Q == 3'd7)
        w_required[15:12] = 4'hf;
    end else if (r_fl[2].LARGE_C)
      w_required = r_fl[2].HCTU ? 16'h0fc0 : 16'h0ff0;
    else
      w_required = 16'h03c0;

    if (w_active2) begin
      for (int k = 0; k < 4; k++) begin
        if ((r_mask[2][k] & w_required) != w_required)
          w_fl3.ERROR = 1'b1;
      end
    end
  end

  // Each lane computes only the next-stage arithmetic; the registers store the result.
  for (genvar lane = 0; lane < 4; lane++) begin: G_ACTIVITY_NEXT
    assign w_abs2[lane] = abs_line(r_diff1[lane]);
    assign w_sa3[lane] = long_line(r_abs2[lane], r_fl[2]);
    assign w_line4[lane] = sum_line(r_sa3[lane]);
  end

  // E4 selects the component threshold table outputs.
  assign w_beta4 = (r_comp[3] == COMP_Y) ? w_beta_y : w_beta_c;
  assign w_tc4 = (r_comp[3] == COMP_Y) ? w_tc_y : w_tc_c;

  // E5 aggregates the two endpoints for each segment.
  assign w_thr5 = make_thr(r_beta4, r_tc4);
  assign w_seg5[0] = sum_seg(r_line4[0], (r_comp[4] == COMP_Y) ? r_line4[3] : r_line4[1]);
  assign w_seg5[1] = sum_seg(r_line4[2], r_line4[3]);

  // E6 selects the component result and preserves the intermediate debug fields.
  always_comb begin
    w_result = '0;
    w_result.FL = r_fl[5];
    w_result.BS = r_bs[5];
    w_result.BETA = r_thr5.BETA;
    w_result.TC = r_thr5.TC;

    if (r_comp[5] == COMP_Y)
      w_result.CTRL0 = w_y_ctrl;
    else begin
      w_result.CTRL0 = w_c_ctrl0;
      w_result.CTRL1 = w_c_ctrl1;
    end
  end

  // The active-low reset is synchronous, as in revision r0.1.
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N)
      r_valid <= '0;
    else
      r_valid <= {r_valid[5:0], I_VALID};
  end

  // The original window, mask, and context share the same valid-qualified delay line.
  always_ff @(posedge I_CLK) begin
    if (I_RST_N && I_VALID) begin
      r_win[0] <= I_WINDOW;
      r_mask[0] <= I_PEL_VALID;
      r_ctx[0] <= I_CONTEXT;
      r_edge0 <= I_EDGE;
    end

    for (int k = 1; k <= 6; k++) begin
      if (I_RST_N && r_valid[k-1]) begin
        r_win[k] <= r_win[k-1];
        r_mask[k] <= r_mask[k-1];
        r_ctx[k] <= r_ctx[k-1];
      end
    end
  end

  // Each calculation array has one sequential owner across E1 through E5.
  always_ff @(posedge I_CLK) begin
    // E1 stores the primitive calculations.
    if (I_RST_N && r_valid[0]) begin
      r_fl[1] <= w_fl1;
      r_comp[1] <= r_edge0.COMP;
      r_intra1 <= r_edge0.P.IS_INTRA | r_edge0.Q.IS_INTRA;
      r_cbf1 <= w_cbf_p | w_cbf_q;
      r_dx1 <= w_dx1;
      r_dy1 <= w_dy1;
      r_qpsum1 <= w_qpsum1;
      r_bo1 <= r_edge0.BETA_OFF;
      r_to1 <= r_edge0.TC_OFF;
      for (int k = 0; k < 4; k++)
        r_diff1[k] <= w_diff1[k];
    end

    // E2 stores the boundary strength and absolute activity.
    if (I_RST_N && r_valid[1]) begin
      r_fl[2] <= r_fl[1];
      r_comp[2] <= r_comp[1];
      r_bs[2] <= w_bs2;
      r_bs_c1[2] <= w_bs_c1;
      r_qp2 <= w_qp2;
      r_bo2 <= r_bo1;
      r_to2 <= r_to1;
      for (int k = 0; k < 4; k++)
        r_abs2[k] <= w_abs2[k];
    end

    // E3 stores the clipped table indices and long activity.
    if (I_RST_N && r_valid[2]) begin
      r_fl[3] <= w_fl3;
      r_comp[3] <= r_comp[2];
      r_bs[3] <= r_bs[2];
      r_bs_c1[3] <= r_bs_c1[2];
      r_bi3 <= w_bi3;
      r_ti3 <= w_ti3;
      for (int k = 0; k < 4; k++)
        r_sa3[k] <= w_sa3[k];
    end

    // E4 stores the threshold values and line aggregates.
    if (I_RST_N && r_valid[3]) begin
      r_fl[4] <= r_fl[3];
      r_comp[4] <= r_comp[3];
      r_bs[4] <= r_bs[3];
      r_bs_c1[4] <= r_bs_c1[3];
      r_beta4 <= w_beta4;
      r_tc4 <= w_tc4;
      for (int k = 0; k < 4; k++)
        r_line4[k] <= w_line4[k];
    end

    // E5 stores the segment aggregates and decision thresholds.
    if (I_RST_N && r_valid[4]) begin
      r_fl[5] <= r_fl[4];
      r_comp[5] <= r_comp[4];
      r_bs[5] <= r_bs[4];
      r_bs_c1[5] <= r_bs_c1[4];
      r_thr5 <= w_thr5;
      r_seg5[0] <= w_seg5[0];
      r_seg5[1] <= w_seg5[1];
    end
  end

  // E6 stores the selected filtering decision.
  always_ff @(posedge I_CLK) begin
    if (I_RST_N && r_valid[5])
      r_result <= w_result;
  end

  assign O_VALID = r_valid[6];
  assign O_WINDOW = r_win[6];
  assign O_PEL_VALID = r_mask[6];
  assign O_CONTEXT = r_ctx[6];
  assign O_RESULT = r_result;

endmodule: DBF_FD_TOP
