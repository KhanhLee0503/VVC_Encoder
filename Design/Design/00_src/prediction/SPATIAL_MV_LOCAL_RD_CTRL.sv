//-----------------------------------------------------------
// Description: This module controls a one-entry synchronous
// read response with stable payload under backpressure.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LOCAL_RD_CTRL
  import AMVP_PKG::*;
(
  input                                        I_CLK,
  input                                        I_RESETN,
  input                                        I_RD_ALLOW,
  input                                        I_RD_VALID,
  output logic                                 O_RD_READY,
  input               [PARA_LOCAL_ADDR_WD-1:0] I_RD_ADDR,
  output logic                                 O_MEM_RD_EN,
  output logic        [PARA_LOCAL_ADDR_WD-1:0] O_MEM_RD_ADDR,
  input               [PARA_MV_PAYLOAD_WD-1:0] I_MEM_RD_DATA,
  input                                        I_MEM_ENTRY_VALID,
  input                                        I_MEM_IS_INTER,
  output logic                                 O_RSP_VALID,
  input                                        I_RSP_READY,
  output logic                                 O_ENTRY_VALID,
  output logic                                 O_ENTRY_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]         O_MV_X,
  output logic signed [PARA_MV_WD-1:0]         O_MV_Y,
  output logic                                 O_RD_EMPTY
);

  logic r_rsp_valid;
  logic w_slot_available;
  logic w_mv_available;

  assign w_slot_available = !r_rsp_valid || I_RSP_READY;
  assign O_RD_READY       = I_RESETN && I_RD_ALLOW && w_slot_available;
  assign O_MEM_RD_EN      = I_RD_VALID && O_RD_READY;
  assign O_MEM_RD_ADDR    = I_RD_ADDR;
  assign O_RSP_VALID      = r_rsp_valid;
  assign O_RD_EMPTY       = !r_rsp_valid;

  // The RAM output and status output are the payload registers of this slot.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_rsp_valid <= 1'b0;
    else if (w_slot_available)
      r_rsp_valid <= O_MEM_RD_EN;
  end

  // Invalid or intra entries never expose stale RAM data.
  assign O_ENTRY_VALID    = r_rsp_valid && I_MEM_ENTRY_VALID;
  assign O_ENTRY_IS_INTER = O_ENTRY_VALID && I_MEM_IS_INTER;
  assign w_mv_available   = O_ENTRY_IS_INTER;
  assign O_MV_X           = w_mv_available ? $signed(I_MEM_RD_DATA[PARA_MV_PAYLOAD_WD-1:PARA_MV_WD]) : '0;
  assign O_MV_Y           = w_mv_available ? $signed(I_MEM_RD_DATA[PARA_MV_WD-1:0]) : '0;
endmodule: SPATIAL_MV_LOCAL_RD_CTRL
