//-----------------------------------------------------------
// Description: This module fills one original component cache from the
// fixed-latency CTU native port. It commits complete bank words and
// exposes cache validity only after the final response is committed.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_ORIGINAL_CACHE_LOADER
(
  input                    I_CLK,
  input                    I_RESETN,
  input                    I_TU_START,
  output logic             O_TU_READY,
  input        [1:0]       I_CTU_BUFFER_ID,
  input        [1:0]       I_COMPONENT_ID,
  input        [6:0]       I_TU_X,
  input        [6:0]       I_TU_Y,
  input        [2:0]       I_WIDTH_CODE,
  input        [2:0]       I_HEIGHT_CODE,
  input                    I_INVALIDATE,
  input                    I_ABORT,
  output logic             O_CACHE_VALID,
  output logic             O_BUSY,
  output logic             O_ERROR,
  output logic             O_BUF_RD_VALID,
  output logic [1:0]       O_BUF_RD_BUFFER_ID,
  output logic [1:0]       O_BUF_RD_PLANE,
  output logic [16:0]      O_BUF_RD_ADDR,
  input        [511:0]     I_BUF_RD_DATA,
  input                    I_BUF_RD_DATA_VALID,
  output logic [3:0]       O_WR_EN,
  output logic [4:0]       O_WR_ADDR,
  output logic [319:0]     O_WR_DATA,
  output logic [5:0]       O_GROUP_COUNT,
  output logic [10:0]      O_SAMPLE_COUNT
);

typedef enum logic [2:0] {
  ST_IDLE,
  ST_FILL,
  ST_DRAIN,
  ST_READY,
  ST_FAULT
} state_t;

state_t r_current_state;
state_t w_next_state;

logic [7:0] w_width;
logic [7:0] w_height;
logic [8:0] w_x_end;
logic [8:0] w_y_end;
logic [8:0] w_limit;
logic [2:0] w_mode;
logic [2:0] w_row_step;
logic       w_half;
logic       w_geometry_ok;
logic [10:0] w_area;
logic [5:0] w_request_count;
logic [5:0] w_group_count;
logic       w_start_fire;
logic       w_issue;
logic       w_commit;
logic       w_protocol_fault;
logic       w_fault;
logic [5:0] r_issue_count;
logic [5:0] r_request_count;
logic [10:0] r_commit_samples;
logic [10:0] r_sample_count;
logic [5:0] r_group_count;
logic [1:0] r_slot;
logic [1:0] r_plane;
logic [6:0] r_x;
logic [6:0] r_y;
logic [2:0] r_mode;
logic [2:0] r_row_step;
logic       r_half;
logic       r_pending;
logic [4:0] r_pending_row;
logic       r_pending_pair;
logic [10:0] w_commit_next;
logic [319:0] w_packed;
genvar gen_lane;

assign w_width = 8'd1 << I_WIDTH_CODE;
assign w_height = 8'd1 << I_HEIGHT_CODE;
assign w_x_end = {2'b0, I_TU_X} + {1'b0, w_width};
assign w_y_end = {2'b0, I_TU_Y} + {1'b0, w_height};
assign w_limit = (I_COMPONENT_ID == 2'd0) ? 9'd128 : 9'd64;
assign w_area = 11'd1 << ({1'b0, I_WIDTH_CODE} + {1'b0, I_HEIGHT_CODE});
assign w_group_count = 6'((w_area + 11'd31) >> 5);
assign w_request_count = w_half ? 6'(w_area >> 4) : 6'(w_area >> 5);

always_comb begin
  w_mode = 3'b111;
  w_row_step = 3'd1;
  w_half = 1'b0;
  unique casez (I_WIDTH_CODE)
    3'd2: begin
      w_mode = 3'b011;
      w_row_step = 3'd4;
      w_half = 1'b1;
    end
    3'd3: begin
      if (I_TU_X[2]) begin
        w_mode = 3'b100;
        w_row_step = 3'd2;
        w_half = 1'b1;
      end
      else begin
        w_mode = 3'b000;
        w_row_step = 3'd4;
      end
    end
    3'd4: begin
      if (I_TU_X[2]) begin
        w_mode = 3'b101;
        w_row_step = 3'd1;
        w_half = 1'b1;
      end
      else begin
        w_mode = 3'b001;
        w_row_step = 3'd2;
      end
    end
    3'd5: begin
      w_mode = 3'b010;
      w_row_step = 3'd1;
    end
    default: begin
      w_mode = 3'b111;
    end
  endcase
end

always_comb begin
  w_geometry_ok = 1'b0;
  if (I_COMPONENT_ID == 2'd0) begin
    w_geometry_ok = (I_WIDTH_CODE >= 3'd3) && (I_WIDTH_CODE <= 3'd5) &&
                    (I_HEIGHT_CODE >= 3'd3) && (I_HEIGHT_CODE <= 3'd5) &&
                    (I_TU_X[2:0] == 3'd0) && (I_TU_Y[2:0] == 3'd0);
  end
  else if (I_COMPONENT_ID == 2'd1) begin
    w_geometry_ok = (I_WIDTH_CODE >= 3'd2) && (I_WIDTH_CODE <= 3'd4) &&
                    (I_HEIGHT_CODE >= 3'd2) && (I_HEIGHT_CODE <= 3'd4) &&
                    (I_TU_X[1:0] == 2'd0) && (I_TU_Y[1:0] == 2'd0);
  end
  w_geometry_ok = w_geometry_ok && (w_x_end <= w_limit) && (w_y_end <= w_limit);
end

assign w_start_fire = I_TU_START && O_TU_READY;
assign w_commit_next = r_commit_samples + (r_half ? 11'd16 : 11'd32);
assign w_protocol_fault = (I_BUF_RD_DATA_VALID != r_pending) ||
                          (r_pending && (w_commit_next > r_sample_count));
assign w_fault = I_ABORT || w_protocol_fault ||
                 (w_start_fire && !w_geometry_ok) ||
                 (I_INVALIDATE && ((r_current_state == ST_FILL) ||
                                   (r_current_state == ST_DRAIN)));
assign w_issue = O_BUF_RD_VALID;
assign w_commit = r_pending && I_BUF_RD_DATA_VALID && !w_fault &&
                  ((r_current_state == ST_FILL) || (r_current_state == ST_DRAIN));

always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_IDLE, ST_READY: begin
      if (w_start_fire)
        w_next_state = ST_FILL;
      else if (I_INVALIDATE)
        w_next_state = ST_IDLE;
    end
    ST_FILL: begin
      if (w_issue && (r_issue_count + 6'd1 == r_request_count))
        w_next_state = ST_DRAIN;
    end
    ST_DRAIN: begin
      if (w_commit && (w_commit_next == r_sample_count) &&
          (r_issue_count == r_request_count))
        w_next_state = ST_READY;
      else if (w_commit)
        w_next_state = ST_FAULT;
    end
    ST_FAULT: w_next_state = ST_FAULT;
    default: w_next_state = ST_FAULT;
  endcase
  if (w_fault)
    w_next_state = ST_FAULT;
end

assign O_CACHE_VALID = (r_current_state == ST_READY) &&
                       !I_ABORT && !I_INVALIDATE && !w_protocol_fault;
assign O_BUSY = r_pending || (r_current_state == ST_FILL) ||
                (r_current_state == ST_DRAIN);
assign O_ERROR = (r_current_state == ST_FAULT) ||
                 ((r_current_state != ST_IDLE) && (r_current_state != ST_FILL) &&
                  (r_current_state != ST_DRAIN) && (r_current_state != ST_READY));
assign O_BUF_RD_VALID = (r_current_state == ST_FILL) && !w_fault &&
                        (r_issue_count < r_request_count);

assign O_TU_READY = ((r_current_state == ST_IDLE) || (r_current_state == ST_READY)) &&
                    !I_ABORT && !I_INVALIDATE && !w_protocol_fault;

assign O_BUF_RD_BUFFER_ID = r_slot;
assign O_BUF_RD_PLANE = r_plane;
assign O_BUF_RD_ADDR = {r_mode, r_y, r_x};
assign O_GROUP_COUNT = r_group_count;
assign O_SAMPLE_COUNT = r_sample_count;

always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_pending <= 1'b0;
  else
    r_pending <= w_issue;
end

always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_issue_count <= 6'd0;
    r_commit_samples <= 11'd0;
  end
  else if (w_start_fire) begin
    r_issue_count <= 6'd0;
    r_commit_samples <= 11'd0;
  end
  else begin
    if (w_issue)
      r_issue_count <= r_issue_count + 6'd1;
    if (w_commit)
      r_commit_samples <= w_commit_next;
  end
end

always_ff @ (posedge I_CLK) begin
  if (w_start_fire && w_geometry_ok) begin
    r_slot <= I_CTU_BUFFER_ID;
    r_plane <= I_COMPONENT_ID;
    r_x <= I_TU_X;
    r_mode <= w_mode;
    r_row_step <= w_row_step;
    r_half <= w_half;
    r_request_count <= w_request_count;
    r_sample_count <= w_area;
    r_group_count <= w_group_count;
  end
end

always_ff @ (posedge I_CLK) begin
  if (w_start_fire && w_geometry_ok)
    r_y <= I_TU_Y;
  else if (w_issue)
    r_y <= r_y + {4'b0, r_row_step};
end

always_ff @ (posedge I_CLK) begin
  if (w_issue) begin
    r_pending_row <= r_half ? r_issue_count[5:1] : r_issue_count[4:0];
    r_pending_pair <= r_half && r_issue_count[0];
  end
end

generate
  for (gen_lane = 0; gen_lane < 32; gen_lane = gen_lane + 1) begin: GEN_PACK
    assign w_packed[10*gen_lane +: 10] = I_BUF_RD_DATA[16*gen_lane +: 10];
  end
endgenerate

assign O_WR_ADDR = r_pending_row;

always_comb begin
  O_WR_EN = 4'b0000;
  O_WR_DATA = 320'd0;
  if (w_commit) begin
    if (!r_half) begin
      O_WR_EN = 4'b1111;
      O_WR_DATA = w_packed;
    end
    else if (r_pending_pair) begin
      O_WR_EN = 4'b1100;
      O_WR_DATA = {w_packed[159:0], 160'd0};
    end
    else begin
      O_WR_EN = 4'b0011;
      O_WR_DATA = {160'd0, w_packed[159:0]};
    end
  end
end

endmodule: INTRA_ORIGINAL_CACHE_LOADER
