//-----------------------------------------------------------
// Description: Track column initialization, generation and pending feedback.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_VFE_HAZARD_CTRL (
  input I_CLK,
  input I_RST_N,
  input I_START,
  input I_INIT,
  input [4:0] I_INIT_ADDR,
  input [8:0] I_INIT_GEN,
  input I_ISSUE,
  input [4:0] I_RD_ADDR,
  input [8:0] I_RD_GEN,
  input I_COMMIT,
  input [4:0] I_WR_ADDR,
  input [8:0] I_WR_GEN,
  output logic O_READY,
  output logic O_GENERATION_ERROR,
  output logic O_ERROR,
  output logic [31:0] O_PENDING
);
  logic [31:0] r_pending, w_pending, r_initialized;
  logic [8:0] r_generation [0:31];
  assign O_PENDING = r_pending;
  assign O_READY = r_initialized[I_RD_ADDR] && !r_pending[I_RD_ADDR] &&
                    (r_generation[I_RD_ADDR] == I_RD_GEN);
  assign O_GENERATION_ERROR = !r_pending[I_RD_ADDR] &&
    (!r_initialized[I_RD_ADDR] || r_generation[I_RD_ADDR] != I_RD_GEN);
  assign O_ERROR = (I_ISSUE && !O_READY) ||
    (I_COMMIT && (!r_pending[I_WR_ADDR] || r_generation[I_WR_ADDR] != I_WR_GEN)) ||
    (I_INIT && r_pending != 0) || (I_START && r_pending != 0);
  always_comb begin
    w_pending = r_pending;
    if (I_COMMIT)
      w_pending[I_WR_ADDR] = 1'b0;
    if (I_ISSUE)
      w_pending[I_RD_ADDR] = 1'b1;
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N || I_START) begin
      r_pending <= '0;
      r_initialized <= '0;
    end else begin
      r_pending <= w_pending;
      if (I_INIT)
        r_initialized[I_INIT_ADDR] <= 1'b1;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_RST_N && I_INIT)
      r_generation[I_INIT_ADDR] <= I_INIT_GEN;
    else if (I_RST_N && I_COMMIT)
      r_generation[I_WR_ADDR] <= I_WR_GEN + 9'd1;
  end
endmodule: DBF_VFE_HAZARD_CTRL
