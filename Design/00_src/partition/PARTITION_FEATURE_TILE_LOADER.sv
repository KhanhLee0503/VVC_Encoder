// Parallel 4x8 luma read; address is raster tile-pair index.
`timescale 1ns/1ps

module PARTITION_FEATURE_TILE_LOADER
#(
  parameter PARA_CTU_RD_ADDR_WD = 11,
  parameter PARA_CTU_RD_DATA_WD = 512,
  parameter PARA_TILE_DATA_WD   = 160
)
(
  input                                  I_CLK,
  input                                  I_RESETN,

  input                                  I_START,
  input        [7:0]                     I_VALID_WIDTH,
  input        [7:0]                     I_VALID_HEIGHT,

  output logic                           O_CTU_RD_REQ,
  output logic [PARA_CTU_RD_ADDR_WD-1:0] O_CTU_RD_ADDR,
  input                                  I_CTU_RD_VALID,
  input        [PARA_CTU_RD_DATA_WD-1:0] I_CTU_RD_DATA,

  output logic                           O_TILE_A_VALID,
  output logic [4:0]                     O_TILE_A_X,
  output logic [4:0]                     O_TILE_A_Y,
  output logic [PARA_TILE_DATA_WD-1:0]   O_TILE_A_DATA,

  output logic                           O_TILE_B_VALID,
  output logic [4:0]                     O_TILE_B_X,
  output logic [4:0]                     O_TILE_B_Y,
  output logic [PARA_TILE_DATA_WD-1:0]   O_TILE_B_DATA,

  output logic                           O_BUSY,
  output logic                           O_DONE
);

typedef enum logic [1:0] {ST_IDLE, ST_READ, ST_DRAIN, ST_DONE} state_t;
state_t r_current_state, w_next_state;
logic [9:0] r_req_count, r_rsp_count;
logic [7:0] r_valid_width, r_valid_height;
logic [8:0] r_pair_id;
logic r_tile_valid;
logic [159:0] r_tile_a_data, r_tile_b_data;
logic [159:0] w_tile_a_data, w_tile_b_data;
logic [7:0] w_base_x, w_base_y;
logic w_rsp_accept;

assign w_rsp_accept = I_CTU_RD_VALID && (r_rsp_count < r_req_count) &&
                      ((r_current_state == ST_READ) || (r_current_state == ST_DRAIN));
assign w_base_x = {1'b0, r_rsp_count[3:0], 3'b000};
assign w_base_y = {1'b0, r_rsp_count[8:4], 2'b00};

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) r_current_state <= ST_IDLE;
  else r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  case (r_current_state)
    ST_IDLE: if (I_START) w_next_state = ST_READ;
    ST_READ: if (r_req_count == 10'd511) w_next_state = ST_DRAIN;
    ST_DRAIN: if (r_rsp_count == 10'd512) w_next_state = ST_DONE;
    ST_DONE: w_next_state = ST_IDLE;
    default: w_next_state = ST_IDLE;
  endcase
end

always_comb begin
  O_CTU_RD_REQ = (r_current_state == ST_READ);
  O_CTU_RD_ADDR = {{(PARA_CTU_RD_ADDR_WD-9){1'b0}}, r_req_count[8:0]};
  O_BUSY = (r_current_state != ST_IDLE);
  O_DONE = (r_current_state == ST_DONE);
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_req_count <= '0;
    r_rsp_count <= '0;
    r_tile_valid <= 1'b0;
  end
  else begin
    r_tile_valid <= w_rsp_accept;
    if ((r_current_state == ST_IDLE) && I_START) begin
      r_req_count <= '0;
      r_rsp_count <= '0;
    end
    else begin
      if (O_CTU_RD_REQ) r_req_count <= r_req_count + 10'd1;
      if (w_rsp_accept) r_rsp_count <= r_rsp_count + 10'd1;
    end
  end
end

always_ff @(posedge I_CLK) begin
  if ((r_current_state == ST_IDLE) && I_START) begin
    r_valid_width <= I_VALID_WIDTH;
    r_valid_height <= I_VALID_HEIGHT;
  end
  if (w_rsp_accept) begin
    r_pair_id <= r_rsp_count[8:0];
    r_tile_a_data <= w_tile_a_data;
    r_tile_b_data <= w_tile_b_data;
  end
end

// Fixed wiring, with four row and eight column validity comparisons.
logic [3:0] w_row_valid;
logic [7:0] w_col_valid;
for (genvar r = 0; r < 4; r++) begin : GEN_ROW
  assign w_row_valid[r] = (w_base_y + 8'(r)) < r_valid_height;
  for (genvar c = 0; c < 4; c++) begin : GEN_COL
    assign w_tile_a_data[10*(4*r+c) +: 10] =
      (w_row_valid[r] && w_col_valid[c]) ? I_CTU_RD_DATA[16*(8*r+c) +: 10] : 10'd0;
    assign w_tile_b_data[10*(4*r+c) +: 10] =
      (w_row_valid[r] && w_col_valid[c+4]) ? I_CTU_RD_DATA[16*(8*r+c+4) +: 10] : 10'd0;
  end
end
for (genvar c = 0; c < 8; c++) begin : GEN_MASK
  assign w_col_valid[c] = (w_base_x + 8'(c)) < r_valid_width;
end
assign O_TILE_A_VALID = r_tile_valid;
assign O_TILE_B_VALID = r_tile_valid;
assign O_TILE_A_X = {r_pair_id[3:0], 1'b0};
assign O_TILE_B_X = {r_pair_id[3:0], 1'b1};
assign O_TILE_A_Y = r_pair_id[8:4];
assign O_TILE_B_Y = r_pair_id[8:4];
assign O_TILE_A_DATA = r_tile_a_data;
assign O_TILE_B_DATA = r_tile_b_data;
endmodule: PARTITION_FEATURE_TILE_LOADER
