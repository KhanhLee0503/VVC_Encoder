//-----------------------------------------------------------
// Description: Extract reference samples from returned AXI read beats.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15F3: store full-width read beats in ascending address
// order, then select 10-bit samples using F2 halfword indices.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_AXI_RESPONSE_UNPACKER #(
  parameter int PARA_DATA_WD = 256
)(
  input                           I_CLK, I_RESETN, I_CLEAR,
  input                           I_BEAT_WE,
  input        [1:0]              I_BEAT_INDEX,
  input        [PARA_DATA_WD-1:0] I_BEAT_DATA,
  input        [95:0]             I_LANE_INDEX,
  input        [15:0]             I_LANE_MASK,
  output logic [159:0]            O_SAMPLE_DATA
);

  localparam int PARA_MAX_BEATS = (PARA_DATA_WD == 128) ? 3 : 2;
  localparam int PARA_HALFWORDS = PARA_MAX_BEATS*PARA_DATA_WD/16;
  logic [PARA_MAX_BEATS*PARA_DATA_WD-1:0] r_buffer;
  logic [5:0]                             w_index [0:15];
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_buffer <= '0;
    else if (I_CLEAR) r_buffer <= '0;
    else if (I_BEAT_WE && (int'(I_BEAT_INDEX) < PARA_MAX_BEATS))
      r_buffer[PARA_DATA_WD*I_BEAT_INDEX+:PARA_DATA_WD] <= I_BEAT_DATA;
  end
  always_comb begin
    O_SAMPLE_DATA = '0;
    for (int i=0; i<16; i++) begin
      w_index[i] = I_LANE_INDEX[6*i+:6];
      if (I_LANE_MASK[i] && (int'(w_index[i]) < PARA_HALFWORDS))
        O_SAMPLE_DATA[10*i+:10] = r_buffer[16*w_index[i]+:10];
    end
  end
endmodule: INTER_AXI_RESPONSE_UNPACKER
