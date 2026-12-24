//-----------------------------------------------------------
// Description: Shared parameterized PDPC engine. Runtime context
// selects reference banks and inverse-angle machinery.
// Four elastic stages preserve uniform bypass latency and metadata.
// One candidate context is immutable until the final output transfer.
//-----------------------------------------------------------
`timescale 1ns/1ps
module INTRA_PDPC_SHARED_ENGINE_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10-PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD+1
) (
  input                      I_CLK,
  input                      I_RESETN,
  input                      I_ABORT,
  input                      I_START_VALID,
  output logic               O_START_READY,
  input        [44:0]        I_START_OWNER,
  input        [1:0]         I_START_CANDIDATE_ID,
  input        [1:0]         I_START_CORE_SELECT,
  input        [2:0]         I_WIDTH_CODE,
  input        [2:0]         I_HEIGHT_CODE,
  input signed [7:0]         I_MAPPED_MODE,
  input        [14:0]        I_INV_ANGLE_ABS,
  input        [1023:0]      I_TOP_REF,
  input        [1023:0]      I_LEFT_REF,
  input        [15:0]        I_TL_REF,
  input                      I_VALID,
  output logic               O_READY,
  input        [10*PARA_NATIVE_LANES-1:0]       I_PRED_SAMPLE,
  input        [44:0]        I_OWNER,
  input        [1:0]         I_CANDIDATE_ID,
  input        [1:0]         I_CORE_SELECT,
  input        [PARA_GROUP_ID_WD-1:0]         I_GROUP_ID,
  input        [PARA_NATIVE_LANES-1:0]        I_LANE_MASK,
  input                      I_FIRST,
  input                      I_LAST,
  output logic               O_VALID,
  input                      I_READY,
  output logic [10*PARA_NATIVE_LANES-1:0]       O_PRED_SAMPLE,
  output logic [44:0]        O_OWNER,
  output logic [1:0]         O_CANDIDATE_ID,
  output logic [1:0]         O_CORE_SELECT,
  output logic [PARA_GROUP_ID_WD-1:0]         O_GROUP_ID,
  output logic [PARA_NATIVE_LANES-1:0]        O_LANE_MASK,
  output logic               O_FIRST,
  output logic               O_LAST,
  output logic signed [7:0]  O_MAPPED_MODE,
  output logic               O_BUSY,
  output logic               O_DONE,
  output logic               O_ERROR
);
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin: GEN_INVALID_LANES
    initial $fatal(1,"Unsupported PARA_NATIVE_LANES");
  end

  localparam [2:0] PARA_MODE_REG = 3'd1;
  localparam [2:0] PARA_MODE_HOR = 3'd2;
  localparam [2:0] PARA_MODE_VER = 3'd3;
  localparam [2:0] PARA_MODE_AH  = 3'd4;
  localparam [2:0] PARA_MODE_AV  = 3'd5;
  localparam logic [2:0] PARA_WEIGHT_ZERO = 3'd7;

  typedef enum logic [1:0] {ST_IDLE, ST_RUN, ST_DRAIN, ST_DONE} state_t;
  typedef struct packed {
    logic [PARA_GROUP_ID_WD-1:0] group_id;
    logic [PARA_NATIVE_LANES-1:0] mask;
    logic first;
    logic last;
  } meta_t;

  state_t r_current_state, w_next_state;
  logic r_error;
  logic [44:0] r_owner;
  logic [1:0] r_candidate, r_core;
  logic signed [7:0] r_mode;
  logic [2:0] r_wc;
  logic [5:0] r_width;
  logic [6:0] r_ref_width, r_ref_height;
  logic [PARA_GROUP_COUNT_WD-1:0] r_group_count;
  logic [10:0] r_area;
  logic [PARA_GROUP_ID_WD-1:0] r_next_group;
  logic [2:0] r_pdpc_mode, w_pdpc_mode;
  logic [1:0] r_scale, w_scale;
  logic w_pdpc_enable;
  logic [14:0] r_inv;
  logic [639:0] w_top_bank, w_left_bank;
  logic [9:0] w_tl;
  logic [155:0] w_vertical_projection;
  logic w_size_ok, w_mode_ok, w_config_ok, w_start;
  logic w_fire, w_issue, w_pop, w_fault, w_group_ok;
  logic [10:0] w_area;
  logic [3:0] w_size_sum;
  logic [9:0] w_linear_base;
  logic [4:0] w_x_base, w_y_base;
  logic [PARA_NATIVE_LANES-1:0] w_expected_mask;
  logic w_expected_last;
  logic [3:0] r_valid, w_ready, w_load;
  meta_t r_meta [0:3];
  logic [2:0] w_x_exp [0:PARA_NATIVE_LANES-1];
  logic [2:0] w_y_exp [0:PARA_NATIVE_LANES/4-1];
  logic [9:0] w_column_ref [0:PARA_NATIVE_LANES-1];
  logic [9:0] w_row_ref [0:PARA_NATIVE_LANES/4-1];
  logic [12:0] w_dx [0:PARA_NATIVE_LANES/4-1];
  logic [10*PARA_NATIVE_LANES-1:0] w_result;
  logic [639:0] w_displaced_bank;
  assign w_displaced_bank = (r_core == 2'd3) ? w_left_bank : w_top_bank;

  // V1 eligibility/scale logic is used byte-for-byte.
  INTRA_PDPC_CONTROL u_control (
    .I_WIDTH_CODE(I_WIDTH_CODE), .I_HEIGHT_CODE(I_HEIGHT_CODE),
    .I_MAPPED_MODE(I_MAPPED_MODE), .I_INV_ANGLE_ABS(I_INV_ANGLE_ABS),
    .O_PDPC_ENABLE(w_pdpc_enable), .O_PDPC_MODE(w_pdpc_mode), .O_N_SCALE(w_scale)
  );

  always_comb begin
    w_size_ok = 1'b0;
    unique casez (I_START_OWNER[1:0])
      2'd0: w_size_ok = (I_WIDTH_CODE >= 3 && I_WIDTH_CODE <= 5 &&
                         I_HEIGHT_CODE >= 3 && I_HEIGHT_CODE <= 5);
      2'd1,2'd2: w_size_ok = (I_WIDTH_CODE >= 2 && I_WIDTH_CODE <= 4 &&
                             I_HEIGHT_CODE >= 2 && I_HEIGHT_CODE <= 4);
      default: w_size_ok = 1'b0;
    endcase
  end

  always_comb begin
    w_mode_ok = 1'b0;
    unique casez (I_START_CORE_SELECT)
      0: w_mode_ok = (I_MAPPED_MODE == 8'sd0);
      1: w_mode_ok = (I_MAPPED_MODE == 8'sd1);
      2: w_mode_ok = ((I_MAPPED_MODE >= -8'sd14 && I_MAPPED_MODE <= -8'sd1) ||
                       (I_MAPPED_MODE >= 8'sd2 && I_MAPPED_MODE <= 8'sd33));
      3: w_mode_ok = (I_MAPPED_MODE >= 8'sd34 && I_MAPPED_MODE <= 8'sd80);
      default: w_mode_ok = 1'b0;
    endcase
  end

  assign w_config_ok = w_size_ok && w_mode_ok;
  assign w_size_sum = {1'b0,I_WIDTH_CODE} + {1'b0,I_HEIGHT_CODE};
  assign w_area = 11'd1 << w_size_sum;
  assign O_START_READY = I_RESETN && !I_ABORT && !r_error && (r_current_state == ST_IDLE);
  assign w_start = I_START_VALID && O_START_READY;

  // Only required reference banks exist in each specialisation.
  if (1) begin: GEN_TOP_BANK
    logic [639:0] r_top;
    for (genvar g = 0; g < 64; g = g + 1) begin: GEN_TOP_SAMPLE
      always_ff @(posedge I_CLK) begin
        if (w_start && w_config_ok)
          r_top[10*g +:10] <= I_TOP_REF[16*g +:10];
      end
    end
    assign w_top_bank = r_top;
  end else begin: GEN_NO_TOP
    assign w_top_bank = '0;
  end

  if (1) begin: GEN_LEFT_BANK
    logic [639:0] r_left;
    for (genvar g = 0; g < 64; g = g + 1) begin: GEN_LEFT_SAMPLE
      always_ff @(posedge I_CLK) begin
        if (w_start && w_config_ok)
          r_left[10*g +:10] <= I_LEFT_REF[16*g +:10];
      end
    end
    assign w_left_bank = r_left;
  end else begin: GEN_NO_LEFT
    assign w_left_bank = '0;
  end

  if (1) begin: GEN_TL
    logic [9:0] r_tl;
    always_ff @(posedge I_CLK) begin
      if (w_start && w_config_ok)
        r_tl <= I_TL_REF[9:0];
    end
    assign w_tl = r_tl;
  end else begin: GEN_NO_TL
    assign w_tl = '0;
  end

  // V oblique only uses columns x < 3<<scale <= 12.
  // Constant-column products are evaluated and captured atomically at setup.
  if (1) begin: GEN_V_PROJECTION
    logic [155:0] r_projection;
    for (genvar g = 0; g < 12; g = g + 1) begin: GEN_COLUMN
      localparam logic [5:0] PARA_FACTOR = 6'(g+1);
      logic [20:0] w_product;
      logic [21:0] w_rounded;
      assign w_product = PARA_FACTOR * I_INV_ANGLE_ABS;
      assign w_rounded = {1'b0,w_product} + 22'd256;
      always_ff @(posedge I_CLK) begin
        if (w_start && w_config_ok)
          r_projection[13*g +:13] <= 13'(w_rounded >> 9);
      end
    end
    assign w_vertical_projection = r_projection;
  end else begin: GEN_NO_V_PROJECTION
    assign w_vertical_projection = '0;
  end

  function automatic logic [2:0] weight_exp(
    input logic [5:0] position,
    input logic [1:0] scale
  );
    logic [6:0] shift_count;
    shift_count = {position,1'b0} >> scale;
    if (shift_count >= 7'd6)
      return PARA_WEIGHT_ZERO;
    return 3'd5 - shift_count[2:0];
  endfunction

  function automatic logic [5:0] clamp_addr(
    input logic [12:0] index,
    input logic [6:0] count
  );
    if (count == 0)
      return 6'd0;
    if (index >= {6'd0,count})
      return 6'(count-7'd1);
    return index[5:0];
  endfunction

  function automatic logic signed [17:0] weighted(
    input logic signed [10:0] delta,
    input logic [2:0] exponent
  );
    logic signed [17:0] extended;
    extended = {{7{delta[10]}},delta};
    if (exponent > 3'd5)
      return 18'sd0;
    return extended <<< exponent;
  endfunction

  assign w_linear_base = {r_next_group,{PARA_LANE_LOG2{1'b0}}};
  assign w_x_base = w_linear_base[4:0] & 5'(r_width-6'd1);
  assign w_y_base = 5'(w_linear_base >> r_wc);
  for (genvar g = 0; g < PARA_NATIVE_LANES; g = g + 1) begin: GEN_MASK
    assign w_expected_mask[g] = ({1'b0,w_linear_base}+11'(g)) < r_area;
  end
  assign w_expected_last = ({1'b0,r_next_group}+PARA_GROUP_COUNT_WD'(1)) == r_group_count;

  // Ordinary/axial references and power-of-two weights shared across rows/columns.
  for (genvar g = 0; g < PARA_NATIVE_LANES; g = g + 1) begin: GEN_COLUMN_SHARED
    logic [4:0] w_abs_x;
    assign w_abs_x = (PARA_NATIVE_LANES == 32) ? 5'(g) : w_x_base + 5'(g);
    assign w_x_exp[g] = weight_exp({1'b0,w_abs_x},r_scale);
    assign w_column_ref[g] = w_top_bank[10*w_abs_x +:10];
  end

  for (genvar g = 0; g < PARA_NATIVE_LANES/4; g = g + 1) begin: GEN_ROW_SHARED
    logic [5:0] w_y;
    logic [5:0] w_addr;
    assign w_y = {1'b0,w_y_base} + 6'(g);
    assign w_y_exp[g] = weight_exp(w_y,r_scale);
    assign w_addr = clamp_addr({7'd0,w_y},r_ref_height);
    assign w_row_ref[g] = w_left_bank[10*w_addr +:10];

    if (1) begin: GEN_H_PROJECTION
      logic [20:0] w_product;
      logic [21:0] w_rounded;
      assign w_product = (w_y+6'd1)*r_inv;
      assign w_rounded = {1'b0,w_product}+22'd256;
      assign w_dx[g] = 13'(w_rounded >> 9);
    end else begin: GEN_NO_H_PROJECTION
      assign w_dx[g] = '0;
    end
  end

  // Elastic ready chain, four slots, no additional output FIFO.
  assign w_ready[3] = !r_valid[3] || I_READY;
  assign w_ready[2] = !r_valid[2] || w_ready[3];
  assign w_ready[1] = !r_valid[1] || w_ready[2];
  assign w_ready[0] = !r_valid[0] || w_ready[1];
  assign O_READY = I_RESETN && !I_ABORT && !r_error &&
                   (r_current_state == ST_RUN) && w_ready[0];
  assign w_fire = I_VALID && O_READY;
  assign w_group_ok = (I_OWNER == r_owner) && (I_CANDIDATE_ID == r_candidate) &&
                      (I_CORE_SELECT == r_core) &&
                      (I_GROUP_ID == r_next_group) && (I_LANE_MASK == w_expected_mask) &&
                      (I_FIRST == (r_next_group == 0)) && (I_LAST == w_expected_last);
  assign w_issue = w_fire && w_group_ok;
  assign w_fault = I_ABORT || (w_start && !w_config_ok) || (w_fire && !w_group_ok);
  assign w_load[0] = w_issue;
  assign w_load[1] = r_valid[0] && w_ready[1];
  assign w_load[2] = r_valid[1] && w_ready[2];
  assign w_load[3] = r_valid[2] && w_ready[3];

  assign O_VALID = I_RESETN && !I_ABORT && !r_error && r_valid[3];
  assign O_PRED_SAMPLE = O_VALID ? w_result : '0;
  assign O_OWNER = O_VALID ? r_owner : '0;
  assign O_CANDIDATE_ID = O_VALID ? r_candidate : '0;
  assign O_CORE_SELECT = O_VALID ? r_core : '0;
  assign O_GROUP_ID = O_VALID ? r_meta[3].group_id : '0;
  assign O_LANE_MASK = O_VALID ? r_meta[3].mask : '0;
  assign O_FIRST = O_VALID && r_meta[3].first;
  assign O_LAST = O_VALID && r_meta[3].last;
  assign O_MAPPED_MODE = O_VALID ? r_mode : '0;
  assign w_pop = O_VALID && I_READY;

  for (genvar c = 0; c < PARA_NATIVE_LANES/4; c = c + 1) begin: GEN_CLUSTER
    for (genvar l = 0; l < 4; l = l + 1) begin: GEN_LANE
      localparam integer PARA_LANE = 4*c+l;
      logic [4:0] w_local_x, w_x;
      logic [2:0] w_row;
      logic [5:0] w_y;
      logic [12:0] w_displaced;
      logic [5:0] w_addr;
      logic [9:0] w_l, w_t, w_displaced_sample;
      assign w_displaced_sample = w_displaced_bank[10*w_addr +:10];
      logic [2:0] w_el, w_et;

      logic [9:0] r_base1, r_base2, r_base3, r_ref_l1, r_ref_t1;
      logic [2:0] r_el1, r_et1;
      logic signed [10:0] w_delta_l,w_delta_t;
      logic signed [17:0] r_prod_l2,r_prod_t2;
      logic signed [19:0] r_sum3,w_sum,w_corrected;
      logic [9:0] w_q,r_pred4;
      logic [7:0] w_limit;

      assign w_local_x = 5'(PARA_LANE) & 5'(r_width-6'd1);
      assign w_x = w_x_base + w_local_x;
      assign w_row = 3'(PARA_LANE >> r_wc);
      assign w_y = {1'b0,w_y_base}+{3'd0,w_row};
      assign w_limit = 8'd3 << r_scale;

      always_comb begin
        w_l = 10'd0;
        w_t = 10'd0;
        w_el = PARA_WEIGHT_ZERO;
        w_et = PARA_WEIGHT_ZERO;

        unique casez (r_pdpc_mode)
          PARA_MODE_REG: begin
            w_l = w_row_ref[w_row];
            w_t = w_column_ref[w_local_x];
            w_el = w_x_exp[w_local_x];
            w_et = w_y_exp[w_row];
          end
          PARA_MODE_HOR: begin
            w_t = w_column_ref[w_local_x];
            w_et = w_y_exp[w_row];
          end
          PARA_MODE_VER: begin
            w_l = w_row_ref[w_row];
            w_el = w_x_exp[w_local_x];
          end
          PARA_MODE_AH: begin
            if ({2'd0,w_y} < w_limit) begin

              w_t = w_displaced_sample;
              w_et = w_y_exp[w_row];
            end
          end
          PARA_MODE_AV: begin
            if ({3'd0,w_x} < w_limit && w_x < 5'd12) begin

              w_l = w_displaced_sample;
              w_el = w_x_exp[w_local_x];
            end
          end
          default: ;
        endcase
      end

      always_comb begin
        w_displaced = 13'd0;
        w_addr = 6'd0;
        if (r_pdpc_mode == PARA_MODE_AH) begin
          w_displaced = {8'd0,w_x}+w_dx[w_row];
          w_addr = clamp_addr(w_displaced,r_ref_width);
        end else if (r_pdpc_mode == PARA_MODE_AV && w_x < 5'd12) begin
          w_displaced = {7'd0,w_y}+w_vertical_projection[13*w_x +:13];
          w_addr = clamp_addr(w_displaced,r_ref_height);
        end
      end

      // S1: selected references and exponents; S2: signed weighted differences.
      // Axial modes subtract TL; every other mode subtracts base prediction.
      assign w_q = ((r_pdpc_mode == PARA_MODE_HOR) || (r_pdpc_mode == PARA_MODE_VER)) ?
                   w_tl : r_base1;
      assign w_delta_l = $signed({1'b0,r_ref_l1})-$signed({1'b0,w_q});
      assign w_delta_t = $signed({1'b0,r_ref_t1})-$signed({1'b0,w_q});
      assign w_sum = $signed({{2{r_prod_l2[17]}},r_prod_l2}) +
                     $signed({{2{r_prod_t2[17]}},r_prod_t2}) + 20'sd32;
      assign w_corrected = $signed({10'd0,r_base3}) + (r_sum3 >>> 6);

      always_ff @(posedge I_CLK) begin
        if (w_load[0]) begin
          r_base1 <= I_PRED_SAMPLE[10*PARA_LANE +:10];
          r_ref_l1 <= w_l;
          r_ref_t1 <= w_t;
          r_el1 <= w_el;
          r_et1 <= w_et;
        end
      end

      always_ff @(posedge I_CLK) begin
        if (w_load[1]) begin
          r_base2 <= r_base1;
          r_prod_l2 <= weighted(w_delta_l,r_el1);
          r_prod_t2 <= weighted(w_delta_t,r_et1);
        end
      end

      always_ff @(posedge I_CLK) begin
        if (w_load[2]) begin
          r_base3 <= r_base2;
          r_sum3 <= w_sum;
        end
      end

      always_ff @(posedge I_CLK) begin
        if (w_load[3]) begin
          if (!r_meta[2].mask[PARA_LANE])
            r_pred4 <= 10'd0;
          else if (w_corrected < 20'sd0)
            r_pred4 <= 10'd0;
          else if (w_corrected > 20'sd1023)
            r_pred4 <= 10'd1023;
          else
            r_pred4 <= w_corrected[9:0];
        end
      end
      assign w_result[10*PARA_LANE +:10] = r_pred4;
    end
  end

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: if (w_start && w_config_ok) w_next_state = ST_RUN;
      ST_RUN: if (w_issue && I_LAST) w_next_state = ST_DRAIN;
      ST_DRAIN: if (w_pop && O_LAST) w_next_state = ST_DONE;
      ST_DONE: w_next_state = ST_IDLE;
      default: w_next_state = ST_IDLE;
    endcase
    if (w_fault || r_error)
      w_next_state = ST_IDLE;
  end

  assign O_BUSY = (r_current_state == ST_RUN || r_current_state == ST_DRAIN) && !r_error;
  assign O_DONE = (r_current_state == ST_DONE) && !r_error && !I_ABORT;
  assign O_ERROR = r_error;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_error <= 1'b0;
      r_valid <= '0;
      r_next_group <= '0;
    end else if (w_fault || r_error) begin
      r_error <= 1'b1;
      r_valid <= '0;
      r_next_group <= '0;
    end else begin
      if (w_ready[0]) r_valid[0] <= w_issue;
      if (w_ready[1]) r_valid[1] <= r_valid[0];
      if (w_ready[2]) r_valid[2] <= r_valid[1];
      if (w_ready[3]) r_valid[3] <= r_valid[2];
      if (w_start)
        r_next_group <= '0;
      else if (w_issue && !I_LAST)
        r_next_group <= r_next_group+PARA_GROUP_ID_WD'(1);
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_start && w_config_ok) begin
      r_owner <= I_START_OWNER;
      r_candidate <= I_START_CANDIDATE_ID;
      r_core <= I_START_CORE_SELECT;
      r_mode <= I_MAPPED_MODE;
      r_wc <= I_WIDTH_CODE;
      r_width <= 6'd1 << I_WIDTH_CODE;
      r_ref_width <= 7'd2 << I_WIDTH_CODE;
      r_ref_height <= 7'd2 << I_HEIGHT_CODE;
      r_area <= w_area;
      r_group_count <= PARA_GROUP_COUNT_WD'((w_area+11'(PARA_NATIVE_LANES-1))>>PARA_LANE_LOG2);
      r_pdpc_mode <= w_pdpc_enable ? w_pdpc_mode : 3'd0;
      r_scale <= w_scale;
      r_inv <= I_INV_ANGLE_ABS;
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_load[0])
      r_meta[0] <= {I_GROUP_ID,I_LANE_MASK,I_FIRST,I_LAST};
    for (integer s = 1; s < 4; s = s + 1)
      if (w_load[s]) r_meta[s] <= r_meta[s-1];
  end
endmodule: INTRA_PDPC_SHARED_ENGINE_32
