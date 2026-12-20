//-----------------------------------------------------------
// Description: This module arbitrates invalidate, commit, and
// read admission without blocking an outstanding response.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LOCAL_MAIN_CTRL (
  input        I_RESETN,
  input        I_INVALIDATE,
  output logic O_INVALIDATE_READY,
  input        I_COMMIT_VALID,
  input        I_WR_READY,
  input        I_RD_EMPTY,
  output logic O_COMMIT_READY,
  output logic O_COMMIT_FIRE,
  output logic O_INVALIDATE_FIRE,
  output logic O_RD_ALLOW,
  output logic O_IDLE
);
  assign O_IDLE             = I_RESETN && I_WR_READY && I_RD_EMPTY;
  assign O_INVALIDATE_READY = O_IDLE;
  assign O_INVALIDATE_FIRE  = I_INVALIDATE && O_INVALIDATE_READY;
  assign O_COMMIT_READY     = O_IDLE && !I_INVALIDATE;
  assign O_COMMIT_FIRE      = I_COMMIT_VALID && O_COMMIT_READY;

  // A pending exclusive operation prevents new reads, not response retirement.
  assign O_RD_ALLOW         = I_RESETN && I_WR_READY && !I_INVALIDATE && !I_COMMIT_VALID;
endmodule: SPATIAL_MV_LOCAL_MAIN_CTRL
