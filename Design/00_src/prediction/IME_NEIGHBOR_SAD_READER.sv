//-----------------------------------------------------------
// Description: This controller collects the eight SADs that
// surround the best integer MV from a synchronous one-read-
// port Cost RAM. It computes neighbor addresses by adding
// constants to the best row-major address. Missing neighbors
// at search-range boundaries are marked invalid and zeroed.
// It holds all output payload fields while waiting for READY.
// Neighbor order: NW, N, NE, W, E, SW, S, SE.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_NEIGHBOR_SAD_READER #(
  parameter int unsigned PARA_COST_WD = 32
)(
  input                                    I_CLK,
  input                                    I_RESETN,
  input                                    I_START,
  input        signed [5:0]                I_BEST_MV_X,
  input        signed [5:0]                I_BEST_MV_Y,
  input               [10:0]               I_BEST_ADDR,
  input               [PARA_COST_WD-1:0]   I_BEST_SAD,
  output logic                             O_RAM_READ_ENABLE,
  output logic        [10:0]               O_RAM_READ_ADDR,
  input                                    I_RAM_READ_VALID,
  input               [PARA_COST_WD-1:0]   I_RAM_READ_DATA,
  input                                    I_RESULT_READY,
  output logic                             O_RESULT_VALID,
  output logic                             O_BUSY,
  output logic signed [5:0]                O_BEST_MV_X,
  output logic signed [5:0]                O_BEST_MV_Y,
  output logic        [PARA_COST_WD-1:0]   O_BEST_SAD,
  output logic        [10:0]               O_BEST_ADDR,
  output logic        [8*PARA_COST_WD-1:0] O_NEIGHBOR_SAD,
  output logic        [7:0]                O_NEIGHBOR_VALID
);

typedef enum logic [1:0] {
  ST_IDLE,
  ST_ISSUE,
  ST_WAIT,
  ST_RESULT
} state_t;

state_t                           r_current_state;
state_t                           w_next_state;
logic        [2:0]                r_neighbor_index;
logic signed [5:0]                r_best_mv_x;
logic signed [5:0]                r_best_mv_y;
logic        [10:0]               r_best_addr;
logic        [PARA_COST_WD-1:0]   r_best_sad;
logic        [8*PARA_COST_WD-1:0] r_neighbor_sad;
logic        [7:0]                r_neighbor_valid;
logic signed [6:0]                w_neighbor_x;
logic signed [6:0]                w_neighbor_y;
logic signed [11:0]               w_addr_offset;
logic signed [11:0]               w_addr_extended;
logic                             w_neighbor_in_range;

// Each offset addresses a neighbor in the 33-column SAD map.
always_comb begin
  w_neighbor_x  = $signed(r_best_mv_x);
  w_neighbor_y  = $signed(r_best_mv_y);
  w_addr_offset = 12'sd0;

  unique casez (r_neighbor_index)
    3'd0: begin
      w_neighbor_x  = $signed(r_best_mv_x) - 7'sd1;
      w_neighbor_y  = $signed(r_best_mv_y) - 7'sd1;
      w_addr_offset = -12'sd34;
    end
    3'd1: begin
      w_neighbor_y  = $signed(r_best_mv_y) - 7'sd1;
      w_addr_offset = -12'sd33;
    end
    3'd2: begin
      w_neighbor_x  = $signed(r_best_mv_x) + 7'sd1;
      w_neighbor_y  = $signed(r_best_mv_y) - 7'sd1;
      w_addr_offset = -12'sd32;
    end
    3'd3: begin
      w_neighbor_x  = $signed(r_best_mv_x) - 7'sd1;
      w_addr_offset = -12'sd1;
    end
    3'd4: begin
      w_neighbor_x  = $signed(r_best_mv_x) + 7'sd1;
      w_addr_offset = 12'sd1;
    end
    3'd5: begin
      w_neighbor_x  = $signed(r_best_mv_x) - 7'sd1;
      w_neighbor_y  = $signed(r_best_mv_y) + 7'sd1;
      w_addr_offset = 12'sd32;
    end
    3'd6: begin
      w_neighbor_y  = $signed(r_best_mv_y) + 7'sd1;
      w_addr_offset = 12'sd33;
    end
    3'd7: begin
      w_neighbor_x  = $signed(r_best_mv_x) + 7'sd1;
      w_neighbor_y  = $signed(r_best_mv_y) + 7'sd1;
      w_addr_offset = 12'sd34;
    end
    default: begin
      w_neighbor_x  = '0;
      w_neighbor_y  = '0;
      w_addr_offset = '0;
    end
  endcase
end

assign w_neighbor_in_range =
  (w_neighbor_x >= -7'sd16) && (w_neighbor_x <= 7'sd16) &&
  (w_neighbor_y >= -7'sd16) && (w_neighbor_y <= 7'sd16);
assign w_addr_extended = $signed({1'b0, r_best_addr}) + w_addr_offset;

// Process 1: Store the current FSM state.
always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

// Process 2: Determine the next state.
always_comb begin
  w_next_state = r_current_state;

  unique casez (r_current_state)
    ST_IDLE: begin
      if (I_START)
        w_next_state = ST_ISSUE;
    end
    ST_ISSUE: begin
      if (!w_neighbor_in_range) begin
        if (r_neighbor_index == 3'd7)
          w_next_state = ST_RESULT;
      end
      else begin
        w_next_state = ST_WAIT;
      end
    end
    ST_WAIT: begin
      if (I_RAM_READ_VALID && (r_neighbor_index == 3'd7))
        w_next_state = ST_RESULT;
      else if (I_RAM_READ_VALID)
        w_next_state = ST_ISSUE;
    end
    ST_RESULT: begin
      if (I_RESULT_READY)
        w_next_state = ST_IDLE;
    end
    default: begin
      w_next_state = ST_IDLE;
    end
  endcase
end

// Process 3: Decode the RAM request and the result status.
always_comb begin
  O_RAM_READ_ENABLE = 1'b0;
  O_RAM_READ_ADDR   = '0;
  O_RESULT_VALID    = 1'b0;
  O_BUSY            = 1'b0;

  unique casez (r_current_state)
    ST_IDLE: begin
    end
    ST_ISSUE: begin
      O_BUSY = 1'b1;
      if (w_neighbor_in_range) begin
        O_RAM_READ_ENABLE = 1'b1;
        O_RAM_READ_ADDR   = w_addr_extended[10:0];
      end
    end
    ST_WAIT: begin
      O_BUSY = 1'b1;
    end
    ST_RESULT: begin
      O_BUSY         = 1'b1;
      O_RESULT_VALID = 1'b1;
    end
    default: begin
    end
  endcase
end

// Store the best MV and the eight SADs without a memory reset.
always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_neighbor_index <= '0;
    r_best_mv_x      <= '0;
    r_best_mv_y      <= '0;
    r_best_addr      <= '0;
    r_best_sad       <= '0;
    r_neighbor_sad   <= '0;
    r_neighbor_valid <= '0;
  end
  else begin
    if ((r_current_state == ST_IDLE) && I_START) begin
      r_neighbor_index <= '0;
      r_best_mv_x      <= I_BEST_MV_X;
      r_best_mv_y      <= I_BEST_MV_Y;
      r_best_addr      <= I_BEST_ADDR;
      r_best_sad       <= I_BEST_SAD;
      r_neighbor_sad   <= '0;
      r_neighbor_valid <= '0;
    end
    else if (r_current_state == ST_ISSUE && !w_neighbor_in_range) begin
      if (r_neighbor_index != 3'd7)
        r_neighbor_index <= r_neighbor_index + 3'd1;
    end
    else if ((r_current_state == ST_WAIT) && I_RAM_READ_VALID) begin
      r_neighbor_sad[r_neighbor_index*PARA_COST_WD +: PARA_COST_WD] <= I_RAM_READ_DATA;
      r_neighbor_valid[r_neighbor_index]                            <= 1'b1;
      if (r_neighbor_index != 3'd7)
        r_neighbor_index <= r_neighbor_index + 3'd1;
    end
  end
end

assign O_BEST_MV_X      = r_best_mv_x;
assign O_BEST_MV_Y      = r_best_mv_y;
assign O_BEST_SAD       = r_best_sad;
assign O_BEST_ADDR      = r_best_addr;
assign O_NEIGHBOR_SAD   = r_neighbor_sad;
assign O_NEIGHBOR_VALID = r_neighbor_valid;

endmodule: IME_NEIGHBOR_SAD_READER
