//-----------------------------------------------------------
// Description: This module implements an eight-entry row-command FIFO.
// It holds the head stable on a stall and permits simultaneous push and
// pop at full occupancy. Only pointers and occupancy are reset.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_ROW_CMD_FIFO
  (
    input                I_CLK,
    input                I_RST_N,
    input                I_FLUSH,
    input                I_ROW_CMD_VALID,
    output logic         O_ROW_CMD_READY,
    input        [63:0]  I_ROW_CMD_DATA,
    output logic         O_ROW_CMD_VALID,
    input                I_ROW_CMD_READY,
    output logic [63:0]  O_ROW_CMD_DATA,
    output logic [3:0]   O_LEVEL
  );

  localparam int PARA_DEPTH = 8;

  logic [63:0] r_mem [0:PARA_DEPTH-1];
  logic [2:0]  r_wr_ptr;
  logic [2:0]  r_rd_ptr;
  logic [3:0]  r_count;
  logic        w_push;
  logic        w_pop;

  assign O_LEVEL         = r_count;
  assign O_ROW_CMD_VALID = I_RST_N && !I_FLUSH && (r_count != 4'd0);
  assign O_ROW_CMD_DATA  = r_mem[r_rd_ptr];
  assign O_ROW_CMD_READY = I_RST_N && !I_FLUSH && ((r_count != 4'd8) || w_pop);
  assign w_push          = I_ROW_CMD_VALID && O_ROW_CMD_READY;
  assign w_pop           = O_ROW_CMD_VALID && I_ROW_CMD_READY;

  // The payload array has a clock enable and no reset.
  always_ff @(posedge I_CLK) begin
    if (w_push)
      r_mem[r_wr_ptr] <= I_ROW_CMD_DATA;
  end

  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N) begin
      r_wr_ptr <= '0;
      r_rd_ptr <= '0;
      r_count  <= '0;
    end
    else if (I_FLUSH) begin
      r_wr_ptr <= '0;
      r_rd_ptr <= '0;
      r_count  <= '0;
    end
    else begin
      // Natural three-bit wrap is intentional for a depth of eight.
      if (w_push)
        r_wr_ptr <= r_wr_ptr + 3'd1;

      if (w_pop)
        r_rd_ptr <= r_rd_ptr + 3'd1;

      unique casez ({w_push, w_pop})
        2'b10: r_count <= r_count + 4'd1;
        2'b01: r_count <= r_count - 4'd1;
        default: begin
          // Occupancy holds on simultaneous or absent transfers.
        end
      endcase
    end
  end

endmodule: CTU_ROW_CMD_FIFO
