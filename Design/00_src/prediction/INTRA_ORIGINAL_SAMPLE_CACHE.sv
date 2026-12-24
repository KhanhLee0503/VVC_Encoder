//-----------------------------------------------------------
// Description: This module stores one original component in four
// independent 32-by-80-bit banks, with a registered native group read.
// Fill and lookup are mutually exclusive at the owning wrapper.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_ORIGINAL_SAMPLE_CACHE #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2
)
(
  input                    I_CLK,
  input                    I_RESETN,
  input                    I_ABORT,
  input        [3:0]       I_WR_EN,
  input        [4:0]       I_WR_ADDR,
  input        [319:0]     I_WR_DATA,
  input                    I_RD_VALID,
  input        [PARA_GROUP_ID_WD-1:0] I_RD_GROUP,
  output logic             O_RD_VALID,
  output logic [10*PARA_NATIVE_LANES-1:0] O_RD_DATA
);


  localparam PARA_BANK_DEPTH = 32;
  localparam PARA_BANK_WD = 80;

  logic         r_rd_valid;
  logic [4:0]   w_rd_row;
  logic [319:0] w_rd_data;

  // Logical group -> physical 32-sample row.
  // Bank data is registered on request; select is captured on the same edge.
  assign w_rd_row = 5'(I_RD_GROUP >> (5 - PARA_LANE_LOG2));

  for (genvar g = 0; g < 4; g++) begin : GEN_BANK
    logic [PARA_BANK_WD-1:0] r_bank [0:PARA_BANK_DEPTH-1];
    logic [PARA_BANK_WD-1:0] r_rd_data;

    always_ff @(posedge I_CLK) begin
      if (!I_ABORT && I_WR_EN[g])
        r_bank[I_WR_ADDR] <= I_WR_DATA[PARA_BANK_WD*g +: PARA_BANK_WD];
      else if (!I_ABORT && I_RD_VALID)
        r_rd_data <= r_bank[w_rd_row];
    end

    assign w_rd_data[PARA_BANK_WD*g +: PARA_BANK_WD] = r_rd_data;
  end

  // Keep the baseline all-bank read and write priority. Only the logical
  // output width changes. No extra output pipeline register.
  if (PARA_NATIVE_LANES == 32) begin : GEN_READ_32
    assign O_RD_DATA = w_rd_data;
  end
  else if (PARA_NATIVE_LANES == 16) begin : GEN_READ_16
    logic r_pair;

    always_ff @(posedge I_CLK) begin
      if (!I_ABORT && I_RD_VALID)
        r_pair <= I_RD_GROUP[0];
    end

    assign O_RD_DATA = r_pair ? w_rd_data[319:160] : w_rd_data[159:0];
  end
  else if (PARA_NATIVE_LANES == 8) begin : GEN_READ_8
    logic [1:0] r_bank_select;

    always_ff @(posedge I_CLK) begin
      if (!I_ABORT && I_RD_VALID)
        r_bank_select <= I_RD_GROUP[1:0];
    end

    assign O_RD_DATA = w_rd_data[PARA_BANK_WD*r_bank_select +: PARA_BANK_WD];
  end
  else begin : GEN_READ_INVALID
    assign O_RD_DATA = '0;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_rd_valid <= 1'b0;
    else
      r_rd_valid <= I_RD_VALID && !I_ABORT;
  end

  assign O_RD_VALID = r_rd_valid;


  // Elaboration-time configuration check. No runtime lane selection.
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin : GEN_INVALID_LANES
    initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
  end

endmodule: INTRA_ORIGINAL_SAMPLE_CACHE
