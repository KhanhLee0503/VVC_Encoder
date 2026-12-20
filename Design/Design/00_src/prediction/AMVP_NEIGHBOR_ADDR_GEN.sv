//-----------------------------------------------------------
// Description: Combinational spatial neighbor coordinate
// generator for translational AMVP (A0/A1/B0/B1/B2).
// Input CU geometry must be legal and in picture. Boundary
// checks and memory selection remain in SPATIAL_MV_RD_ROUTER.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_NEIGHBOR_ADDR_GEN
  import AMVP_PKG::*;
(
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_X,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_Y,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_WIDTH,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_HEIGHT,
  input               [2:0]                      I_CAND_ID,
  output logic                                   O_CAND_ID_VALID,
  output logic signed [PARA_GLOBAL_COORD_WD-1:0] O_NEIGHBOR_X,
  output logic signed [PARA_GLOBAL_COORD_WD-1:0] O_NEIGHBOR_Y
);

  localparam int                                  PARA_EXT_COORD_WD = PARA_GLOBAL_COORD_WD + 1;
  localparam logic signed [PARA_EXT_COORD_WD-1:0] PARA_ONE          = PARA_EXT_COORD_WD'(1);

  logic signed [PARA_EXT_COORD_WD-1:0] w_x, w_y, w_width, w_height;
  logic signed [PARA_EXT_COORD_WD-1:0] w_left, w_above;
  logic signed [PARA_EXT_COORD_WD-1:0] w_right, w_bottom;
  logic signed [PARA_EXT_COORD_WD-1:0] w_neighbor_x, w_neighbor_y;

  assign w_x      = $signed({I_CU_X[PARA_GLOBAL_COORD_WD-1], I_CU_X});
  assign w_y      = $signed({I_CU_Y[PARA_GLOBAL_COORD_WD-1], I_CU_Y});
  // Width and height are UNSIGNED. Zero-extend before signed arithmetic.
  assign w_width  = $signed({{(PARA_EXT_COORD_WD-PARA_CU_SIZE_WD){1'b0}}, I_CU_WIDTH});
  assign w_height = $signed({{(PARA_EXT_COORD_WD-PARA_CU_SIZE_WD){1'b0}}, I_CU_HEIGHT});
  assign w_left   = w_x - PARA_ONE;
  assign w_above  = w_y - PARA_ONE;
  assign w_right  = w_x + w_width;
  assign w_bottom = w_y + w_height;

  always_comb begin
    O_CAND_ID_VALID = 1'b1;
    w_neighbor_x    = '0;
    w_neighbor_y    = '0;
    unique casez (I_CAND_ID)
      CAND_A0: begin
        w_neighbor_x = w_left;
        w_neighbor_y = w_bottom;
      end
      CAND_A1: begin
        w_neighbor_x = w_left;
        w_neighbor_y = w_bottom - PARA_ONE;
      end
      CAND_B0: begin
        w_neighbor_x = w_right;
        w_neighbor_y = w_above;
      end
      CAND_B1: begin
        w_neighbor_x = w_right - PARA_ONE;
        w_neighbor_y = w_above;
      end
      CAND_B2: begin
        w_neighbor_x = w_left;
        w_neighbor_y = w_above;
      end
      default: O_CAND_ID_VALID = 1'b0;
    endcase
  end

  // For legal Full-HD CU inputs, results are in [-1,1920]
  // and [-1,1080], both exactly representable as signed 12-bit.
  // No clipping: the router must see the actual outside-picture coordinate.
  assign O_NEIGHBOR_X = w_neighbor_x[PARA_GLOBAL_COORD_WD-1:0];
  assign O_NEIGHBOR_Y = w_neighbor_y[PARA_GLOBAL_COORD_WD-1:0];
endmodule: AMVP_NEIGHBOR_ADDR_GEN
