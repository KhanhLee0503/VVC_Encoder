// Description: Grouped diagonal scan coordinate lookup, 4x4 groups.
`timescale 1ns/1ps

module CABAC_RESIDUAL_SCAN_MAP (
  input        [2:0] I_LOG2_W,
  input        [2:0] I_LOG2_H,
  input        [5:0] I_GROUP,
  input        [3:0] I_LOCAL,
  output logic [2:0] O_GROUP_X,
  output logic [2:0] O_GROUP_Y,
  output logic [4:0] O_X,
  output logic [4:0] O_Y,
  output logic       O_VALID
);

  logic [1:0] w_local_x, w_local_y;
  always_comb begin
    O_GROUP_X = 0;
    O_GROUP_Y = 0;
    O_VALID   = 1;
    unique casez ({I_LOG2_W,I_LOG2_H,I_GROUP})
      12'h480: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h4c0: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h4c1: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h500: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h501: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h502: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'h503: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'h540: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h541: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h542: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'h543: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'h544: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd4; end
      12'h545: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd5; end
      12'h546: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd6; end
      12'h547: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd7; end
      12'h680: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h681: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h6c0: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h6c1: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h6c2: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h6c3: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'h700: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h701: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h702: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h703: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'h704: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'h705: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'h706: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd2; end
      12'h707: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd3; end
      12'h740: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h741: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h742: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h743: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'h744: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'h745: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'h746: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd2; end
      12'h747: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd4; end
      12'h748: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd3; end
      12'h749: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd5; end
      12'h74a: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd4; end
      12'h74b: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd6; end
      12'h74c: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd5; end
      12'h74d: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd7; end
      12'h74e: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd6; end
      12'h74f: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd7; end
      12'h880: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h881: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h882: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'h883: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'h8c0: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h8c1: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h8c2: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h8c3: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'h8c4: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'h8c5: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd1; end
      12'h8c6: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'h8c7: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd1; end
      12'h900: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h901: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h902: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h903: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'h904: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'h905: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'h906: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'h907: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd2; end
      12'h908: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd1; end
      12'h909: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'h90a: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd3; end
      12'h90b: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd2; end
      12'h90c: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd1; end
      12'h90d: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd3; end
      12'h90e: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd2; end
      12'h90f: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd3; end
      12'h940: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'h941: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'h942: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'h943: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'h944: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'h945: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'h946: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'h947: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd2; end
      12'h948: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd1; end
      12'h949: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'h94a: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd4; end
      12'h94b: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd3; end
      12'h94c: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd2; end
      12'h94d: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd1; end
      12'h94e: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd5; end
      12'h94f: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd4; end
      12'h950: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd3; end
      12'h951: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd2; end
      12'h952: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd6; end
      12'h953: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd5; end
      12'h954: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd4; end
      12'h955: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd3; end
      12'h956: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd7; end
      12'h957: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd6; end
      12'h958: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd5; end
      12'h959: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd4; end
      12'h95a: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd7; end
      12'h95b: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd6; end
      12'h95c: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd5; end
      12'h95d: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd7; end
      12'h95e: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd6; end
      12'h95f: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd7; end
      12'ha80: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'ha81: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'ha82: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'ha83: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'ha84: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd0; end
      12'ha85: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd0; end
      12'ha86: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd0; end
      12'ha87: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd0; end
      12'hac0: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'hac1: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'hac2: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'hac3: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'hac4: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'hac5: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd1; end
      12'hac6: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'hac7: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd1; end
      12'hac8: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd0; end
      12'hac9: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd1; end
      12'haca: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd0; end
      12'hacb: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd1; end
      12'hacc: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd0; end
      12'hacd: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd1; end
      12'hace: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd0; end
      12'hacf: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd1; end
      12'hb00: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'hb01: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'hb02: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'hb03: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'hb04: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'hb05: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'hb06: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'hb07: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd2; end
      12'hb08: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd1; end
      12'hb09: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'hb0a: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd3; end
      12'hb0b: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd2; end
      12'hb0c: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd1; end
      12'hb0d: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd0; end
      12'hb0e: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd3; end
      12'hb0f: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd2; end
      12'hb10: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd1; end
      12'hb11: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd0; end
      12'hb12: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd3; end
      12'hb13: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd2; end
      12'hb14: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd1; end
      12'hb15: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd0; end
      12'hb16: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd3; end
      12'hb17: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd2; end
      12'hb18: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd1; end
      12'hb19: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd0; end
      12'hb1a: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd3; end
      12'hb1b: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd2; end
      12'hb1c: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd1; end
      12'hb1d: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd3; end
      12'hb1e: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd2; end
      12'hb1f: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd3; end
      12'hb40: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd0; end
      12'hb41: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd1; end
      12'hb42: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd0; end
      12'hb43: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd2; end
      12'hb44: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd1; end
      12'hb45: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd0; end
      12'hb46: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd3; end
      12'hb47: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd2; end
      12'hb48: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd1; end
      12'hb49: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd0; end
      12'hb4a: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd4; end
      12'hb4b: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd3; end
      12'hb4c: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd2; end
      12'hb4d: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd1; end
      12'hb4e: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd0; end
      12'hb4f: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd5; end
      12'hb50: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd4; end
      12'hb51: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd3; end
      12'hb52: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd2; end
      12'hb53: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd1; end
      12'hb54: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd0; end
      12'hb55: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd6; end
      12'hb56: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd5; end
      12'hb57: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd4; end
      12'hb58: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd3; end
      12'hb59: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd2; end
      12'hb5a: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd1; end
      12'hb5b: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd0; end
      12'hb5c: begin O_GROUP_X = 3'd0; O_GROUP_Y = 3'd7; end
      12'hb5d: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd6; end
      12'hb5e: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd5; end
      12'hb5f: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd4; end
      12'hb60: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd3; end
      12'hb61: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd2; end
      12'hb62: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd1; end
      12'hb63: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd0; end
      12'hb64: begin O_GROUP_X = 3'd1; O_GROUP_Y = 3'd7; end
      12'hb65: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd6; end
      12'hb66: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd5; end
      12'hb67: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd4; end
      12'hb68: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd3; end
      12'hb69: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd2; end
      12'hb6a: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd1; end
      12'hb6b: begin O_GROUP_X = 3'd2; O_GROUP_Y = 3'd7; end
      12'hb6c: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd6; end
      12'hb6d: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd5; end
      12'hb6e: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd4; end
      12'hb6f: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd3; end
      12'hb70: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd2; end
      12'hb71: begin O_GROUP_X = 3'd3; O_GROUP_Y = 3'd7; end
      12'hb72: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd6; end
      12'hb73: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd5; end
      12'hb74: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd4; end
      12'hb75: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd3; end
      12'hb76: begin O_GROUP_X = 3'd4; O_GROUP_Y = 3'd7; end
      12'hb77: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd6; end
      12'hb78: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd5; end
      12'hb79: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd4; end
      12'hb7a: begin O_GROUP_X = 3'd5; O_GROUP_Y = 3'd7; end
      12'hb7b: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd6; end
      12'hb7c: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd5; end
      12'hb7d: begin O_GROUP_X = 3'd6; O_GROUP_Y = 3'd7; end
      12'hb7e: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd6; end
      12'hb7f: begin O_GROUP_X = 3'd7; O_GROUP_Y = 3'd7; end
      default: O_VALID = 0;
    endcase
  end
  always_comb begin
    w_local_x = 0;
    w_local_y = 0;
    unique casez (I_LOCAL)
      4'd0: begin w_local_x = 2'd0; w_local_y = 2'd0; end
      4'd1: begin w_local_x = 2'd0; w_local_y = 2'd1; end
      4'd2: begin w_local_x = 2'd1; w_local_y = 2'd0; end
      4'd3: begin w_local_x = 2'd0; w_local_y = 2'd2; end
      4'd4: begin w_local_x = 2'd1; w_local_y = 2'd1; end
      4'd5: begin w_local_x = 2'd2; w_local_y = 2'd0; end
      4'd6: begin w_local_x = 2'd0; w_local_y = 2'd3; end
      4'd7: begin w_local_x = 2'd1; w_local_y = 2'd2; end
      4'd8: begin w_local_x = 2'd2; w_local_y = 2'd1; end
      4'd9: begin w_local_x = 2'd3; w_local_y = 2'd0; end
      4'd10: begin w_local_x = 2'd1; w_local_y = 2'd3; end
      4'd11: begin w_local_x = 2'd2; w_local_y = 2'd2; end
      4'd12: begin w_local_x = 2'd3; w_local_y = 2'd1; end
      4'd13: begin w_local_x = 2'd2; w_local_y = 2'd3; end
      4'd14: begin w_local_x = 2'd3; w_local_y = 2'd2; end
      4'd15: begin w_local_x = 2'd3; w_local_y = 2'd3; end
      default: begin end
    endcase
  end
  assign O_X = {O_GROUP_X,w_local_x};
  assign O_Y = {O_GROUP_Y,w_local_y};
endmodule: CABAC_RESIDUAL_SCAN_MAP
