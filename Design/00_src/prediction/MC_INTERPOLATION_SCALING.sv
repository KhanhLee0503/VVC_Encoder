//------------------------------------------------------------------------------
// Description: Implements MC_INTERPOLATION_SCALING for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_INTERPOLATION_SCALING (
  input        signed [23:0] I_SUM,
  input               [1:0]  I_SCALE_MODE,
  output logic        [15:0] O_DATA
);

logic signed [23:0] w_offset;
logic signed [23:0] w_biased;
logic signed [23:0] w_shifted;
logic        [3:0]  w_shift;

always_comb begin
  w_offset = '0;
  w_shift  = '0;
  unique casez (I_SCALE_MODE)
    2'b00: begin
      w_offset = 24'sd32;
      w_shift  = 4'd6;
    end
    2'b01: begin
      w_offset = -24'sd32768;
      w_shift  = 4'd2;
    end
    2'b10: begin
      w_offset = 24'sd524800;
      w_shift  = 4'd10;
    end
    default: begin
    end
  endcase
end
assign w_biased  = I_SUM + w_offset;
assign w_shifted = w_biased >>> w_shift;

always_comb begin
  O_DATA = '0;
  if (I_SCALE_MODE == 2'b01)
    O_DATA = w_shifted[15:0];
  else if (I_SCALE_MODE != 2'b11) begin
    if (w_shifted < 24'sd0)
      O_DATA = '0;
    else if (w_shifted > 24'sd1023)
      O_DATA = 16'd1023;
    else
      O_DATA = {6'b0, w_shifted[9:0]};
  end
end

endmodule: MC_INTERPOLATION_SCALING
