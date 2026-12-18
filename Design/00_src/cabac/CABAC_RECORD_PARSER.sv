//-----------------------------------------------------------
// Description: Decode the proposed semantic extension of the audited DP05
// record. Legacy syntax-element records are deliberately not accepted.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_RECORD_PARSER #(
  parameter logic [6:0] PARA_QP_Y_PRIME  = 7'd34,
  parameter logic [6:0] PARA_QP_CB_PRIME = 7'd35,
  parameter logic [6:0] PARA_QP_CR_PRIME = 7'd36
)(
  input                I_RECORD_IS_EVENT,
  input        [1:0]   I_RECORD_CLASS,
  input        [255:0] I_RECORD_DATA,
  input        [15:0]  I_RECORD_CTU_ID,
  input        [7:0]   I_RECORD_CU_ID,
  input        [127:0] I_RECORD_TRANSFORM,
  input                I_SLICE_IS_I,
  input                I_INTRA_VALID,
  input        [44:0]  I_INTRA_DATA,
  output logic [2:0]   O_CMD,
  output logic [255:0] O_CMD_DATA,
  output logic         O_INTRA_RECORD,
  output logic [44:0]  O_INTRA_DATA,
  output logic         O_NODE_LEAF,
  output logic [3:0]   O_ERROR_CODE
);

  logic [63:0] w_token, w_node;
  logic [38:0] w_y, w_cb, w_cr;
  logic [7:0]  w_width, w_height;
  logic [8:0]  w_end_x, w_end_y;
  logic [2:0]  w_event;
  logic [3:0]  w_expected_mode;
  logic        w_inter, w_mpm_ok;
  logic [6:0]  w_mpm [0:4];
  logic [2:0]  w_lg_w, w_lg_h;
  assign w_event  = I_RECORD_DATA[2:0];
  assign w_token  = I_RECORD_DATA[66:3];
  assign w_node   = I_RECORD_DATA[255:192];
  assign w_y      = I_RECORD_TRANSFORM[38:0];
  assign w_cb     = I_RECORD_TRANSFORM[77:39];
  assign w_cr     = I_RECORD_TRANSFORM[116:78];
  assign w_inter  = I_RECORD_DATA[25];
  assign w_width  = 8'd4 << w_node[42:40];
  assign w_height = 8'd4 << w_node[39:37];
  assign w_end_x  = {2'b00,I_RECORD_DATA[68:62]} + {1'b0,w_width};
  assign w_end_y  = {2'b00,I_RECORD_DATA[61:55]} + {1'b0,w_height};
  assign w_lg_w   = w_node[42:40] + 3'd2;
  assign w_lg_h   = w_node[39:37] + 3'd2;
  for (genvar g=0; g<5; g=g+1) begin : gen_mpm
    assign w_mpm[g] = I_INTRA_DATA[7+7*g +: 7];
  end
  always_comb begin
    w_mpm_ok = I_INTRA_VALID && (I_INTRA_DATA[6:0] <= 7'd66) &&
               (I_INTRA_DATA[44:42] <= 3'd4);
    for (int i=0; i<5; i=i+1) begin
      if (w_mpm[i] == 0 || w_mpm[i] > 7'd66)
        w_mpm_ok = 1'b0;
      for (int j=0; j<5; j=j+1)
        if ((j < i) && (w_mpm[i] == w_mpm[j]))
          w_mpm_ok = 1'b0;
    end
  end
  always_comb begin
    w_expected_mode = 4'hf;
    unique casez (w_y[18:16])
      3'd0: w_expected_mode = 4'b0000;
      3'd1: w_expected_mode = 4'b0101;
      3'd2: w_expected_mode = 4'b1001;
      3'd3: w_expected_mode = 4'b0110;
      3'd4: w_expected_mode = 4'b1010;
      default: begin end
    endcase
  end
  always_comb begin
    O_CMD          = w_event;
    O_CMD_DATA     = '0;
    O_INTRA_RECORD = 1'b0;
    O_INTRA_DATA   = I_RECORD_DATA[44:0];
    O_NODE_LEAF    = 1'b0;
    O_ERROR_CODE   = 4'd0;
    if (!I_RECORD_IS_EVENT) begin
      // Class 2 in the NEW semantic stream, not the old 16-bit intra SE.
      O_INTRA_RECORD = 1'b1;
      if (I_RECORD_CLASS != 2'd2 || I_RECORD_DATA[255:48] != 0 ||
          I_RECORD_DATA[47:45] != 3'b101 || I_RECORD_TRANSFORM != 0 ||
          I_RECORD_DATA[6:0] > 7'd66 || I_RECORD_DATA[44:42] > 3'd4)
        O_ERROR_CODE = 4'd1;
    end
    else if (I_RECORD_CLASS != 2'd0 || w_event > 3'd5)
      O_ERROR_CODE = 4'd1;
    else begin
      unique casez (w_event)
        3'd0, 3'd3, 3'd4, 3'd5: begin
          if (I_RECORD_DATA[255:3] != 0 || I_RECORD_TRANSFORM != 0)
            O_ERROR_CODE = 4'd1;
        end
        3'd1: begin
          // The source's suppressed NODE_DONE token carries the full node.
          // Proposed extension: mask[47:42], mask_valid[48].
          O_CMD             = 3'd6;
          O_NODE_LEAF       = w_token[40];
          O_CMD_DATA[5:0]   = w_token[47:42];
          O_CMD_DATA[6]     = w_token[48];
          O_CMD_DATA[9:7]   = w_token[7:5];
          O_CMD_DATA[12:10] = I_RECORD_DATA[69:67];
          O_CMD_DATA[16:13] = w_token[31:28];
          O_CMD_DATA[20:17] = w_token[26:23];
          O_CMD_DATA[23:21] = w_token[21:19] + 3'd2;
          O_CMD_DATA[26:24] = w_token[18:16] + 3'd2;
          O_CMD_DATA[29:27] = w_token[15:13];
          O_CMD_DATA[31:30] = w_token[11:10];
          if (I_RECORD_DATA[255:70] != 0 || I_RECORD_TRANSFORM != 0 ||
              w_token[63:49] != 0 || !w_token[41] || w_token[4:0] != 0 ||
              w_token[39:32] != I_RECORD_CU_ID || !w_token[48] ||
              !I_RECORD_DATA[67] || w_token[7:5] > 3'd5 ||
              !w_token[42+w_token[7:5]] ||
              w_token[40] != (w_token[7:5] == 0) ||
              (w_token[40] && I_RECORD_DATA[68]))
            O_ERROR_CODE = 4'd2;
          else if (w_token[27] || w_token[22] ||
                   w_token[21:19] < 1 || w_token[21:19] > 5 ||
                   w_token[18:16] < 1 || w_token[18:16] > 5 ||
                   w_token[15:13] > 4 || w_token[12:10] > 3 ||
                   ({2'b0,w_token[31:28]} + (6'd1 << (w_token[21:19]-1))) > 16 ||
                   ({2'b0,w_token[26:23]} + (6'd1 << (w_token[18:16]-1))) > 16 ||
                   (I_RECORD_CTU_ID >= 120 && w_token[26:23] >= 7) ||
                   (w_token[40] && (w_token[21:19] > 3 || w_token[18:16] > 3 ||
                    (I_RECORD_CTU_ID >= 120 &&
                     ({2'b0,w_token[26:23]} + (6'd1 << (w_token[18:16]-1))) > 7))))
            O_ERROR_CODE = 4'd3;
        end
        3'd2: begin
          // The original FULL 256-bit w_header is required; only its low
          // 19 formerly-reserved bits are extended. Do not use [248:128]
          // sideband of legacy syntax-element records.
          O_CMD_DATA[16:13] = I_RECORD_DATA[68:65];
          O_CMD_DATA[20:17] = I_RECORD_DATA[61:58];
          O_CMD_DATA[23:21] = w_lg_w;
          O_CMD_DATA[26:24] = w_lg_h;
          O_CMD_DATA[29:27] = w_node[20:18];
          O_CMD_DATA[31:30] = w_node[16:15];
          O_CMD_DATA[32]    = I_RECORD_DATA[3];
          O_CMD_DATA[34:33] = I_RECORD_DATA[5:4];
          O_CMD_DATA[35]    = !w_inter;
          O_CMD_DATA[37]    = I_RECORD_DATA[6];
          O_CMD_DATA[39]    = I_RECORD_DATA[7];
          if (!w_inter) begin
            O_CMD_DATA[41]    = I_INTRA_VALID;
            O_CMD_DATA[48:42] = I_INTRA_DATA[6:0];
            // Planar is separate in DP05; prepend it at MPM index zero.
            O_CMD_DATA[90:49] = {I_INTRA_DATA[41:7],7'd0};
            O_CMD_DATA[91]    = I_INTRA_VALID;
            O_CMD_DATA[94:92] = I_INTRA_DATA[44:42];
          end
          else begin
            O_CMD_DATA[96]  = I_RECORD_DATA[11];
            O_CMD_DATA[97]  = I_RECORD_DATA[12];
            O_CMD_DATA[104] = 1'b1;
            // DP05 MVD is already Q2; no additional shift.
            O_CMD_DATA[125:106] = {{3{I_RECORD_DATA[190]}},I_RECORD_DATA[190:174]};
            O_CMD_DATA[145:126] = {{3{I_RECORD_DATA[173]}},I_RECORD_DATA[173:157]};
            O_CMD_DATA[147:146] = {1'b0,I_RECORD_DATA[191]};
          end
          O_CMD_DATA[148]     = I_RECORD_DATA[10];
          O_CMD_DATA[149]     = 1'b1;
          O_CMD_DATA[150]     = |I_RECORD_DATA[24:22];
          O_CMD_DATA[153:151] = I_RECORD_DATA[24:22];
          O_CMD_DATA[154]     = I_RECORD_DATA[8];
          O_CMD_DATA[156]     = I_RECORD_DATA[9];
          O_CMD_DATA[159:157] = w_y[18:16];
          if (!I_RECORD_DATA[3] || !I_RECORD_DATA[10] || I_RECORD_DATA[18:13] != 0 ||
              I_RECORD_DATA[26] != I_SLICE_IS_I || (I_SLICE_IS_I && w_inter) ||
              I_RECORD_DATA[5:4] == 3 || (I_RECORD_DATA[5:4] == 1 && w_inter) ||
              (I_RECORD_DATA[5:4] == 2 && !w_inter) ||
              (w_inter && (!I_RECORD_DATA[11] || !I_RECORD_DATA[12] ||
               I_RECORD_DATA[7:6] != 0 || I_INTRA_VALID || I_RECORD_DATA[21:19] != 0)) ||
              (!w_inter && (!w_mpm_ok || I_RECORD_DATA[21:19] == 0 ||
               I_RECORD_DATA[21:19] > 5 || I_RECORD_DATA[191:121] != 0)))
            O_ERROR_CODE = 4'd4;
          else if ({7'd0,I_RECORD_DATA[85:77]} != I_RECORD_CTU_ID ||
                   I_RECORD_DATA[76:69] != I_RECORD_CU_ID ||
                   I_RECORD_DATA[64:62] != 0 || I_RECORD_DATA[57:55] != 0 ||
                   I_RECORD_DATA[68:62] != {w_node[52:48],2'b00} ||
                   I_RECORD_DATA[61:55] != {w_node[47:43],2'b00} ||
                   w_node[42:40] < 1 || w_node[42:40] > 3 ||
                   w_node[39:37] < 1 || w_node[39:37] > 3 ||
                   w_node[20:18] > 4 || w_node[17:15] > 3 ||
                   {2'b00,I_RECORD_DATA[54:49]} != w_width ||
                   {2'b00,I_RECORD_DATA[48:43]} != w_height ||
                   I_RECORD_DATA[42:35] != w_width || I_RECORD_DATA[34:27] != w_height ||
                   w_node[36:29] != w_width || w_node[28:21] != w_height ||
                   w_end_x > 128 || w_end_y > 128 ||
                   (I_RECORD_CTU_ID >= 120 && w_end_y > 56))
            O_ERROR_CODE = 4'd3;
          else if (I_RECORD_TRANSFORM[127:117] != 0 ||
                   w_y[38:19] != 0 || w_cb[38:19] != 0 || w_cr[38:19] != 0 ||
                   w_y[14:8] != PARA_QP_Y_PRIME || w_cb[14:8] != PARA_QP_CB_PRIME ||
                   w_cr[14:8] != PARA_QP_CR_PRIME || w_y[18:16] > 4 ||
                   w_y[7:4] != w_expected_mode || w_cb[18:16] != 0 ||
                   w_cr[18:16] != 0 || w_cb[7:4] != 0 || w_cr[7:4] != 0 ||
                   (w_y[18:16] != 0 && (!I_RECORD_DATA[22] || !I_RECORD_DATA[9] ||
                    w_y[3] || !w_y[2] || w_width == 32 || w_height == 32)))
            O_ERROR_CODE = 4'd5;
        end
        default: O_ERROR_CODE = 4'd1;
      endcase
    end
    if (I_RECORD_CTU_ID >= 135 && !(I_RECORD_IS_EVENT && w_event == 5 && I_RECORD_CTU_ID == 135))
      O_ERROR_CODE = 4'd3;
  end
endmodule: CABAC_RECORD_PARSER
