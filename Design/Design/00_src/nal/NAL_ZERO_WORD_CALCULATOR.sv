// Main-tier, one VCL NAL per picture, YUV420 10-bit, normative MinCbSize=4.
// Counts exclude Annex B prefix, include two-byte NAL header and EP bytes.
`timescale 1ns/1ps

module NAL_ZERO_WORD_CALCULATOR #(
  parameter int PARA_PIC_WIDTH  = 1920,
  parameter int PARA_PIC_HEIGHT = 1080
)(
  input        [31:0] I_BIN_COUNT,
  input        [31:0] I_VCL_BYTES,
  output logic [31:0] O_ZERO_WORDS
);

  localparam logic [63:0] PARA_RAW_BITS =
    64'(((PARA_PIC_WIDTH+3)/4)*4) * 64'(((PARA_PIC_HEIGHT+3)/4)*4) * 64'd15;
  logic [63:0] w_scaled_bins, w_scaled_limit, w_deficit, w_words;
  // 3*B <= 32*N + 3*RawBits/32. Each word adds 3 EBSP bytes.
  // Supported geometries have RawBits divisible by 32.
  assign w_scaled_bins  = 64'd3 * {32'd0,I_BIN_COUNT};
  assign w_scaled_limit = (64'd32 * {32'd0,I_VCL_BYTES}) +
                          64'd3 * (PARA_RAW_BITS / 64'd32);
  assign w_deficit      = (w_scaled_bins > w_scaled_limit) ?
                          (w_scaled_bins - w_scaled_limit) : 64'd0;
  assign w_words        = (w_deficit + 64'd95) / 64'd96;
  assign O_ZERO_WORDS   = w_words[31:0];
endmodule
