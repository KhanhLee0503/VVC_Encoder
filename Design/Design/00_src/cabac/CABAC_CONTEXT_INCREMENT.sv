//-----------------------------------------------------------
// Description: This module derives context increments for the supported
// syntax families and checks explicitly supplied residual increments.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CONTEXT_INCREMENT
  import CABAC_CONTEXT_DATA_PKG::*;
(
  input        [6:0]  I_FAMILY,
  input        [32:0] I_BIN_INDEX,
  input        [2:0]  I_LOG2_W,
  input        [2:0]  I_LOG2_H,
  input        [2:0]  I_QT_DEPTH,
  input        [1:0]  I_MT_DEPTH,
  input        [5:0]  I_SPLIT_MASK,
  input               I_MASK_VALID,
  input               I_VERTICAL,
  input               I_SPATIAL_VALID,
  input               I_LEFT_VALID,
  input        [13:0] I_LEFT_META,
  input               I_ABOVE_VALID,
  input        [13:0] I_ABOVE_META,
  input               I_PREV_CBF,
  input               I_ISP,
  input               I_MVD_GT1,
  input        [1:0]  I_CBF_MASK,
  input               I_RESIDUAL_VALID,
  input        [15:0] I_RESIDUAL_INC,
  output logic [15:0] O_CTX_INC,
  output logic        O_VALID
);

  logic [2:0] w_num_split, w_adjusted;
  logic [1:0] w_hor, w_ver;
  logic [1:0] w_small, w_deeper;
  logic [2:0] w_dep_above, w_dep_left;
  logic       w_geometry, w_partition, w_spatial;

  // Mask bit order is no-split, QT, BH, BV, TH, TV, from LSB to MSB.
  assign w_hor       = {1'b0,I_SPLIT_MASK[2]} + {1'b0,I_SPLIT_MASK[4]};
  assign w_ver       = {1'b0,I_SPLIT_MASK[3]} + {1'b0,I_SPLIT_MASK[5]};
  assign w_num_split = {1'b0,I_SPLIT_MASK[1],1'b0} + {1'b0,w_hor} + {1'b0,w_ver};
  assign w_adjusted  = (w_num_split == 3'd0) ? 3'd0 : (w_num_split - 3'd1);
  assign w_small     = {1'b0,(I_LEFT_VALID && I_LEFT_META[10:8] < I_LOG2_H)} +
                    {1'b0,(I_ABOVE_VALID && I_ABOVE_META[13:11] < I_LOG2_W)};
  assign w_deeper    = {1'b0,(I_LEFT_VALID && I_LEFT_META[7:5] > I_QT_DEPTH)} +
                       {1'b0,(I_ABOVE_VALID && I_ABOVE_META[7:5] > I_QT_DEPTH)};
  // For power-of-two sizes, integer division is zero if the divisor is larger.
  // Encode zero as 0 and every nonzero quotient as its logarithm plus one.
  assign w_dep_above = (I_LOG2_W < I_ABOVE_META[13:11]) ? 3'd0 :
                        (I_LOG2_W - I_ABOVE_META[13:11] + 3'd1);
  assign w_dep_left  = (I_LOG2_H < I_LEFT_META[10:8]) ? 3'd0 :
                       (I_LOG2_H - I_LEFT_META[10:8] + 3'd1);
  assign w_geometry  = (I_LOG2_W >= 3'd3) && (I_LOG2_H >= 3'd3);
  assign w_spatial   = I_SPATIAL_VALID && w_geometry;
  assign w_partition = w_spatial && I_MASK_VALID;

  always_comb begin
    O_CTX_INC = '0;
    O_VALID   = 1'b1;
    unique casez (I_FAMILY)
      PARA_FAMILY_SPLITFLAG: begin
        O_CTX_INC = 16'(w_small) + 16'(w_adjusted[2:1]) + (16'(w_adjusted[2:1]) << 1);
        O_VALID   = w_partition && I_SPLIT_MASK[0] && (w_num_split != 3'd0);
      end
      PARA_FAMILY_SPLITQTFLAG: begin
        O_CTX_INC = 16'(w_deeper) + ((I_QT_DEPTH >= 3'd2) ? 16'd3 : 16'd0);
        O_VALID   = w_partition && I_SPLIT_MASK[1] && ((w_hor != 0) || (w_ver != 0));
      end
      PARA_FAMILY_SPLITHVFLAG: begin
        if (w_ver < w_hor)
          O_CTX_INC = 16'd3;
        else if (w_ver > w_hor)
          O_CTX_INC = 16'd4;
        else if (I_LEFT_VALID && I_ABOVE_VALID) begin
          if (w_dep_above < w_dep_left)
            O_CTX_INC = 16'd1;
          else if (w_dep_above > w_dep_left)
            O_CTX_INC = 16'd2;
        end
        O_VALID = w_partition && (w_hor != 0) && (w_ver != 0);
      end
      PARA_FAMILY_SPLIT12FLAG: begin
        O_CTX_INC = (I_VERTICAL ? 16'd2 : 16'd0) + ((I_MT_DEPTH <= 2'd1) ? 16'd1 : 16'd0);
        O_VALID   = w_partition && (I_VERTICAL ? (w_ver == 2'd2) : (w_hor == 2'd2));
      end
      PARA_FAMILY_MODECONSFLAG, PARA_FAMILY_PREDMODE: begin
        O_CTX_INC = 16'((I_LEFT_VALID && I_LEFT_META[4]) || (I_ABOVE_VALID && I_ABOVE_META[4]));
        O_VALID   = w_spatial;
      end
      PARA_FAMILY_SKIPFLAG: begin
        O_CTX_INC = 16'(I_LEFT_VALID && I_LEFT_META[3]) + 16'(I_ABOVE_VALID && I_ABOVE_META[3]);
        O_VALID   = w_spatial;
      end
      PARA_FAMILY_MIPFLAG: begin
        O_CTX_INC = 16'(I_LEFT_VALID && I_LEFT_META[2]) + 16'(I_ABOVE_VALID && I_ABOVE_META[2]);
        if (({1'b0,I_LOG2_W} > ({1'b0,I_LOG2_H} + 4'd1)) ||
            ({1'b0,I_LOG2_H} > ({1'b0,I_LOG2_W} + 4'd1)))
          O_CTX_INC = 16'd3;
        O_VALID = w_spatial;
      end
      PARA_FAMILY_IBCFLAG: begin
        O_CTX_INC = 16'(I_LEFT_VALID && I_LEFT_META[1]) + 16'(I_ABOVE_VALID && I_ABOVE_META[1]);
        O_VALID   = w_spatial;
      end
      PARA_FAMILY_AFFINEFLAG, PARA_FAMILY_SUBBLOCKMERGEFLAG: begin
        O_CTX_INC = 16'(I_LEFT_VALID && I_LEFT_META[0]) + 16'(I_ABOVE_VALID && I_ABOVE_META[0]);
        O_VALID   = w_spatial;
      end
      PARA_FAMILY_QTCBF_0: begin
        O_CTX_INC = I_ISP ? (16'd2 + 16'(I_PREV_CBF)) : 16'd0;
      end
      PARA_FAMILY_QTCBF_1: O_CTX_INC = 16'd0;
      PARA_FAMILY_QTCBF_2: O_CTX_INC = 16'(I_PREV_CBF);
      PARA_FAMILY_INTRALUMAPLANARFLAG: O_CTX_INC = 16'(!I_ISP);
      PARA_FAMILY_MVD: O_CTX_INC = 16'(I_MVD_GT1);
      PARA_FAMILY_MTSIDX: begin
        O_CTX_INC = 16'(I_BIN_INDEX);
        O_VALID   = (I_BIN_INDEX <= 33'd3);
      end
      PARA_FAMILY_JOINTCBCRFLAG: begin
        O_CTX_INC = {14'd0,I_CBF_MASK} - 16'd1;
        O_VALID   = (I_CBF_MASK != 2'd0);
      end
      PARA_FAMILY_MERGEFLAG, PARA_FAMILY_INTRALUMAMPMFLAG,
      PARA_FAMILY_CCLMMODEFLAG, PARA_FAMILY_CCLMMODEIDX,
      PARA_FAMILY_INTRACHROMAPREDMODE, PARA_FAMILY_QTROOTCBF,
      PARA_FAMILY_MVPIDX: O_CTX_INC = 16'd0;
      PARA_FAMILY_SIGCOEFFGROUP_0, PARA_FAMILY_SIGCOEFFGROUP_1,
      PARA_FAMILY_SIGFLAG_0, PARA_FAMILY_SIGFLAG_1, PARA_FAMILY_SIGFLAG_2,
      PARA_FAMILY_SIGFLAG_3, PARA_FAMILY_SIGFLAG_4, PARA_FAMILY_SIGFLAG_5,
      PARA_FAMILY_PARFLAG_0, PARA_FAMILY_PARFLAG_1,
      PARA_FAMILY_GTXFLAG_0, PARA_FAMILY_GTXFLAG_1, PARA_FAMILY_GTXFLAG_2, PARA_FAMILY_GTXFLAG_3,
      PARA_FAMILY_LASTX_0, PARA_FAMILY_LASTX_1, PARA_FAMILY_LASTY_0, PARA_FAMILY_LASTY_1: begin
        O_CTX_INC = I_RESIDUAL_INC;
        O_VALID   = I_RESIDUAL_VALID;
      end
      default: O_VALID = 1'b0;
    endcase
  end
endmodule: CABAC_CONTEXT_INCREMENT
