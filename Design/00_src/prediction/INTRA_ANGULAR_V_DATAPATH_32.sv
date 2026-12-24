//-----------------------------------------------------------
// Description: Native vertical angular predictor. Eight direct row
// projections, compact shared row windows, eight clusters of four lanes.
// Five fixed stages; the caller reserves output capacity before issue.
// Width, angle, filter family, component and bank are candidate-static.
// No projection cache. Reset/clear only validity; invalid lanes emit zero.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_ANGULAR_V_DATAPATH_32 # (
  parameter int unsigned PARA_NATIVE_LANES = 32
)
(
  input                     I_CLK,
  input                     I_RESETN,
  input                     I_CLEAR,
  input                     I_VALID,
  input        [2:0]        I_WIDTH_CODE,
  input                     I_LUMA,
  input        [4:0]        I_X_BASE,
  input        [4:0]        I_Y_BASE,
  input        [PARA_NATIVE_LANES-1:0]       I_MASK,
  input signed [10:0]       I_ANGLE,
  input                     I_INTERP_FILTER_FLAG,
  input        [969:0]      I_EXT_REF,
  output logic              O_VALID,
  output logic [10*PARA_NATIVE_LANES-1:0]      O_PRED
);

  localparam integer PARA_ROW_NUM    = PARA_NATIVE_LANES/4;
  localparam integer PARA_WINDOW_NUM = PARA_NATIVE_LANES+3*PARA_ROW_NUM;
  localparam integer PARA_CLUSTER_NUM = PARA_NATIVE_LANES/4;
  localparam integer PARA_CLUSTER_LANES = 4;

  logic [4:0]  r_valid;
  logic [PARA_NATIVE_LANES-1:0] r_mask [0:4];
  logic [5:0]  w_width;
  logic [5:0]  w_window_count;
  logic [PARA_ROW_NUM-1:0] w_row_active;
  logic [4:0] r_x_base1;
  logic [5:0] w_span;
  logic signed [10:0] r_idx1 [0:PARA_ROW_NUM-1];
  logic [4:0] r_phase1 [0:PARA_ROW_NUM-1];
  logic [4:0] r_phase2 [0:PARA_ROW_NUM-1];
  logic [31:0] r_coeff2 [0:PARA_ROW_NUM-1];
  logic [9:0] r_window2 [0:PARA_WINDOW_NUM-1];

  assign w_width = 6'd1 << I_WIDTH_CODE;
  assign O_VALID = r_valid[4];

  assign w_span = (w_width > PARA_NATIVE_LANES) ? 6'(PARA_NATIVE_LANES) : w_width;
  assign w_window_count = 6'(PARA_NATIVE_LANES + 3*(PARA_NATIVE_LANES >> ((w_width > PARA_NATIVE_LANES) ? $clog2(PARA_NATIVE_LANES) : I_WIDTH_CODE)));
  always_ff @(posedge I_CLK) begin
    if (I_VALID) r_x_base1 <= I_X_BASE;
  end

  // Logical reference index [-32,64] maps to physical [0,96].
  function automatic logic [6:0] physical(input logic signed [10:0] idx);
    if (idx < -11'sd32)
      return 7'd0;
    if (idx > 11'sd64)
      return 7'd96;
    return 7'(idx + 11'sd32);
  endfunction

  // S1: one signed projection per distinct row, shared by all columns.
  // S2: one coefficient tuple per row, aligned with the window register.
  for (genvar gen_row = 0; gen_row < PARA_ROW_NUM; gen_row = gen_row + 1) begin: GEN_ROW
    logic [8:0] w_first_lane;
    logic w_active;
    logic signed [6:0] w_factor;
    logic signed [17:0] w_product;
    logic signed [7:0] w_c0, w_c1, w_c2, w_c3;

    assign w_first_lane = 9'(gen_row * int'(w_span));
    always_comb begin
      w_active = 1'b0;
      if (w_first_lane < PARA_NATIVE_LANES)
        w_active = r_mask[0][w_first_lane];
    end

    assign w_row_active[gen_row] = w_active;
    assign w_factor = $signed({2'b00,I_Y_BASE}) + 7'(gen_row+1);
    assign w_product = w_factor * I_ANGLE;

    INTRA_ANGULAR_COEFF_LUT u_coeff (
      .I_IFACT(r_phase1[gen_row]),
      .I_INTERP_FILTER_FLAG(I_INTERP_FILTER_FLAG),
      .O_COEFF_0(w_c0),
      .O_COEFF_1(w_c1),
      .O_COEFF_2(w_c2),
      .O_COEFF_3(w_c3)
    );

    always_ff @(posedge I_CLK) begin
      if (I_VALID) begin
        r_idx1[gen_row]   <= 11'(w_product >>> 5);
        r_phase1[gen_row] <= w_product[4:0];
      end
    end

    always_ff @(posedge I_CLK) begin
      if (r_valid[0] && w_row_active[gen_row]) begin
        r_phase2[gen_row] <= r_phase1[gen_row];
        r_coeff2[gen_row] <= {w_c3,w_c2,w_c1,w_c0};
      end
    end
  end

  // S2: each row owns W+3 contiguous slots. Slot-to-row and column
  // expressions use genvar constants, so no runtime division/modulo.
  // Complete 56-slot pool: W4=8*7, W8=4*11, W16=2*19, W32=1*35.
  for (genvar gen_win = 0; gen_win < PARA_WINDOW_NUM; gen_win = gen_win + 1) begin: GEN_WINDOW
    logic [2:0] w_row;
    logic [5:0] w_col;
    logic signed [10:0] w_index;
    logic [6:0] w_addr;
    logic w_slot_valid;

    always_comb begin
      w_row = 3'd0;
      w_col = 6'd0;
      unique casez (I_WIDTH_CODE)
        3'd2: begin w_row = 3'(gen_win/(((PARA_NATIVE_LANES < 4) ? PARA_NATIVE_LANES : 4)+3));  w_col = 6'(gen_win%(((PARA_NATIVE_LANES < 4) ? PARA_NATIVE_LANES : 4)+3));  end
        3'd3: begin w_row = 3'(gen_win/(((PARA_NATIVE_LANES < 8) ? PARA_NATIVE_LANES : 8)+3)); w_col = 6'(gen_win%(((PARA_NATIVE_LANES < 8) ? PARA_NATIVE_LANES : 8)+3)); end
        3'd4: begin w_row = 3'(gen_win/(((PARA_NATIVE_LANES < 16) ? PARA_NATIVE_LANES : 16)+3)); w_col = 6'(gen_win%(((PARA_NATIVE_LANES < 16) ? PARA_NATIVE_LANES : 16)+3)); end
        3'd5: begin w_row = 3'(gen_win/(((PARA_NATIVE_LANES < 32) ? PARA_NATIVE_LANES : 32)+3)); w_col = 6'(gen_win%(((PARA_NATIVE_LANES < 32) ? PARA_NATIVE_LANES : 32)+3)); end
        default: ;
      endcase
    end

    assign w_index = r_idx1[w_row] + $signed({6'd0,r_x_base1}) + $signed({5'd0,w_col});
    assign w_addr = physical(w_index);
    assign w_slot_valid = (gen_win < int'(w_window_count)) && w_row_active[w_row] &&
                          (I_LUMA || ((w_col != 6'd0) && (w_col <= w_span + 6'd1)));

    always_ff @(posedge I_CLK) begin
      if (r_valid[0])
        r_window2[gen_win] <= w_slot_valid ? I_EXT_REF[10*w_addr +: 10] : 10'd0;
    end
  end

  // S3 products, S4 rounded sum, S5 shift and clip.
  // For lane l, the shared row window starts at (W+3)*(l/W).
  // Tap zero is slot l+3*(l/W); chroma uses taps one and two.
  for (genvar gen_cluster = 0; gen_cluster < PARA_CLUSTER_NUM; gen_cluster = gen_cluster + 1) begin: GEN_CLUSTER
    for (genvar gen_lane = 0; gen_lane < PARA_CLUSTER_LANES; gen_lane = gen_lane + 1) begin: GEN_LANE
      localparam integer PARA_LANE = gen_cluster*PARA_CLUSTER_LANES+gen_lane;
      logic [2:0] w_row;
      logic [5:0] w_slot;
      logic [4:0] w_phase;
      logic [31:0] w_coeff;
      logic signed [10:0] w_l_ref [0:3];
      logic signed [7:0] w_l_coeff [0:3];
      logic signed [18:0] r_l_prod3 [0:3];
      logic signed [19:0] w_pair0,w_pair1;
      logic signed [20:0] w_l_sum,r_l_sum4,w_l_shift;
      logic [9:0] w_c_ref1,w_c_ref2,r_c_bypass3,r_c_bypass4;
      logic [5:0] w_c_weight0,w_c_weight1;
      logic r_c_zero3,r_c_zero4;
      logic [15:0] r_c_prod0_3,r_c_prod1_3;
      logic [16:0] r_c_sum4;
      logic [9:0] w_l_pixel,w_c_pixel,r_pixel5;

      assign w_row = 3'(PARA_LANE >> I_WIDTH_CODE);
      assign w_slot = 6'(PARA_LANE) + 6'({3'd0,w_row}*6'd3);
      assign w_phase = r_phase2[w_row];
      assign w_coeff = r_coeff2[w_row];

      for (genvar gen_tap = 0; gen_tap < 4; gen_tap = gen_tap + 1) begin: GEN_TAP
        assign w_l_ref[gen_tap] = $signed({1'b0,r_window2[w_slot+6'(gen_tap)]});
        assign w_l_coeff[gen_tap] = $signed(w_coeff[8*gen_tap +:8]);
      end

      assign w_c_ref1 = r_window2[w_slot+6'd1];
      assign w_c_ref2 = r_window2[w_slot+6'd2];
      assign w_c_weight0 = 6'd32 - {1'b0,w_phase};
      assign w_c_weight1 = {1'b0,w_phase};

      assign w_pair0 = $signed({r_l_prod3[0][18],r_l_prod3[0]}) +
                        $signed({r_l_prod3[1][18],r_l_prod3[1]});
      assign w_pair1 = $signed({r_l_prod3[2][18],r_l_prod3[2]}) +
                        $signed({r_l_prod3[3][18],r_l_prod3[3]});
      assign w_l_sum = $signed({w_pair0[19],w_pair0}) +
                        $signed({w_pair1[19],w_pair1}) + 21'sd32;
      assign w_l_shift = r_l_sum4 >>> 6;
      assign w_l_pixel = (w_l_shift < 21'sd0) ? 10'd0 :
                          (w_l_shift > 21'sd1023) ? 10'd1023 : w_l_shift[9:0];
      assign w_c_pixel = r_c_zero4 ? r_c_bypass4 : r_c_sum4[14:5];

      always_ff @(posedge I_CLK) begin
        if (r_valid[1] && r_mask[1][PARA_LANE]) begin
          if (I_LUMA) begin
            for (integer t = 0; t < 4; t = t + 1)
              r_l_prod3[t] <= w_l_ref[t] * w_l_coeff[t];
          end else begin
            r_c_prod0_3 <= w_c_ref1 * w_c_weight0;
            r_c_prod1_3 <= w_c_ref2 * w_c_weight1;
            r_c_bypass3 <= w_c_ref1;
            r_c_zero3 <= (w_phase == 5'd0);
          end
        end
      end

      always_ff @(posedge I_CLK) begin
        if (r_valid[2] && r_mask[2][PARA_LANE]) begin
          if (I_LUMA)
            r_l_sum4 <= w_l_sum;
          else begin
            r_c_sum4 <= {1'b0,r_c_prod0_3} + {1'b0,r_c_prod1_3} + 17'd16;
            r_c_bypass4 <= r_c_bypass3;
            r_c_zero4 <= r_c_zero3;
          end
        end
      end

      always_ff @(posedge I_CLK) begin
        if (r_valid[3])
          r_pixel5 <= r_mask[3][PARA_LANE] ? (I_LUMA ? w_l_pixel : w_c_pixel) : 10'd0;
      end

      assign O_PRED[10*PARA_LANE +:10] = O_VALID ? r_pixel5 : 10'd0;
    end
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_valid <= '0;
    else if (I_CLEAR)
      r_valid <= '0;
    else
      r_valid <= {r_valid[3:0],I_VALID};
  end

  always_ff @(posedge I_CLK) begin
    if (I_VALID)
      r_mask[0] <= I_MASK;
    for (integer s = 1; s < 5; s = s + 1)
      if (r_valid[s-1])
        r_mask[s] <= r_mask[s-1];
  end

endmodule: INTRA_ANGULAR_V_DATAPATH_32
