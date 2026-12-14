//-----------------------------------------------------------
// Description: This optional register delay aligns one SAD
// stream with the 11-edge maximum-latency MV-tag pipeline.
// A CU smaller than 32x32 needs extra delay stages because
// its balanced reduction tree has fewer registered levels.
// Invalid cycles propagate as bubbles; output data is only
// meaningful when O_VALID is asserted.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_SAD_ALIGN #(
  parameter int unsigned PARA_SAD_WD  = 16,
  parameter int unsigned PARA_OUT_WD  = 20,
  parameter int unsigned PARA_DELAY   = 4
)(
  input                           I_CLK,
  input                           I_RESETN,
  input                           I_VALID,
  input        [PARA_SAD_WD-1:0]  I_SAD,
  output logic                    O_VALID,
  output logic [PARA_OUT_WD-1:0]  O_SAD
);

generate
  if (PARA_DELAY == 0) begin : GEN_DIRECT
    assign O_VALID = I_VALID;
    assign O_SAD   = {{(PARA_OUT_WD-PARA_SAD_WD){1'b0}}, I_SAD};
  end
  else begin : GEN_PIPELINE
    logic [PARA_DELAY-1:0] r_valid;
    logic [PARA_SAD_WD-1:0] r_sad [0:PARA_DELAY-1];

    always_ff @(posedge I_CLK or negedge I_RESETN) begin
      if (!I_RESETN)
        r_valid <= '0;
      else begin
        r_valid[0] <= I_VALID;
        for (int stage = 1; stage < PARA_DELAY; stage++)
          r_valid[stage] <= r_valid[stage-1];
      end
    end

    always_ff @(posedge I_CLK) begin
      if (I_VALID)
        r_sad[0] <= I_SAD;
      for (int stage = 1; stage < PARA_DELAY; stage++) begin
        if (r_valid[stage-1])
          r_sad[stage] <= r_sad[stage-1];
      end
    end

    assign O_VALID = r_valid[PARA_DELAY-1];
    assign O_SAD = {{(PARA_OUT_WD-PARA_SAD_WD){1'b0}},
                    r_sad[PARA_DELAY-1]};
  end
endgenerate

endmodule: IME_SAD_ALIGN
