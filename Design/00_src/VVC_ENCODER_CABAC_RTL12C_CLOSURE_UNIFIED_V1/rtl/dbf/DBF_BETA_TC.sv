//-----------------------------------------------------------
// Description: This module selects the 10-bit beta and tC thresholds from the lookup tables.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_BETA_TC
  import DBF_COMMON_PKG::*;
(
  input        [5:0]                   I_BIDX,
  input        [6:0]                   I_TIDX,
  input        [PARA_BS_WD-1:0]        I_BS,
  output logic [PARA_THRESHOLD_WD-1:0] O_BETA,
  output logic [PARA_THRESHOLD_WD-1:0] O_TC
);

  always_comb begin
    O_BETA = '0;
    O_TC = '0;
    if (I_BS != 2'd0) begin
      unique casez (I_BIDX)
        6'd16: O_BETA = 9'd24;
        6'd17: O_BETA = 9'd28;
        6'd18: O_BETA = 9'd32;
        6'd19: O_BETA = 9'd36;
        6'd20: O_BETA = 9'd40;
        6'd21: O_BETA = 9'd44;
        6'd22: O_BETA = 9'd48;
        6'd23: O_BETA = 9'd52;
        6'd24: O_BETA = 9'd56;
        6'd25: O_BETA = 9'd60;
        6'd26: O_BETA = 9'd64;
        6'd27: O_BETA = 9'd68;
        6'd28: O_BETA = 9'd72;
        6'd29: O_BETA = 9'd80;
        6'd30: O_BETA = 9'd88;
        6'd31: O_BETA = 9'd96;
        6'd32: O_BETA = 9'd104;
        6'd33: O_BETA = 9'd112;
        6'd34: O_BETA = 9'd120;
        6'd35: O_BETA = 9'd128;
        6'd36: O_BETA = 9'd136;
        6'd37: O_BETA = 9'd144;
        6'd38: O_BETA = 9'd152;
        6'd39: O_BETA = 9'd160;
        6'd40: O_BETA = 9'd168;
        6'd41: O_BETA = 9'd176;
        6'd42: O_BETA = 9'd184;
        6'd43: O_BETA = 9'd192;
        6'd44: O_BETA = 9'd200;
        6'd45: O_BETA = 9'd208;
        6'd46: O_BETA = 9'd216;
        6'd47: O_BETA = 9'd224;
        6'd48: O_BETA = 9'd232;
        6'd49: O_BETA = 9'd240;
        6'd50: O_BETA = 9'd248;
        6'd51: O_BETA = 9'd256;
        6'd52: O_BETA = 9'd264;
        6'd53: O_BETA = 9'd272;
        6'd54: O_BETA = 9'd280;
        6'd55: O_BETA = 9'd288;
        6'd56: O_BETA = 9'd296;
        6'd57: O_BETA = 9'd304;
        6'd58: O_BETA = 9'd312;
        6'd59: O_BETA = 9'd320;
        6'd60: O_BETA = 9'd328;
        6'd61: O_BETA = 9'd336;
        6'd62: O_BETA = 9'd344;
        6'd63: O_BETA = 9'd352;
        default: O_BETA = '0;
      endcase
      unique casez (I_TIDX)
        7'd18: O_TC = 9'd3;
        7'd19: O_TC = 9'd4;
        7'd20: O_TC = 9'd4;
        7'd21: O_TC = 9'd4;
        7'd22: O_TC = 9'd4;
        7'd23: O_TC = 9'd5;
        7'd24: O_TC = 9'd5;
        7'd25: O_TC = 9'd5;
        7'd26: O_TC = 9'd5;
        7'd27: O_TC = 9'd7;
        7'd28: O_TC = 9'd7;
        7'd29: O_TC = 9'd8;
        7'd30: O_TC = 9'd9;
        7'd31: O_TC = 9'd10;
        7'd32: O_TC = 9'd10;
        7'd33: O_TC = 9'd11;
        7'd34: O_TC = 9'd13;
        7'd35: O_TC = 9'd14;
        7'd36: O_TC = 9'd15;
        7'd37: O_TC = 9'd17;
        7'd38: O_TC = 9'd19;
        7'd39: O_TC = 9'd21;
        7'd40: O_TC = 9'd24;
        7'd41: O_TC = 9'd25;
        7'd42: O_TC = 9'd29;
        7'd43: O_TC = 9'd33;
        7'd44: O_TC = 9'd36;
        7'd45: O_TC = 9'd41;
        7'd46: O_TC = 9'd45;
        7'd47: O_TC = 9'd51;
        7'd48: O_TC = 9'd57;
        7'd49: O_TC = 9'd64;
        7'd50: O_TC = 9'd71;
        7'd51: O_TC = 9'd80;
        7'd52: O_TC = 9'd89;
        7'd53: O_TC = 9'd100;
        7'd54: O_TC = 9'd112;
        7'd55: O_TC = 9'd125;
        7'd56: O_TC = 9'd141;
        7'd57: O_TC = 9'd157;
        7'd58: O_TC = 9'd177;
        7'd59: O_TC = 9'd198;
        7'd60: O_TC = 9'd222;
        7'd61: O_TC = 9'd250;
        7'd62: O_TC = 9'd280;
        7'd63: O_TC = 9'd314;
        7'd64: O_TC = 9'd352;
        7'd65: O_TC = 9'd395;
        default: O_TC = '0;
      endcase
    end
  end

endmodule: DBF_BETA_TC
