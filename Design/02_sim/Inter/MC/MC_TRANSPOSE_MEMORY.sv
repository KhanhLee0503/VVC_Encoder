//------------------------------------------------------------------------------
// Description: Implements MC_TRANSPOSE_MEMORY for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_TRANSPOSE_MEMORY #(
  parameter int  PARA_LANES        = 8,
  localparam int PARA_ROWS         = 5*PARA_LANES-1,
  localparam int PARA_READ_SAMPLES = 2*PARA_LANES-1,
  localparam int PARA_ROW_WD       = $clog2(PARA_ROWS),
  localparam int PARA_COL_WD       = $clog2(PARA_LANES)
) (
  input                                   I_CLK,
  input                                   I_RESETN,
  input                                   I_WR_EN,
  input        [PARA_ROW_WD-1:0]          I_WR_ADDR,
  input        [PARA_LANES*16-1:0]        I_WR_DATA,
  input                                   I_RD_EN,
  input        [PARA_COL_WD-1:0]          I_RD_COL,
  input        [1:0]                      I_RD_GROUP,
  output logic                            O_RD_VALID,
  output logic [PARA_READ_SAMPLES*16-1:0] O_RD_DATA
);

logic signed [15:0] r_mem [0:PARA_ROWS-1][0:PARA_LANES-1];
logic signed [15:0] w_column [0:PARA_ROWS-1];
logic signed [15:0] w_read [0:PARA_READ_SAMPLES-1];

for (genvar r = 0; r < PARA_ROWS; r++) begin : GEN_ROW
  always_ff @(posedge I_CLK) begin
    if (I_WR_EN && (I_WR_ADDR == PARA_ROW_WD'(r))) begin
      for (int c = 0; c < PARA_LANES; c++)
        r_mem[r][c] <= I_WR_DATA[c*16 +: 16];
    end
  end
  assign w_column[r] = r_mem[r][I_RD_COL];
end

for (genvar i = 0; i < PARA_READ_SAMPLES; i++) begin : GEN_GROUP
  always_comb begin
    w_read[i] = '0;
    unique casez (I_RD_GROUP)
      2'd0: w_read[i] = w_column[i];
      2'd1: w_read[i] = w_column[i+PARA_LANES];
      2'd2: w_read[i] = w_column[i+2*PARA_LANES];
      2'd3: w_read[i] = w_column[i+3*PARA_LANES];
      default: w_read[i] = '0;
    endcase
  end
  always_ff @(posedge I_CLK) begin
    if (I_RD_EN)
      O_RD_DATA[i*16 +: 16] <= w_read[i];
  end
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    O_RD_VALID <= 1'b0;
  else
    O_RD_VALID <= I_RD_EN;
end

endmodule: MC_TRANSPOSE_MEMORY
