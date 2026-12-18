//------------------------------------------------------------------------------
// Description: Implements MC_REF_WINDOW_LOADER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_REF_WINDOW_LOADER (
  input                       I_CLK,
  input                       I_RESETN,
  input                       I_LOAD_VALID,
  output logic                O_LOAD_READY,
  input               [1:0]   I_COMP_ID,
  input               [15:0]  I_REF_PIC_ID,
  input        signed [17:0]  I_BASE_X,
  input        signed [17:0]  I_BASE_Y,
  input               [5:0]   I_WIN_W,
  input               [5:0]   I_WIN_H,
  input               [15:0]  I_FRAME_W,
  input               [15:0]  I_FRAME_H,
  output logic                O_FETCH_VALID,
  input                       I_FETCH_READY,
  output logic        [1:0]   O_FETCH_COMP_ID,
  output logic        [15:0]  O_FETCH_REF_PIC_ID,
  output logic        [255:0] O_FETCH_X,
  output logic        [15:0]  O_FETCH_Y,
  output logic        [15:0]  O_FETCH_MASK,
  input                       I_FETCH_RSP_VALID,
  output logic                O_FETCH_RSP_READY,
  input               [159:0] I_FETCH_RSP_DATA,
  output logic                O_WR_EN,
  output logic        [1:0]   O_WR_COMP_ID,
  output logic        [5:0]   O_WR_ROW,
  output logic        [1:0]   O_WR_GROUP,
  output logic        [15:0]  O_WR_MASK,
  output logic        [159:0] O_WR_DATA,
  output logic                O_LOAD_DONE,
  output logic        [1:0]   O_LOAD_DONE_COMP_ID
);

typedef enum logic [1:0] {ST_IDLE, ST_REQUEST, ST_RESPONSE, ST_DONE} state_t;
state_t r_current_state, w_next_state;
logic        [1:0]  r_comp, r_group;
logic        [15:0] r_ref, r_frame_w, r_frame_h;
logic signed [17:0] r_base_x, r_base_y;
logic        [5:0]  r_win_w, r_win_h, r_row;
logic        [5:0]  w_start_x, w_lanes, w_next_x;
logic               w_last_group, w_last_write;

function automatic logic [15:0] clip_coord(input logic signed [17:0] pos,
                                            input logic [15:0] dim);
  if (pos < 18'sd0)
    clip_coord = 16'd0;
  else if (pos >= $signed({2'b0, dim}))
    clip_coord = dim-16'd1;
  else
    clip_coord = pos[15:0];
endfunction

assign w_lanes            = (r_comp == 0) ? 6'd16 : 6'd8;
assign w_start_x          = (r_comp == 0) ? (6'(r_group)<<4) : (6'(r_group)<<3);
assign w_next_x           = w_start_x+w_lanes;
assign w_last_group       = (w_next_x >= r_win_w);
assign w_last_write       = w_last_group && (r_row+6'd1 == r_win_h);
assign O_FETCH_COMP_ID    = r_comp;
assign O_FETCH_REF_PIC_ID = r_ref;
assign O_FETCH_Y          = clip_coord(r_base_y+$signed({12'b0, r_row}), r_frame_h);

for (genvar i = 0; i < 16; i++) begin : GEN_FETCH_LANE
  assign O_FETCH_MASK[i]       = (6'(i)<w_lanes) && (w_start_x+6'(i)<r_win_w);
  assign O_FETCH_X[i*16 +: 16] = O_FETCH_MASK[i] ?
    clip_coord(r_base_x+$signed({12'b0, w_start_x})+18'(i), r_frame_w) : 16'd0;
end
assign O_WR_COMP_ID        = r_comp;
assign O_WR_ROW            = r_row;
assign O_WR_GROUP          = r_group;
assign O_WR_MASK           = O_FETCH_MASK;
assign O_WR_DATA           = I_FETCH_RSP_DATA;
assign O_LOAD_DONE_COMP_ID = r_comp;

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_IDLE: if (I_LOAD_VALID) w_next_state = ST_REQUEST;
    ST_REQUEST: if (I_FETCH_READY) w_next_state = ST_RESPONSE;
    ST_RESPONSE: if (I_FETCH_RSP_VALID) begin
      if (w_last_write)
        w_next_state = ST_DONE;
      else
        w_next_state = ST_REQUEST;
    end
    ST_DONE: w_next_state = ST_IDLE;
    default: w_next_state = ST_IDLE;
  endcase
end

always_comb begin
  O_LOAD_READY      = 1'b0;
  O_FETCH_VALID     = 1'b0;
  O_FETCH_RSP_READY = 1'b0;
  O_WR_EN           = 1'b0;
  O_LOAD_DONE       = 1'b0;
  unique casez (r_current_state)
    ST_IDLE: O_LOAD_READY = I_RESETN;
    ST_REQUEST: O_FETCH_VALID = 1'b1;
    ST_RESPONSE: begin
      O_FETCH_RSP_READY = 1'b1;
      O_WR_EN           = I_FETCH_RSP_VALID;
    end
    ST_DONE: O_LOAD_DONE = 1'b1;
    default: begin
    end
  endcase
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_row   <= '0;
    r_group <= '0;
  end
  else if (O_LOAD_READY && I_LOAD_VALID) begin
    r_row   <= '0;
    r_group <= '0;
  end
  else if (O_WR_EN && !w_last_write) begin
    if (w_last_group) begin
      r_row   <= r_row+6'd1;
      r_group <= '0;
    end
    else
      r_group <= r_group+2'd1;
  end
end

always_ff @(posedge I_CLK) begin
  if (O_LOAD_READY && I_LOAD_VALID) begin
    r_comp    <= I_COMP_ID;
    r_ref     <= I_REF_PIC_ID;
    r_base_x  <= I_BASE_X;
    r_base_y  <= I_BASE_Y;
    r_win_w   <= I_WIN_W;
    r_win_h   <= I_WIN_H;
    r_frame_w <= I_FRAME_W;
    r_frame_h <= I_FRAME_H;
  end
end

endmodule: MC_REF_WINDOW_LOADER
