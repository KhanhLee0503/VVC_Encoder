//-----------------------------------------------------------
// Description: FME_NEIGHBORHOOD_FORMATTER is part of the SAD-only FME datapath.
// This implementation preserves the previously verified
// stage functionality and connects to IME_TOP RTL-07.
//-----------------------------------------------------------
`timescale 1ns/1ps
// -----------------------------------------------------------------------------
// FME-RTL-01: Purely combinational, zero-latency neighborhood mapping.
// Output O_C_SAD[ (i-1)*COST_W +: COST_W ] is Ci, for i=1..9.
// C5 is the best integer SAD and is always geometrically valid.
// Invalid neighbor SAD payloads are passed unchanged; downstream MUST use mask.
// -----------------------------------------------------------------------------
module FME_NEIGHBORHOOD_FORMATTER #(
  parameter int PARA_COST_WD = 32
)(
  input        [PARA_COST_WD-1:0]   I_BEST_SAD,
  input        [8*PARA_COST_WD-1:0] I_NEIGHBOR_SAD,
  input        [7:0]                I_NEIGHBOR_VALID,
  output logic [9*PARA_COST_WD-1:0] O_C_SAD,
  output logic [8:0]                O_C_VALID,
  output logic                      O_ALL_NEIGHBORS_VALID
);

  // IME index: NW, N, NE, W, E, SW, S, SE.
  // FME order: C1=NW, C2=N, C3=NE, C4=W, C5=CENTER,
  //            C6=E, C7=SW, C8=S, C9=SE.
  assign O_C_SAD[0*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[0*PARA_COST_WD +: PARA_COST_WD];
  assign O_C_SAD[1*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[1*PARA_COST_WD +: PARA_COST_WD];
  assign O_C_SAD[2*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[2*PARA_COST_WD +: PARA_COST_WD];
  assign O_C_SAD[3*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[3*PARA_COST_WD +: PARA_COST_WD];
  assign O_C_SAD[4*PARA_COST_WD +: PARA_COST_WD] = I_BEST_SAD;
  assign O_C_SAD[5*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[4*PARA_COST_WD +: PARA_COST_WD];
  assign O_C_SAD[6*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[5*PARA_COST_WD +: PARA_COST_WD];
  assign O_C_SAD[7*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[6*PARA_COST_WD +: PARA_COST_WD];
  assign O_C_SAD[8*PARA_COST_WD +: PARA_COST_WD] =
    I_NEIGHBOR_SAD[7*PARA_COST_WD +: PARA_COST_WD];

  assign O_C_VALID             = {I_NEIGHBOR_VALID[7:4], 1'b1,
            I_NEIGHBOR_VALID[3:0]};
  assign O_ALL_NEIGHBORS_VALID = &I_NEIGHBOR_VALID;

endmodule: FME_NEIGHBORHOOD_FORMATTER
