//-----------------------------------------------------------
// Description: This module generates row contexts for one Full HD CTU.
// It captures a task, prepares the plane bases, and advances only when
// the elastic first pipeline stage accepts a row. The second stage
// packs the context and writes the downstream row-command FIFO.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_ADDR_GEN
  (
    input                I_CLK,
    input                I_RST_N,
    input                I_FLUSH,
    input        [15:0]  I_FRAME_WIDTH,
    input        [15:0]  I_FRAME_HEIGHT,
    input        [31:0]  I_BASE_Y,
    input        [31:0]  I_BASE_U,
    input        [31:0]  I_BASE_V,
    input        [15:0]  I_STRIDE_Y,
    input        [15:0]  I_STRIDE_U,
    input        [15:0]  I_STRIDE_V,
    input                I_FETCH_TASK_VALID,
    output logic         O_FETCH_TASK_READY,
    input        [135:0] I_FETCH_TASK_PAYLOAD,
    input        [1:0]   I_FETCH_TASK_BUFFER_ID,
    output logic         O_ROW_CMD_VALID,
    input                I_ROW_CMD_READY,
    output logic [63:0]  O_ROW_CMD_DATA,
    output logic         O_GEN_DONE,
    output logic         O_TASK_ERROR_VALID,
    output logic [1:0]   O_TASK_ERROR_CODE,
    output logic         O_BUSY
  );

  localparam logic [1:0] PARA_PLANE_Y  = 2'd0;
  localparam logic [1:0] PARA_PLANE_CB = 2'd1;
  localparam logic [1:0] PARA_PLANE_CR = 2'd2;

  typedef enum logic [1:0] {
    ST_IDLE  = 2'd0,
    ST_SETUP = 2'd1,
    ST_RUN   = 2'd2,
    ST_DRAIN = 2'd3
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic [15:0] r_frame_width;
  logic [15:0] r_frame_height;
  logic [15:0] r_ctu_x;
  logic [15:0] r_ctu_y;
  logic [15:0] r_origin_x;
  logic [15:0] r_origin_y;
  logic [15:0] r_valid_width;
  logic [15:0] r_valid_height;
  logic [31:0] r_base [0:2];
  logic [15:0] r_stride [0:2];
  logic [1:0]  r_slot;

  logic [39:0] w_first_addr [0:2];
  logic [39:0] w_surface_end [0:2];
  logic [31:0] r_first_addr [1:2];
  logic [11:0] r_slot_base;
  logic [7:0]  r_height_y;
  logic [1:0]  r_plane;
  logic [6:0]  r_row;
  logic [31:0] r_ddr_addr;
  logic [11:0] r_bank_row_base;

  logic        w_geometry_ok;
  logic        w_layout_ok;
  logic        w_range_ok;
  logic        w_nonoverlap;
  logic [1:0]  w_error_code;
  logic [15:0] w_expected_height;
  logic        w_task_fire;
  logic        w_s1_accept;
  logic        w_s1_issue;
  logic        w_s1_fire;
  logic        w_is_pad;
  logic        w_last_plane;
  logic        w_last_ctu;
  logic [7:0]  w_plane_height;
  logic [2:0]  w_beats;

  logic        r_s1_valid;
  logic [31:0] r_s1_ddr_addr;
  logic [2:0]  r_s1_beats;
  logic [1:0]  r_s1_slot;
  logic [1:0]  r_s1_plane;
  logic [6:0]  r_s1_row;
  logic [11:0] r_s1_bank_base;
  logic [1:0]  r_s1_mask;
  logic        r_s1_pad;
  logic        r_s1_last_plane;
  logic        r_s1_last_ctu;

  // A Full HD CTU row index is in the range zero through eight.
  // Four conditional shift terms avoid a general-purpose multiplier.
  function automatic logic [39:0] fn_ctu_row_offset (
    input logic [3:0]  ctu_row,
    input logic [15:0] stride,
    input logic        is_luma
  );
    logic [39:0] row_stride;
    logic [39:0] sum;

    row_stride = is_luma ? {17'd0, stride, 7'd0} : {18'd0, stride, 6'd0};
    sum = (ctu_row[0] ? row_stride : 40'd0) +
          (ctu_row[1] ? (row_stride << 1) : 40'd0) +
          (ctu_row[2] ? (row_stride << 2) : 40'd0) +
          (ctu_row[3] ? (row_stride << 3) : 40'd0);

    return sum;
  endfunction

  // The last active row index is 1079 for Y and 539 for either chroma plane.
  function automatic logic [39:0] fn_surface_last (
    input logic [31:0] base,
    input logic [15:0] stride,
    input logic        is_luma
  );
    logic [39:0] s;
    logic [39:0] offset;

    s = {24'd0, stride};

    if (is_luma)
      offset = (s << 10) + (s << 5) + (s << 4) + (s << 2) + (s << 1) + s + 40'd3839;
    else
      offset = (s << 9) + (s << 4) + (s << 3) + (s << 1) + s + 40'd1919;

    return {8'd0, base} + offset;
  endfunction

  assign w_expected_height = (r_ctu_y == 16'd8) ? 16'd56 : 16'd128;
  assign w_geometry_ok = (r_frame_width == 16'd1920) && (r_frame_height == 16'd1080) &&
                         (r_ctu_x < 16'd15) && (r_ctu_y < 16'd9) &&
                         (r_origin_x == {r_ctu_x[8:0], 7'd0}) &&
                         (r_origin_y == {r_ctu_y[8:0], 7'd0}) &&
                         (r_valid_width == 16'd128) && (r_valid_height == w_expected_height);

  assign w_layout_ok = (r_base[0][11:0] == 12'd0) &&
                       (r_base[1][11:0] == 12'd0) &&
                       (r_base[2][11:0] == 12'd0) &&
                       (r_stride[0] >= 16'd3840) && (r_stride[0][7:0] == 8'd0) &&
                       (r_stride[1] >= 16'd1920) && (r_stride[1][6:0] == 7'd0) &&
                       (r_stride[2] >= 16'd1920) && (r_stride[2][6:0] == 7'd0);

  for (genvar g = 0; g < 3; g++) begin : G_SETUP
    assign w_first_addr[g] = {8'd0, r_base[g]} +
                             fn_ctu_row_offset(r_ctu_y[3:0], r_stride[g], (g == 0)) +
                             ((g == 0) ? {23'd0, r_origin_x, 1'b0} : {24'd0, r_origin_x});
    assign w_surface_end[g] = fn_surface_last(r_base[g], r_stride[g], (g == 0));
  end

  assign w_range_ok = (w_surface_end[0][39:32] == 8'd0) &&
                      (w_surface_end[1][39:32] == 8'd0) &&
                      (w_surface_end[2][39:32] == 8'd0);

  // The active address intervals must be disjoint, including stride gaps.
  assign w_nonoverlap =
    ((w_surface_end[0] < {8'd0, r_base[1]}) || (w_surface_end[1] < {8'd0, r_base[0]})) &&
    ((w_surface_end[0] < {8'd0, r_base[2]}) || (w_surface_end[2] < {8'd0, r_base[0]})) &&
    ((w_surface_end[1] < {8'd0, r_base[2]}) || (w_surface_end[2] < {8'd0, r_base[1]}));

  always_comb begin
    w_error_code = 2'd0;

    if (!w_geometry_ok)
      w_error_code = 2'd1;
    else if (!w_layout_ok)
      w_error_code = 2'd2;
    else if (!w_range_ok || !w_nonoverlap)
      w_error_code = 2'd3;
  end

  assign w_plane_height = (r_plane == PARA_PLANE_Y) ? r_height_y : {1'b0, r_height_y[7:1]};
  assign w_beats        = (r_plane == PARA_PLANE_Y) ? 3'd4 : 3'd2;
  assign w_is_pad       = ({1'b0, r_row} >= w_plane_height);
  assign w_last_plane   = (r_plane == PARA_PLANE_Y) ? (r_row == 7'd127) : (r_row == 7'd63);
  assign w_last_ctu     = w_last_plane && (r_plane == PARA_PLANE_CR);

  assign w_task_fire = I_FETCH_TASK_VALID && O_FETCH_TASK_READY;
  assign w_s1_accept = !r_s1_valid || I_ROW_CMD_READY;
  assign w_s1_issue  = I_RST_N && !I_FLUSH && (r_current_state == ST_RUN) && w_s1_accept;
  assign w_s1_fire   = O_ROW_CMD_VALID && I_ROW_CMD_READY;

  // Process 1 stores the current state.
  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 determines the state transition independently of storage.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_task_fire)
          w_next_state = ST_SETUP;
      end

      ST_SETUP: begin
        if (w_error_code != 2'd0)
          w_next_state = ST_IDLE;
        else
          w_next_state = ST_RUN;
      end

      ST_RUN: begin
        if (w_s1_issue && w_last_ctu)
          w_next_state = ST_DRAIN;
      end

      ST_DRAIN: begin
        if (w_s1_fire)
          w_next_state = ST_IDLE;
      end

      default: w_next_state = ST_IDLE;
    endcase
  end

  // Process 3 decodes the task and command interface.
  always_comb begin
    O_FETCH_TASK_READY = 1'b0;
    O_BUSY = r_s1_valid;

    unique casez (r_current_state)
      ST_IDLE: O_FETCH_TASK_READY = I_RST_N && !I_FLUSH;
      ST_SETUP, ST_RUN, ST_DRAIN: O_BUSY = 1'b1;
      default: begin
        // The next-state process recovers an illegal state.
      end
    endcase
  end

  assign O_ROW_CMD_VALID = I_RST_N && !I_FLUSH && r_s1_valid;

  // Task and picture configuration are sampled only at task acceptance.
  always_ff @(posedge I_CLK) begin
    if (w_task_fire) begin
      r_frame_width  <= I_FRAME_WIDTH;
      r_frame_height <= I_FRAME_HEIGHT;
      r_ctu_x        <= I_FETCH_TASK_PAYLOAD[15:0];
      r_ctu_y        <= I_FETCH_TASK_PAYLOAD[31:16];
      r_origin_x     <= I_FETCH_TASK_PAYLOAD[79:64];
      r_origin_y     <= I_FETCH_TASK_PAYLOAD[95:80];
      r_valid_width  <= I_FETCH_TASK_PAYLOAD[111:96];
      r_valid_height <= I_FETCH_TASK_PAYLOAD[127:112];
      r_slot         <= I_FETCH_TASK_BUFFER_ID;
      r_base[0]      <= I_BASE_Y;
      r_base[1]      <= I_BASE_U;
      r_base[2]      <= I_BASE_V;
      r_stride[0]    <= I_STRIDE_Y;
      r_stride[1]    <= I_STRIDE_U;
      r_stride[2]    <= I_STRIDE_V;
    end
  end

  // Setup at E1 captures the first address of each plane after validation.
  // Row cursors advance only when a complete first-stage context is accepted.
  always_ff @(posedge I_CLK) begin
    if (I_RST_N && !I_FLUSH) begin
      if ((r_current_state == ST_SETUP) && (w_error_code == 2'd0)) begin
        for (int p = 1; p < 3; p++)
          r_first_addr[p] <= w_first_addr[p][31:0];

        r_slot_base     <= {1'b0, r_slot, 9'd0} + {2'b0, r_slot, 8'd0};
        r_height_y      <= r_valid_height[7:0];
        r_plane         <= PARA_PLANE_Y;
        r_row           <= '0;
        r_ddr_addr      <= w_first_addr[0][31:0];
        r_bank_row_base <= {1'b0, r_slot, 9'd0} + {2'b0, r_slot, 8'd0};
      end
      else if (w_s1_issue && !w_last_ctu) begin
        if (w_last_plane) begin
          r_row <= '0;

          if (r_plane == PARA_PLANE_Y) begin
            r_plane         <= PARA_PLANE_CB;
            r_ddr_addr      <= r_first_addr[1];
            r_bank_row_base <= r_slot_base + 12'd512;
          end
          else begin
            r_plane         <= PARA_PLANE_CR;
            r_ddr_addr      <= r_first_addr[2];
            r_bank_row_base <= r_slot_base + 12'd640;
          end
        end
        else begin
          r_row           <= r_row + 7'd1;
          r_bank_row_base <= r_bank_row_base + ((r_plane == PARA_PLANE_Y) ? 12'd4 : 12'd2);

          // Do not calculate an unused address beyond the valid image.
          if (({1'b0, r_row} + 8'd1) < w_plane_height)
            r_ddr_addr <= r_ddr_addr + {16'd0, r_stride[r_plane]};
        end
      end
    end
  end

  // The valid bit is reset independently of the first-stage payload.
  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N)
      r_s1_valid <= 1'b0;
    else if (I_FLUSH)
      r_s1_valid <= 1'b0;
    else if (w_s1_accept)
      r_s1_valid <= w_s1_issue;
  end

  always_ff @(posedge I_CLK) begin
    if (w_s1_issue) begin
      r_s1_ddr_addr   <= w_is_pad ? 32'd0 : r_ddr_addr;
      r_s1_beats      <= w_beats;
      r_s1_slot       <= r_slot;
      r_s1_plane      <= r_plane;
      r_s1_row        <= r_row;
      r_s1_bank_base  <= r_bank_row_base;
      r_s1_mask       <= {r_row[0], r_row[1]};
      r_s1_pad        <= w_is_pad;
      r_s1_last_plane <= w_last_plane;
      r_s1_last_ctu   <= w_last_ctu;
    end
  end

  // Stage 2 packs the registered context for capture in the FIFO on fire.
  assign O_ROW_CMD_DATA = {r_s1_ddr_addr, r_s1_beats, r_s1_slot, r_s1_plane,
                          r_s1_row, r_s1_bank_base, r_s1_mask, r_s1_pad,
                          r_s1_last_plane, r_s1_last_ctu, 1'b0};

  // Done denotes the last descriptor being enqueued, not the CTU being loaded.
  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N) begin
      O_GEN_DONE         <= 1'b0;
      O_TASK_ERROR_VALID <= 1'b0;
      O_TASK_ERROR_CODE  <= '0;
    end
    else if (I_FLUSH) begin
      O_GEN_DONE         <= 1'b0;
      O_TASK_ERROR_VALID <= 1'b0;
      O_TASK_ERROR_CODE  <= '0;
    end
    else begin
      O_GEN_DONE         <= w_s1_fire && r_s1_last_ctu;
      O_TASK_ERROR_VALID <= (r_current_state == ST_SETUP) && (w_error_code != 2'd0);
      O_TASK_ERROR_CODE  <= (r_current_state == ST_SETUP) ? w_error_code : 2'd0;
    end
  end

endmodule: CTU_ADDR_GEN
