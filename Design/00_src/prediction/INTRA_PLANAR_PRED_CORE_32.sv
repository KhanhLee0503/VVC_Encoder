//-----------------------------------------------------------
// Description: This module scales the V1 Planar delta interpolation
// to 32 compact-raster lanes with four elastic pipeline stages.
// A shared geometry generator provides group tokens. References and
// candidate ownership are captured once and held until output drain.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_PLANAR_PRED_CORE_32
#(
  parameter int unsigned PARA_NATIVE_LANES = 32
)
(
  input                  I_CLK,
  input                  I_RESETN,
  input                  I_ABORT,

  input                  I_START_VALID,
  output logic           O_START_READY,
  input        [44:0]    I_START_OWNER,
  input        [1:0]     I_START_CANDIDATE_ID,
  input        [1:0]     I_START_CORE_SELECT,
  input        [2:0]     I_WIDTH_CODE,
  input        [2:0]     I_HEIGHT_CODE,
  input        [1023:0]  I_UNFILT_TOP_REF,
  input        [1023:0]  I_UNFILT_LEFT_REF,
  input                  I_FILTERED_VALID,
  input        [1023:0]  I_FILTERED_TOP_REF,
  input        [1023:0]  I_FILTERED_LEFT_REF,

  input                  I_GROUP_VALID,
  output logic           O_GROUP_READY,
  input        [44:0]    I_GROUP_OWNER,
  input        [1:0]     I_GROUP_CANDIDATE_ID,
  input        [1:0]     I_GROUP_CORE_SELECT,
  input        [9-$clog2(PARA_NATIVE_LANES):0] I_GROUP_ID,
  input        [4:0]     I_GROUP_X_BASE,
  input        [4:0]     I_GROUP_Y_BASE,
  input        [PARA_NATIVE_LANES-1:0] I_GROUP_LANE_MASK,
  input                  I_GROUP_FIRST,
  input                  I_GROUP_LAST,

  output logic           O_VALID,
  input                  I_READY,
  output logic [10*PARA_NATIVE_LANES-1:0] O_PRED_SAMPLE,
  output logic [44:0]    O_OWNER,
  output logic [1:0]     O_CANDIDATE_ID,
  output logic [1:0]     O_CORE_SELECT,
  output logic [9-$clog2(PARA_NATIVE_LANES):0] O_GROUP_ID,
  output logic [PARA_NATIVE_LANES-1:0] O_LANE_MASK,
  output logic           O_FIRST,
  output logic           O_LAST,
  output logic           O_DONE,
  output logic           O_BUSY,
  output logic           O_ERROR
);

  localparam integer PARA_REF_NUM = 33;
  localparam integer PARA_ROW_NUM = PARA_NATIVE_LANES/4;
  localparam integer PARA_COL_NUM = PARA_NATIVE_LANES;
  localparam integer PARA_LANE_NUM = PARA_NATIVE_LANES;
  localparam integer PARA_LG = $clog2(PARA_NATIVE_LANES);
  localparam integer PARA_GID = 10-PARA_LG;
  initial begin
    if (!(PARA_NATIVE_LANES == 8 || PARA_NATIVE_LANES == 16 || PARA_NATIVE_LANES == 32))
      $fatal(1,"Unsupported lane count");
  end

  // Dynamic metadata: group/mask/first/last. Owner and core/candidate
  // remain static until the last accepted output, including all stalls.
  typedef struct packed {
    logic [PARA_GID-1:0] group_id;
    logic [PARA_LANE_NUM-1:0] lane_mask;
    logic        first;
    logic        last;
  } group_meta_t;

  logic r_active;
  logic r_issued_last;
  logic r_error;
  logic [44:0] r_owner;
  logic [1:0] r_candidate_id;
  logic [1:0] r_core_select;
  logic [2:0] r_width_code;
  logic [2:0] r_height_code;
  logic [5:0] r_width;
  logic [5:0] r_height;
  logic [PARA_GID:0] r_group_count;
  logic [10:0] r_area;
  logic [PARA_GID-1:0] r_expected_group;
  logic [329:0] r_top_ref;
  logic [329:0] r_left_ref;

  logic w_size_ok;
  logic [3:0] w_size_sum;
  logic [10:0] w_area;
  logic w_filter_required;
  logic w_start_fire;
  logic w_group_fire;
  logic w_retire_last;
  logic w_group_ok;
  logic w_fault;
  logic [PARA_LANE_NUM-1:0] w_expected_mask;
  logic w_expected_last;
  logic [9:0] w_linear_base;
  logic [4:0] w_expected_y;
  logic [4:0] w_expected_x;
  logic [4:0] r_s1_x_base;
  logic [3:0] w_rows_per_group;
  logic [9:0] w_top_right;
  logic [9:0] w_bottom_left;

  logic [329:0] w_selected_top_ref;
  logic [329:0] w_selected_left_ref;

  logic r_s1_valid, r_s2_valid, r_s3_valid, r_s4_valid;
  logic w_s1_ready, w_s2_ready, w_s3_ready, w_s4_ready;
  group_meta_t r_s1_meta, r_s2_meta, r_s3_meta, r_s4_meta;

  logic signed [10:0] r_s1_row_delta [0:PARA_ROW_NUM-1];
  logic signed [18:0] r_s1_row_base [0:PARA_ROW_NUM-1];
  logic        [5:0]  r_s1_row_weight [0:PARA_ROW_NUM-1];
  logic signed [10:0] r_s1_col_delta [0:PARA_COL_NUM-1];
  logic signed [18:0] r_s1_col_base [0:PARA_COL_NUM-1];
  logic signed [17:0] r_s2_mul_h [0:PARA_LANE_NUM-1];
  logic signed [17:0] r_s2_mul_v [0:PARA_LANE_NUM-1];
  logic signed [18:0] r_s2_left_base [0:PARA_LANE_NUM-1];
  logic signed [18:0] r_s2_top_base [0:PARA_LANE_NUM-1];
  logic signed [23:0] r_s3_h [0:PARA_LANE_NUM-1];
  logic signed [23:0] r_s3_v [0:PARA_LANE_NUM-1];
  logic signed [25:0] w_round;
  logic [3:0] w_final_shift;
  logic [10*PARA_LANE_NUM-1:0] r_s4_pred;

  // Production geometry: Y=8/16/32, Cb/Cr=4/8/16. Origin and
  // picture/CTU admission remain the shared RTL03 generator's responsibility.
  always_comb begin
    w_size_ok = 1'b0;
    unique casez (I_START_OWNER[1:0])
      2'd0: begin
        w_size_ok = (I_WIDTH_CODE >= 3'd3) && (I_WIDTH_CODE <= 3'd5) &&
                    (I_HEIGHT_CODE >= 3'd3) && (I_HEIGHT_CODE <= 3'd5);
      end
      2'd1, 2'd2: begin
        w_size_ok = (I_WIDTH_CODE >= 3'd2) && (I_WIDTH_CODE <= 3'd4) &&
                    (I_HEIGHT_CODE >= 3'd2) && (I_HEIGHT_CODE <= 3'd4);
      end
      default: begin
        w_size_ok = 1'b0;
      end
    endcase
  end

  assign w_size_sum        = {1'b0,I_WIDTH_CODE} + {1'b0,I_HEIGHT_CODE};
  assign w_area            = 11'd1 << w_size_sum;
  assign w_filter_required = w_size_ok && (I_START_OWNER[1:0] == 2'd0) &&
                             (w_size_sum > 4'd5);

  for (genvar g = 0; g < PARA_REF_NUM; g++) begin : GEN_REF
    assign w_selected_top_ref[10*g +: 10] = w_filter_required ?
             I_FILTERED_TOP_REF[16*g +: 10] : I_UNFILT_TOP_REF[16*g +: 10];
    assign w_selected_left_ref[10*g +: 10] = w_filter_required ?
             I_FILTERED_LEFT_REF[16*g +: 10] : I_UNFILT_LEFT_REF[16*g +: 10];
  end

  assign w_s4_ready = !r_s4_valid || I_READY;
  assign w_s3_ready = !r_s3_valid || w_s4_ready;
  assign w_s2_ready = !r_s2_valid || w_s3_ready;
  assign w_s1_ready = !r_s1_valid || w_s2_ready;

  assign O_START_READY = I_RESETN && !I_ABORT && !r_error && !r_active &&
                         (!w_filter_required || I_FILTERED_VALID);
  assign O_GROUP_READY = I_RESETN && !I_ABORT && !r_error && r_active &&
                         !r_issued_last && w_s1_ready;
  assign w_start_fire = I_START_VALID && O_START_READY;
  assign w_group_fire = I_GROUP_VALID && O_GROUP_READY;

  assign w_linear_base   = {r_expected_group,{PARA_LG{1'b0}}};
  assign w_expected_y    = 5'(w_linear_base >> r_width_code);
  assign w_expected_x = 5'(w_linear_base) & 5'(r_width-6'd1);
  for (genvar m=0; m<PARA_LANE_NUM; m++) begin : GEN_MASK
    assign w_expected_mask[m] = ({1'b0,w_linear_base}+11'(m)) < r_area;
  end
  assign w_expected_last = ({1'b0,r_expected_group} + 1'b1 == r_group_count);
  assign w_group_ok = (I_GROUP_OWNER == r_owner) &&
                      (I_GROUP_CANDIDATE_ID == r_candidate_id) &&
                      (I_GROUP_CORE_SELECT == r_core_select) &&
                      (I_GROUP_ID == r_expected_group) &&
                      (I_GROUP_X_BASE == w_expected_x) &&
                      (I_GROUP_Y_BASE == w_expected_y) &&
                      (I_GROUP_LANE_MASK == w_expected_mask) &&
                      (I_GROUP_FIRST == (r_expected_group == '0)) &&
                      (I_GROUP_LAST == w_expected_last);

  assign w_fault = I_ABORT || (w_start_fire && !w_size_ok) ||
                   (w_group_fire && !w_group_ok);
  assign O_VALID = I_RESETN && !I_ABORT && !r_error && r_s4_valid;
  assign w_retire_last = O_VALID && I_READY && r_s4_meta.last;
  assign O_BUSY = r_active;
  assign O_ERROR = r_error;

  assign O_PRED_SAMPLE  = O_VALID ? r_s4_pred : '0;
  assign O_OWNER        = O_VALID ? r_owner : '0;
  assign O_CANDIDATE_ID = O_VALID ? r_candidate_id : '0;
  assign O_CORE_SELECT  = O_VALID ? r_core_select : '0;
  assign O_GROUP_ID     = O_VALID ? r_s4_meta.group_id : '0;
  assign O_LANE_MASK    = O_VALID ? r_s4_meta.lane_mask : '0;
  assign O_FIRST        = O_VALID && r_s4_meta.first;
  assign O_LAST         = O_VALID && r_s4_meta.last;

  // Control/valid reset only. Reference and pipeline payload registers
  // need no reset because their associated valid bits qualify their use.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_active         <= 1'b0;
      r_issued_last    <= 1'b0;
      r_error          <= 1'b0;
      r_expected_group <= '0;
      O_DONE           <= 1'b0;
    end
    else begin
      O_DONE <= 1'b0;
      if (w_fault) begin
        r_error       <= 1'b1;
        r_active      <= 1'b0;
        r_issued_last <= 1'b0;
      end
      else if (w_start_fire) begin
        r_active         <= 1'b1;
        r_issued_last    <= 1'b0;
        r_expected_group <= '0;
      end
      else if (w_retire_last) begin
        r_active <= 1'b0;
        O_DONE   <= 1'b1;
      end
      else if (w_group_fire) begin
        if (w_expected_last)
          r_issued_last <= 1'b1;
        else
          r_expected_group <= r_expected_group + 1'b1;
      end
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_start_fire && !w_fault) begin
      r_owner        <= I_START_OWNER;
      r_candidate_id <= I_START_CANDIDATE_ID;
      r_core_select  <= I_START_CORE_SELECT;
      r_width_code   <= I_WIDTH_CODE;
      r_height_code  <= I_HEIGHT_CODE;
      r_width        <= 6'd1 << I_WIDTH_CODE;
      r_height       <= 6'd1 << I_HEIGHT_CODE;
      r_group_count  <= (PARA_GID+1)'((w_area + 11'(PARA_LANE_NUM-1)) >> PARA_LG);
      r_area         <= w_area;
      r_top_ref      <= w_selected_top_ref;
      r_left_ref     <= w_selected_left_ref;
    end
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_s1_valid <= 1'b0;
      r_s2_valid <= 1'b0;
      r_s3_valid <= 1'b0;
      r_s4_valid <= 1'b0;
    end
    else if (w_fault) begin
      r_s1_valid <= 1'b0;
      r_s2_valid <= 1'b0;
      r_s3_valid <= 1'b0;
      r_s4_valid <= 1'b0;
    end
    else begin
      if (w_s1_ready)
        r_s1_valid <= w_group_fire;
      if (w_s2_ready)
        r_s2_valid <= r_s1_valid;
      if (w_s3_ready)
        r_s3_valid <= r_s2_valid;
      if (w_s4_ready)
        r_s4_valid <= r_s3_valid;
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_group_fire && !w_fault) begin
      r_s1_meta <= {I_GROUP_ID,I_GROUP_LANE_MASK,I_GROUP_FIRST,I_GROUP_LAST};
      r_s1_x_base <= I_GROUP_X_BASE;
    end
    if (w_s2_ready && r_s1_valid && !w_fault)
      r_s2_meta <= r_s1_meta;
    if (w_s3_ready && r_s2_valid && !w_fault)
      r_s3_meta <= r_s2_meta;
    if (w_s4_ready && r_s3_valid && !w_fault)
      r_s4_meta <= r_s3_meta;
  end

  // S1: one horizontal delta/base/weight per possible row (8),
  // one vertical delta/base per possible column (32).
  assign w_rows_per_group = (r_width > PARA_LANE_NUM) ? 4'd1 : 4'(PARA_LANE_NUM >> r_width_code);
  assign w_top_right      = r_top_ref[10*r_width +: 10];
  assign w_bottom_left    = r_left_ref[10*r_height +: 10];

  for (genvar r = 0; r < PARA_ROW_NUM; r++) begin : GEN_ROW
    localparam logic [5:0] PARA_ROW_OFFSET = 6'(r);
    logic [5:0] w_y;
    logic [9:0] w_left;
    logic [18:0] w_scaled;

    assign w_y = {1'b0,I_GROUP_Y_BASE} + PARA_ROW_OFFSET;
    assign w_left = ((PARA_ROW_OFFSET < {2'b0,w_rows_per_group}) &&
                     (w_y < r_height)) ? r_left_ref[10*w_y[4:0] +: 10] : 10'd0;
    assign w_scaled = {9'd0,w_left} << r_width_code;

    always_ff @(posedge I_CLK) begin
      if (w_group_fire && !w_fault) begin
        r_s1_row_delta[r]  <= $signed({1'b0,w_top_right}) - $signed({1'b0,w_left});
        r_s1_row_base[r]   <= $signed(w_scaled);
        r_s1_row_weight[r] <= w_y + 6'd1;
      end
    end
  end

  for (genvar c = 0; c < PARA_COL_NUM; c++) begin : GEN_COLUMN
    localparam logic [5:0] PARA_COLUMN = 6'(c);
    logic [9:0] w_top;
    logic [18:0] w_scaled;

    logic [5:0] w_x;
    assign w_x = {1'b0,I_GROUP_X_BASE} + PARA_COLUMN;
    assign w_top = (w_x < r_width) ? r_top_ref[10*w_x[4:0] +: 10] : 10'd0;
    assign w_scaled = {9'd0,w_top} << r_height_code;

    always_ff @(posedge I_CLK) begin
      if (w_group_fire && !w_fault) begin
        r_s1_col_delta[c] <= $signed({1'b0,w_bottom_left}) - $signed({1'b0,w_top});
        r_s1_col_base[c]  <= $signed(w_scaled);
      end
    end
  end

  assign w_round       = $signed(26'd1 << ({1'b0,r_width_code}+{1'b0,r_height_code}));
  assign w_final_shift = {1'b0,r_width_code} + {1'b0,r_height_code} + 4'd1;

  for (genvar l = 0; l < PARA_LANE_NUM; l++) begin : GEN_LANE
    localparam logic [4:0] PARA_LANE = 5'(l);
    logic [2:0] w_row;
    logic [4:0] w_col;
    logic signed [6:0] w_x_weight;
    logic signed [6:0] w_y_weight;
    logic signed [18:0] w_h_base;
    logic signed [18:0] w_v_base;
    logic signed [23:0] w_h_ext;
    logic signed [23:0] w_v_ext;
    logic signed [25:0] w_num;
    logic signed [25:0] w_shifted;

    // Group geometry is compact raster; lane x and row offset depend
    // only on width. Group base row was supplied by RTL03 and checked.
    assign w_row = 3'(PARA_LANE >> r_width_code);
    assign w_col = PARA_LANE & 5'(r_width - 6'd1);
    assign w_x_weight = $signed({2'b0,w_col} + {2'b0,r_s1_x_base} + 7'd1);
    assign w_y_weight = $signed({1'b0,r_s1_row_weight[w_row]});

    // S2: the V1 signed 11 x 7-bit direct scaling multipliers.
    always_ff @(posedge I_CLK) begin
      if (w_s2_ready && r_s1_valid && !w_fault) begin
        r_s2_mul_h[l]     <= r_s1_row_delta[w_row] * w_x_weight;
        r_s2_mul_v[l]     <= r_s1_col_delta[w_col] * w_y_weight;
        r_s2_left_base[l] <= r_s1_row_base[w_row];
        r_s2_top_base[l]  <= r_s1_col_base[w_col];
      end
    end

    // S3: retain V1 19-bit base and 24-bit shifted partials.
    assign w_h_base = r_s2_left_base[l] + $signed({r_s2_mul_h[l][17],r_s2_mul_h[l]});
    assign w_v_base = r_s2_top_base[l]  + $signed({r_s2_mul_v[l][17],r_s2_mul_v[l]});
    assign w_h_ext  = {{5{w_h_base[18]}},w_h_base};
    assign w_v_ext  = {{5{w_v_base[18]}},w_v_base};

    always_ff @(posedge I_CLK) begin
      if (w_s3_ready && r_s2_valid && !w_fault) begin
        r_s3_h[l] <= w_h_ext <<< r_height_code;
        r_s3_v[l] <= w_v_ext <<< r_width_code;
      end
    end

    // S4: V1 rounding and shift. Convexity guarantees valid samples
    // are in [0,1023]; low10 is exact V1, with no extra saturation.
    assign w_num = $signed({{2{r_s3_h[l][23]}},r_s3_h[l]}) +
                   $signed({{2{r_s3_v[l][23]}},r_s3_v[l]}) + w_round;
    assign w_shifted = w_num >>> w_final_shift;

    always_ff @(posedge I_CLK) begin
      if (w_s4_ready && r_s3_valid && !w_fault)
        r_s4_pred[10*l +: 10] <= r_s3_meta.lane_mask[l] ? w_shifted[9:0] : 10'd0;
    end
  end

endmodule: INTRA_PLANAR_PRED_CORE_32
