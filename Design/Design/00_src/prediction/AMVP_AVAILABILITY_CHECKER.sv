//-----------------------------------------------------------
// Description: Spatial AMVP availability under frozen scope:
// single tile/slice/subpicture, one common L0 reference,
// translational committed CU state, no speculative updates.
// Geometry/coding reachability are handled upstream. This is
// a zero-latency ready/valid transform, NOT a response buffer.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_AVAILABILITY_CHECKER
  import AMVP_PKG::*;
(
  input                                I_RSP_VALID,
  output logic                         O_RSP_READY,
  input               [2:0]            I_RSP_CAND_ID,
  input                                I_ENTRY_VALID,
  input                                I_ENTRY_IS_INTER,
  input        signed [PARA_MV_WD-1:0] I_MV_X,
  input        signed [PARA_MV_WD-1:0] I_MV_Y,
  output logic                         O_CAND_VALID,
  input                                I_CAND_READY,
  output logic        [2:0]            O_CAND_ID,
  output logic                         O_CAND_AVAILABLE,
  output logic signed [PARA_MV_WD-1:0] O_MV_X,
  output logic signed [PARA_MV_WD-1:0] O_MV_Y
);
  assign O_RSP_READY      = I_CAND_READY;
  assign O_CAND_VALID     = I_RSP_VALID;
  assign O_CAND_ID        = I_RSP_VALID ? I_RSP_CAND_ID : 3'b000;
  // VALID/INTER are semantic status bits, not flow-control signals.
  // A valid zero MV is available; an invalid response still retires.
  assign O_CAND_AVAILABLE = I_RSP_VALID && I_ENTRY_VALID && I_ENTRY_IS_INTER;
  assign O_MV_X           = O_CAND_AVAILABLE ? I_MV_X : '0;
  assign O_MV_Y           = O_CAND_AVAILABLE ? I_MV_Y : '0;
endmodule: AMVP_AVAILABILITY_CHECKER
