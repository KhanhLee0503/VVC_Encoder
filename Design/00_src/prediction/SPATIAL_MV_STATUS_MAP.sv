//-----------------------------------------------------------
// Description: This module maintains the per-grid validity
// and inter-mode bitmaps and samples status with the RAM read.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_STATUS_MAP
  import AMVP_PKG::*;
(
  input                                 I_CLK,
  input                                 I_RESETN,
  input                                 I_INVALIDATE,
  input                                 I_WR_EN,
  input        [PARA_LOCAL_ADDR_WD-1:0] I_WR_ADDR,
  input                                 I_WR_IS_INTER,
  input                                 I_RD_EN,
  input        [PARA_LOCAL_ADDR_WD-1:0] I_RD_ADDR,
  output logic                          O_RD_ENTRY_VALID,
  output logic                          O_RD_IS_INTER
);

  logic [PARA_LOCAL_DEPTH-1:0] r_valid_map;
  logic [PARA_LOCAL_DEPTH-1:0] r_inter_map;

  // Invalidate the status without clearing the motion payload RAM.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_valid_map <= '0;
      r_inter_map <= '0;
    end
    else if (I_INVALIDATE) begin
      r_valid_map <= '0;
      r_inter_map <= '0;
    end
    else if (I_WR_EN) begin
      r_valid_map[I_WR_ADDR] <= 1'b1;
      r_inter_map[I_WR_ADDR] <= I_WR_IS_INTER;
    end
  end

  // These flags use exactly the same read enable as the payload RAM.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      O_RD_ENTRY_VALID <= 1'b0;
      O_RD_IS_INTER    <= 1'b0;
    end
    else if (I_INVALIDATE) begin
      O_RD_ENTRY_VALID <= 1'b0;
      O_RD_IS_INTER    <= 1'b0;
    end
    else if (I_RD_EN) begin
      O_RD_ENTRY_VALID <= r_valid_map[I_RD_ADDR];
      O_RD_IS_INTER    <= r_valid_map[I_RD_ADDR] & r_inter_map[I_RD_ADDR];
    end
  end
endmodule: SPATIAL_MV_STATUS_MAP
