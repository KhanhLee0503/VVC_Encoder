//-----------------------------------------------------------
// Description: This module stores the motion vector payloads
// in a synchronous simple dual-port RAM without array reset.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LOCAL_RAM
  import AMVP_PKG::*;
(
  input                                 I_CLK,
  input                                 I_WR_EN,
  input        [PARA_LOCAL_ADDR_WD-1:0] I_WR_ADDR,
  input        [PARA_MV_PAYLOAD_WD-1:0] I_WR_DATA,
  input                                 I_RD_EN,
  input        [PARA_LOCAL_ADDR_WD-1:0] I_RD_ADDR,
  output logic [PARA_MV_PAYLOAD_WD-1:0] O_RD_DATA
);
  (* ram_style = "block" *) logic [PARA_MV_PAYLOAD_WD-1:0] r_memory [0:PARA_LOCAL_DEPTH-1];

  // The control layer prevents simultaneous read and write operations.
  always_ff @ (posedge I_CLK) begin
    if (I_WR_EN)
      r_memory[I_WR_ADDR] <= I_WR_DATA;
  end

  always_ff @ (posedge I_CLK) begin
    if (I_RD_EN)
      O_RD_DATA <= r_memory[I_RD_ADDR];
  end
endmodule: SPATIAL_MV_LOCAL_RAM
