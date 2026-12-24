//-----------------------------------------------------------
// Description: This module validates component geometry and
// reconstructs parameterized compact-raster lane coordinates from a group ID.
// No state, memory transaction, divider, or multiplier is required.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_GROUP_COORDINATE_DECODER #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1
)
(
  input        [1:0]   I_COMPONENT_ID,
  input        [2:0]   I_WIDTH_CODE,
  input        [2:0]   I_HEIGHT_CODE,
  input        [6:0]   I_TU_X,
  input        [6:0]   I_TU_Y,
  input        [PARA_GROUP_ID_WD-1:0] I_GROUP_ID,
  output logic         O_GEOMETRY_OK,
  output logic         O_GROUP_OK,
  output logic [PARA_GROUP_COUNT_WD-1:0] O_GROUP_COUNT,
  output logic [10:0]  O_SAMPLE_COUNT,
  output logic [PARA_NATIVE_LANES-1:0] O_LANE_MASK,
  output logic [5*PARA_NATIVE_LANES-1:0] O_LANE_X,
  output logic [5*PARA_NATIVE_LANES-1:0] O_LANE_Y
);

  logic [7:0]  w_width;
  logic [7:0]  w_height;
  logic [8:0]  w_x_end;
  logic [8:0]  w_y_end;
  logic [8:0]  w_limit;
  logic [10:0] w_area;
  logic [PARA_GROUP_COUNT_WD-1:0] w_groups;
  logic        w_size_ok;
  logic        w_alignment_ok;

  assign w_width  = 8'd1 << I_WIDTH_CODE;
  assign w_height = 8'd1 << I_HEIGHT_CODE;
  assign w_x_end  = {2'b0, I_TU_X} + {1'b0, w_width};
  assign w_y_end  = {2'b0, I_TU_Y} + {1'b0, w_height};
  assign w_limit  = (I_COMPONENT_ID == 2'd0) ? 9'd128 : 9'd64;
  assign w_area   = 11'd1 << ({1'b0, I_WIDTH_CODE} + {1'b0, I_HEIGHT_CODE});
  assign w_groups = PARA_GROUP_COUNT_WD'((w_area + 11'(PARA_NATIVE_LANES-1)) >> PARA_LANE_LOG2);

  always_comb begin
    w_size_ok      = 1'b0;
    w_alignment_ok = 1'b0;

    unique casez (I_COMPONENT_ID)
      2'd0: begin
        w_size_ok      = (I_WIDTH_CODE >= 3'd3) && (I_WIDTH_CODE <= 3'd5) &&
                         (I_HEIGHT_CODE >= 3'd3) && (I_HEIGHT_CODE <= 3'd5);
        w_alignment_ok = (I_TU_X[2:0] == 3'd0) && (I_TU_Y[2:0] == 3'd0);
      end

      2'd1, 2'd2: begin
        w_size_ok      = (I_WIDTH_CODE >= 3'd2) && (I_WIDTH_CODE <= 3'd4) &&
                         (I_HEIGHT_CODE >= 3'd2) && (I_HEIGHT_CODE <= 3'd4);
        w_alignment_ok = (I_TU_X[1:0] == 2'd0) && (I_TU_Y[1:0] == 2'd0);
      end

      default: begin
        w_size_ok      = 1'b0;
        w_alignment_ok = 1'b0;
      end
    endcase
  end

  assign O_GEOMETRY_OK  = w_size_ok && w_alignment_ok &&
                          (w_x_end <= w_limit) && (w_y_end <= w_limit);
  assign O_SAMPLE_COUNT = O_GEOMETRY_OK ? w_area : 11'd0;
  assign O_GROUP_COUNT  = O_GEOMETRY_OK ? w_groups : '0;
  assign O_GROUP_OK     = O_GEOMETRY_OK && ({1'b0, I_GROUP_ID} < w_groups);

  for (genvar g = 0; g < PARA_NATIVE_LANES; g++) begin : G_LANE
    localparam logic [PARA_LANE_LOG2-1:0] PARA_LANE = PARA_LANE_LOG2'(g);
    logic [9:0] w_linear;
    logic [4:0] w_x;
    logic [4:0] w_y;

    assign w_linear = {I_GROUP_ID, PARA_LANE};
    assign O_LANE_MASK[g] = O_GROUP_OK && ({1'b0, w_linear} < w_area);

    always_comb begin
      w_x = '0;
      w_y = '0;

      unique casez (I_WIDTH_CODE)
        3'd2: begin
          w_x = {3'b0, w_linear[1:0]};
          w_y = w_linear[6:2];
        end

        3'd3: begin
          w_x = {2'b0, w_linear[2:0]};
          w_y = w_linear[7:3];
        end

        3'd4: begin
          w_x = {1'b0, w_linear[3:0]};
          w_y = w_linear[8:4];
        end

        3'd5: begin
          w_x = w_linear[4:0];
          w_y = w_linear[9:5];
        end

        default: begin
          w_x = '0;
          w_y = '0;
        end
      endcase
    end

    assign O_LANE_X[5*g +: 5] = O_LANE_MASK[g] ? w_x : 5'd0;
    assign O_LANE_Y[5*g +: 5] = O_LANE_MASK[g] ? w_y : 5'd0;
  end


  // Elaboration-time configuration check. No runtime lane selection.
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin : GEN_INVALID_LANES
    initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
  end

endmodule: INTRA_GROUP_COORDINATE_DECODER
