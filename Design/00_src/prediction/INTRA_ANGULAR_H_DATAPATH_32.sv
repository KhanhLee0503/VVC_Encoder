//-----------------------------------------------------------
// Five fixed stages, column-window sharing, parameterized clusters of four.
// Candidate context is immutable until all outstanding groups retire.
//-----------------------------------------------------------
`timescale 1ns/1ps
module INTRA_ANGULAR_H_DATAPATH_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES)
) (
  input I_CLK,
  input I_RESETN,
  input I_CLEAR,
  input I_VALID,
  input [2:0] I_WIDTH_CODE,
  input I_LUMA,
  input [4:0] I_X_BASE,
  input [4:0] I_Y_BASE,
  input [PARA_NATIVE_LANES-1:0] I_MASK,
  input [1535:0] I_PROJECTION,
  input [969:0] I_EXT_REF,
  output logic O_VALID,
  output logic [10*PARA_NATIVE_LANES-1:0] O_PRED
);
  localparam integer PARA_WINDOW_NUM=4*PARA_NATIVE_LANES;
  localparam integer PARA_WINDOW_ADDR_WD=$clog2(PARA_WINDOW_NUM);
  logic [4:0] r_valid;
  logic [PARA_NATIVE_LANES-1:0] r_mask [0:4];
  logic [2:0] w_col_code;
  logic [5:0] w_columns;
  logic [4:0] r_s1_x_base;
  logic [4:0] w_col_mask;
  logic [9:0] r_window [0:PARA_WINDOW_NUM-1];
  logic [9:0] w_window [0:PARA_WINDOW_NUM-1];

  initial begin
    if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
        (PARA_NATIVE_LANES != 32)) $fatal(1,"Unsupported native lane count");
  end
  assign w_col_code=(I_WIDTH_CODE>3'(PARA_LANE_LOG2))?3'(PARA_LANE_LOG2):I_WIDTH_CODE;
  assign w_columns=6'd1 << w_col_code;
  assign w_col_mask=5'(w_columns-6'd1);
  assign O_VALID=r_valid[4];

  // Row-major storage of one contiguous reference window per column:
  // slot k -> x=x_base+k%C, t=k/C, logical index iIdx[x]+y_base+t.
  // All lanes in that column reuse the same window entries.
  function automatic logic [6:0] physical(input logic signed [10:0] idx);
    if(idx < -11'sd32) return 7'd0;
    if(idx > 11'sd64) return 7'd96;
    return 7'(idx+11'sd32);
  endfunction

  for(genvar gen_win=0;gen_win<PARA_WINDOW_NUM;gen_win++) begin: GEN_WINDOW
    logic [4:0] w_col,w_abs_col;
    logic [4:0] w_row;
    logic signed [10:0] w_index;
    logic [6:0] w_addr;
    assign w_col=5'(gen_win) & w_col_mask;
    assign w_abs_col=I_X_BASE+w_col;
    assign w_row=5'(gen_win >> w_col_code);
    assign w_index=$signed(I_PROJECTION[48*w_abs_col +: 11])+
                   $signed({6'd0,I_Y_BASE})+$signed({6'd0,w_row});
    assign w_addr=physical(w_index);
    assign w_window[gen_win]=(I_LUMA ? (gen_win < (PARA_NATIVE_LANES+3*int'(w_columns))) :
                             ((gen_win >= int'(w_columns)) && (gen_win < (PARA_NATIVE_LANES+2*int'(w_columns))))) ?
                             I_EXT_REF[10*w_addr +: 10] : 10'd0;
    always_ff @(posedge I_CLK) begin
      if(I_VALID) r_window[gen_win]<=w_window[gen_win];
    end
  end

  // Stage 2 gathers taps from the shared window and cached coefficients.
  // Stage 3 multiplies; stage 4 rounds sum; stage 5 shifts/clips.
  for(genvar gen_cluster=0;gen_cluster<PARA_NATIVE_LANES/4;gen_cluster++) begin: GEN_CLUSTER
    for(genvar gen_lane=0;gen_lane<4;gen_lane++) begin: GEN_LANE
      localparam integer PARA_LANE=gen_cluster*4+gen_lane;
      logic [4:0] w_col,w_abs_col;
      logic [47:0] w_proj;
      logic [PARA_WINDOW_ADDR_WD-1:0] w_slot1,w_slot2,w_slot3;
      logic signed [10:0] r_l_ref [0:3];
      logic signed [7:0] r_coeff [0:3];
      logic signed [18:0] r_l_prod [0:3];
      logic signed [19:0] w_pair0,w_pair1;
      logic signed [20:0] w_l_sum,r_l_sum,w_l_shift;
      logic [9:0] r_c_ref1,r_c_ref2,r_c_bypass2,r_c_bypass3;
      logic [5:0] r_c_weight0,r_c_weight1;
      logic r_c_zero1,r_c_zero2,r_c_zero3;
      logic [15:0] r_c_prod0,r_c_prod1;
      logic [16:0] r_c_sum;
      logic [9:0] w_l_pixel,w_c_pixel,r_pixel;
      assign w_col=5'(PARA_LANE)&w_col_mask;
      assign w_abs_col=r_s1_x_base+w_col;
      assign w_proj=I_PROJECTION[48*w_abs_col +:48];
      assign w_slot1=PARA_WINDOW_ADDR_WD'(PARA_LANE)+PARA_WINDOW_ADDR_WD'(w_columns);
      assign w_slot2=PARA_WINDOW_ADDR_WD'(PARA_LANE)+(PARA_WINDOW_ADDR_WD'(w_columns)<<1);
      assign w_slot3=w_slot2+PARA_WINDOW_ADDR_WD'(w_columns);
      assign w_pair0=$signed({r_l_prod[0][18],r_l_prod[0]})+$signed({r_l_prod[1][18],r_l_prod[1]});
      assign w_pair1=$signed({r_l_prod[2][18],r_l_prod[2]})+$signed({r_l_prod[3][18],r_l_prod[3]});
      assign w_l_sum=$signed({w_pair0[19],w_pair0})+$signed({w_pair1[19],w_pair1})+21'sd32;
      assign w_l_shift=r_l_sum >>> 6;
      assign w_l_pixel=(w_l_shift < 21'sd0)?10'd0:
                       (w_l_shift > 21'sd1023)?10'd1023:w_l_shift[9:0];
      assign w_c_pixel=r_c_zero3?r_c_bypass3:r_c_sum[14:5];
      always_ff @(posedge I_CLK) begin
        if(r_valid[0] && r_mask[0][PARA_LANE]) begin
          if(I_LUMA) begin
            r_l_ref[0]<={1'b0,r_window[PARA_LANE]};
            r_l_ref[1]<={1'b0,r_window[w_slot1]};
            r_l_ref[2]<={1'b0,r_window[w_slot2]};
            r_l_ref[3]<={1'b0,r_window[w_slot3]};
            for(integer t=0;t<4;t++) r_coeff[t]<=w_proj[16+8*t +:8];
          end else begin
            r_c_ref1<=r_window[w_slot1];
            r_c_ref2<=r_window[w_slot2];
            r_c_weight0<=6'd32-{1'b0,w_proj[15:11]};
            r_c_weight1<={1'b0,w_proj[15:11]};
            r_c_zero1<=(w_proj[15:11]==5'd0);
          end
        end
        if(r_valid[1] && r_mask[1][PARA_LANE]) begin
          if(I_LUMA) begin
            for(integer t=0;t<4;t++) r_l_prod[t]<=r_l_ref[t]*r_coeff[t];
          end else begin
            r_c_prod0<=r_c_ref1*r_c_weight0;
            r_c_prod1<=r_c_ref2*r_c_weight1;
            r_c_bypass2<=r_c_ref1;
            r_c_zero2<=r_c_zero1;
          end
        end
        if(r_valid[2] && r_mask[2][PARA_LANE]) begin
          if(I_LUMA) r_l_sum<=w_l_sum;
          else begin
            r_c_sum<={1'b0,r_c_prod0}+{1'b0,r_c_prod1}+17'd16;
            r_c_bypass3<=r_c_bypass2;
            r_c_zero3<=r_c_zero2;
          end
        end
        if(r_valid[3])
          r_pixel<=r_mask[3][PARA_LANE]?(I_LUMA?w_l_pixel:w_c_pixel):10'd0;
      end
      assign O_PRED[10*PARA_LANE +:10]=O_VALID?r_pixel:10'd0;
    end
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if(!I_RESETN) r_valid<='0;
    else if(I_CLEAR) r_valid<='0;
    else r_valid<={r_valid[3:0],I_VALID};
  end
  always_ff @(posedge I_CLK) begin
    if(I_VALID) begin
      r_mask[0]<=I_MASK;
      r_s1_x_base<=I_X_BASE;
    end
    for(integer s=1;s<5;s++) if(r_valid[s-1]) r_mask[s]<=r_mask[s-1];
  end
endmodule: INTRA_ANGULAR_H_DATAPATH_32
