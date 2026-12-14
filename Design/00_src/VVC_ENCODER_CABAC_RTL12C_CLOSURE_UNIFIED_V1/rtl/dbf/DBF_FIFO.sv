//-----------------------------------------------------------
// Description: Synchronous non-fall-through FIFO with simultaneous pop and push.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FIFO #(
  parameter int PARA_WIDTH = 231,
  parameter int PARA_DEPTH = 16,
  parameter int PARA_COUNT_WD = $clog2(PARA_DEPTH+1)
)(
  input I_CLK,
  input I_RST_N,
  input I_VALID,
  output logic O_READY,
  input [PARA_WIDTH-1:0] I_DATA,
  output logic O_VALID,
  input I_READY,
  output logic [PARA_WIDTH-1:0] O_DATA,
  output logic [PARA_COUNT_WD-1:0] O_COUNT
);
  localparam int PARA_PTR_WD = (PARA_DEPTH <= 1) ? 1 : $clog2(PARA_DEPTH);
  logic [PARA_WIDTH-1:0] r_mem [0:PARA_DEPTH-1];
  logic [PARA_PTR_WD-1:0] r_rd, r_wr, w_rd, w_wr;
  logic [PARA_COUNT_WD-1:0] r_count, w_count;
  logic push, pop;

  assign O_VALID = I_RST_N && (r_count != 0);
  assign pop = O_VALID && I_READY;
  assign O_READY = I_RST_N && ((r_count < PARA_COUNT_WD'(PARA_DEPTH)) || pop);
  assign push = I_VALID && O_READY;
  assign O_DATA = r_mem[r_rd];
  assign O_COUNT = r_count;
  assign w_rd = pop ? ((r_rd == PARA_PTR_WD'(PARA_DEPTH-1)) ? '0 : r_rd + 1'b1) : r_rd;
  assign w_wr = push ? ((r_wr == PARA_PTR_WD'(PARA_DEPTH-1)) ? '0 : r_wr + 1'b1) : r_wr;
  assign w_count = r_count + PARA_COUNT_WD'(push) - PARA_COUNT_WD'(pop);

  always_ff @(posedge I_CLK) begin
    if (!I_RST_N) begin
      r_rd <= '0;
      r_wr <= '0;
      r_count <= '0;
    end else begin
      r_rd <= w_rd;
      r_wr <= w_wr;
      r_count <= w_count;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (push)
      r_mem[r_wr] <= I_DATA;
  end
endmodule: DBF_FIFO
