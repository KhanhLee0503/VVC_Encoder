//------------------------------------------------------------------------------
// Description: Implements MC_MEMORY_BANK for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_MEMORY_BANK #(
  parameter int  PARA_DEPTH   = 117,
  localparam int PARA_ADDR_WD = $clog2(PARA_DEPTH)
) (
  input                           I_CLK,
  input                           I_WR_EN,
  input        [PARA_ADDR_WD-1:0] I_WR_ADDR,
  input        [9:0]              I_WR_DATA,
  input        [PARA_ADDR_WD-1:0] I_RD_ADDR,
  output logic [9:0]              O_RD_DATA
);

(* ram_style = "distributed" *) logic [9:0] r_mem [0:PARA_DEPTH-1];

always_ff @(posedge I_CLK) begin
  if (I_WR_EN)
    r_mem[I_WR_ADDR] <= I_WR_DATA;
end
assign O_RD_DATA = r_mem[I_RD_ADDR];

endmodule: MC_MEMORY_BANK
