//-----------------------------------------------------------
// Description: This simple dual-port synchronous RAM holds
// 1089 integer-MV SAD values at row-major MV addresses.
// The write port accepts one cost per clock. The read port
// supplies one registered value and read-valid per clock.
// Contents are not reset; all 1089 addresses must be written
// for each CU before the neighbor-reader phase begins.
// No read/write collision is permitted by the caller.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_FULL_COST_RAM #(
  parameter int unsigned PARA_COST_WD = 32,
  parameter int unsigned PARA_DEPTH   = 1089
)(
  input                           I_CLK,
  input                           I_RESETN,
  input                           I_WRITE_ENABLE,
  input        [10:0]             I_WRITE_ADDR,
  input        [PARA_COST_WD-1:0] I_WRITE_DATA,
  input                           I_READ_ENABLE,
  input        [10:0]             I_READ_ADDR,
  output logic                    O_READ_VALID,
  output logic [PARA_COST_WD-1:0] O_READ_DATA
);

logic [PARA_COST_WD-1:0] r_memory [0:PARA_DEPTH-1];
logic                    r_read_valid;
logic [PARA_COST_WD-1:0] r_read_data;

// The memory array has no reset to retain BRAM inference.
always_ff @(posedge I_CLK) begin
  if (I_WRITE_ENABLE && (I_WRITE_ADDR < 11'(PARA_DEPTH)))
    r_memory[I_WRITE_ADDR] <= I_WRITE_DATA;

  if (I_READ_ENABLE && (I_READ_ADDR < 11'(PARA_DEPTH)))
    r_read_data <= r_memory[I_READ_ADDR];
end

always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_read_valid <= 1'b0;
  else
    r_read_valid <= I_READ_ENABLE && (I_READ_ADDR < 11'(PARA_DEPTH));
end

assign O_READ_VALID = r_read_valid;
assign O_READ_DATA  = r_read_data;

endmodule: IME_FULL_COST_RAM
