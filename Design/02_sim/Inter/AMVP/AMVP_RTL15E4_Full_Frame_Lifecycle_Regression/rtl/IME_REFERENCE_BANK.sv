//-----------------------------------------------------------
// Description: This module implements one full-word-write,
// synchronous-read reference memory bank. Each word contains
// eight unsigned luma pixels. The memory array is intentionally
// not reset to preserve FPGA block RAM inference opportunities.
// A read and write of the same address in the same cycle is
// outside the supported integration protocol.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_REFERENCE_BANK #(
  parameter int unsigned PARA_PIXEL_WD = 10,
  parameter int unsigned PARA_DEPTH    = 128,
  parameter int unsigned PARA_ADDR_WD  =
    (PARA_DEPTH <= 1) ? 1 : $clog2(PARA_DEPTH)
)(
  input                               I_CLK,
  input                               I_WRITE_EN,
  input        [PARA_ADDR_WD-1:0]     I_WRITE_ADDR,
  input        [8*PARA_PIXEL_WD-1:0] I_WRITE_DATA,
  input                               I_READ_EN,
  input        [PARA_ADDR_WD-1:0]     I_READ_ADDR,
  output logic [8*PARA_PIXEL_WD-1:0] O_READ_DATA
);

logic [8*PARA_PIXEL_WD-1:0] r_memory [0:PARA_DEPTH-1];
logic [8*PARA_PIXEL_WD-1:0] r_read_data;

always_ff @(posedge I_CLK) begin
  if (I_WRITE_EN)
    r_memory[I_WRITE_ADDR] <= I_WRITE_DATA;

  if (I_READ_EN)
    r_read_data <= r_memory[I_READ_ADDR];
end

assign O_READ_DATA = r_read_data;

endmodule: IME_REFERENCE_BANK
