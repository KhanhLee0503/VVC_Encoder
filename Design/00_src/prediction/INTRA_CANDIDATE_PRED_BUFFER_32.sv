// Native candidate buffer: four slots, single logical RAM port, two elastic read stages.
`timescale 1ns/1ps
module INTRA_CANDIDATE_PRED_BUFFER_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 =
    (PARA_NATIVE_LANES == 8) ? 3 : (PARA_NATIVE_LANES == 16) ? 4 : 5,
  localparam int unsigned PARA_GROUP_ID_WD =
    (PARA_NATIVE_LANES == 8) ? 7 : (PARA_NATIVE_LANES == 16) ? 6 : 5
) (
  input I_CLK, I_RESETN, I_ABORT,
  input I_TU_START,
  output logic O_TU_READY,
  input [44:0] I_TU_OWNER,
  input [5:0] I_WIDTH, I_HEIGHT,
  input I_WR_VALID,
  output logic O_WR_READY,
  input [44:0] I_WR_OWNER,
  input [1:0] I_WR_CANDIDATE_ID,
  input [PARA_GROUP_ID_WD-1:0] I_WR_GROUP,
  input [PARA_NATIVE_LANES-1:0] I_WR_MASK,
  input I_WR_FIRST, I_WR_LAST,
  input [10*PARA_NATIVE_LANES-1:0] I_WR_PRED_DATA,
  output logic [3:0] O_BANK_VALID,
  output logic O_CANDIDATE_DONE,
  output logic [1:0] O_CANDIDATE_DONE_ID,
  output logic O_ALL_CANDIDATES_READY,
  input I_RD_START, I_REPLAY_ALLOW,
  output logic O_RD_START_READY,
  input [44:0] I_RD_OWNER,
  input [1:0] I_WINNER_ID,
  output logic O_RD_VALID,
  input I_RD_READY,
  output logic [10*PARA_NATIVE_LANES-1:0] O_RD_PRED_DATA,
  output logic [44:0] O_RD_OWNER,
  output logic [1:0] O_RD_CANDIDATE_ID,
  output logic [PARA_GROUP_ID_WD-1:0] O_RD_GROUP,
  output logic [PARA_NATIVE_LANES-1:0] O_RD_MASK,
  output logic O_RD_FIRST, O_RD_LAST, O_RD_DONE,
  input I_RELEASE,
  output logic O_ERROR
);
typedef enum logic [2:0] {ST_IDLE,ST_WRITE,ST_WAIT,ST_READ,ST_HOLD,ST_ERROR} state_t;
state_t r_state;
localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1;
localparam int unsigned PARA_MEM_DEPTH = 4 * (1024 / PARA_NATIVE_LANES);
localparam int unsigned PARA_ADDR_WD = PARA_GROUP_ID_WD + 2;
logic [10*PARA_NATIVE_LANES-1:0] r_mem [0:PARA_MEM_DEPTH-1];
logic [44:0] r_owner;
logic [PARA_GROUP_COUNT_WD-1:0] r_groups, r_wr_count, r_rd_count;
logic [1:0] r_slot, r_winner;
logic [PARA_NATIVE_LANES-1:0] r_mask;
logic [3:0] r_bitmap;
logic [10:0] w_area;
logic [PARA_GROUP_COUNT_WD-1:0] w_groups;
// Compile-identity marker consumed only by the DBG02 testbench.
localparam int unsigned PARA_DBG02_REVISION = 2;
logic w_size_ok,w_wr_meta,w_wr_fire,w_rd_start,w_rd_issue,w_fault,w_ctrl_fault;
logic w_s1_ready,w_s2_ready;
logic r_s1_valid,r_s2_valid;
logic [10*PARA_NATIVE_LANES-1:0] r_s1_data,r_s2_data,w_wr_data;
logic [PARA_GROUP_ID_WD-1:0] r_s1_group,r_s2_group;
logic r_s1_last,r_s2_last;
logic [PARA_ADDR_WD-1:0] w_wr_addr,w_rd_addr;
assign w_area = 11'(I_WIDTH)*11'(I_HEIGHT);
// Separate elaborated constant shifts to avoid a dependent shift parameter
// in the group-count expression. The count includes the terminal group.
generate
  if (PARA_NATIVE_LANES == 8) begin: GEN_GROUP_8
    assign w_groups = PARA_GROUP_COUNT_WD'((w_area + 11'd7) >> 3);
  end else if (PARA_NATIVE_LANES == 16) begin: GEN_GROUP_16
    assign w_groups = PARA_GROUP_COUNT_WD'((w_area + 11'd15) >> 4);
  end else begin: GEN_GROUP_32
    assign w_groups = PARA_GROUP_COUNT_WD'((w_area + 11'd31) >> 5);
  end
endgenerate
assign w_size_ok = ((I_TU_OWNER[1:0]==2'd0) &&
  (I_WIDTH==6'd8||I_WIDTH==6'd16||I_WIDTH==6'd32) &&
  (I_HEIGHT==6'd8||I_HEIGHT==6'd16||I_HEIGHT==6'd32)) ||
  ((I_TU_OWNER[1:0]==2'd1) &&
  (I_WIDTH==6'd4||I_WIDTH==6'd8||I_WIDTH==6'd16) &&
  (I_HEIGHT==6'd4||I_HEIGHT==6'd8||I_HEIGHT==6'd16));
assign O_TU_READY = I_RESETN && !I_ABORT && r_state==ST_IDLE;
assign w_wr_meta = I_WR_OWNER==r_owner && I_WR_CANDIDATE_ID==r_slot &&
  r_wr_count<r_groups && I_WR_GROUP==r_wr_count[PARA_GROUP_ID_WD-1:0] && I_WR_MASK==r_mask &&
  I_WR_FIRST==(r_wr_count==0) && I_WR_LAST==(r_wr_count+PARA_GROUP_COUNT_WD'(1)==r_groups);
assign w_ctrl_fault = (I_TU_START && O_TU_READY && !w_size_ok) ||
  (I_RD_START && (r_state!=ST_WAIT || I_RD_OWNER!=r_owner || !(&r_bitmap))) ||
  (I_RELEASE && r_state!=ST_HOLD);
assign w_fault = w_ctrl_fault || (I_WR_VALID && (r_state!=ST_WRITE || !w_wr_meta));
assign O_WR_READY = I_RESETN && !I_ABORT && !w_ctrl_fault && r_state==ST_WRITE && w_wr_meta;
assign w_wr_fire = I_WR_VALID && O_WR_READY && !w_fault;
assign O_RD_START_READY = I_RESETN && !I_ABORT && !w_fault && r_state==ST_WAIT &&
  I_REPLAY_ALLOW && I_RD_OWNER==r_owner && (&r_bitmap);
assign w_rd_start = I_RD_START && O_RD_START_READY;
assign w_wr_addr = {r_slot,r_wr_count[PARA_GROUP_ID_WD-1:0]};
assign w_rd_addr = {r_winner,r_rd_count[PARA_GROUP_ID_WD-1:0]};
assign w_s2_ready = !r_s2_valid || I_RD_READY;
assign w_s1_ready = !r_s1_valid || w_s2_ready;
assign w_rd_issue = I_RESETN && !I_ABORT && !w_fault && r_state==ST_READ &&
  r_rd_count<r_groups && w_s1_ready;
assign O_BANK_VALID = r_bitmap;
assign O_ALL_CANDIDATES_READY = &r_bitmap;
assign O_ERROR = r_state==ST_ERROR;
assign O_RD_VALID = I_RESETN && !I_ABORT && !w_fault && r_state==ST_READ && r_s2_valid;
assign O_RD_PRED_DATA = O_RD_VALID ? r_s2_data : '0;
assign O_RD_OWNER = O_RD_VALID ? r_owner : '0;
assign O_RD_CANDIDATE_ID = O_RD_VALID ? r_winner : '0;
assign O_RD_GROUP = O_RD_VALID ? r_s2_group : '0;
assign O_RD_MASK = O_RD_VALID ? r_mask : '0;
assign O_RD_FIRST = O_RD_VALID && r_s2_group==0;
assign O_RD_LAST = O_RD_VALID && r_s2_last;
for (genvar g=0;g<PARA_NATIVE_LANES;g=g+1) begin: GEN_MASK
  assign w_wr_data[10*g+:10] = I_WR_MASK[g] ? I_WR_PRED_DATA[10*g+:10] : 10'd0;
end
// Mutually exclusive phases: neither RAM nor payload registers are reset.
always_ff @(posedge I_CLK) begin
  if (w_wr_fire) r_mem[w_wr_addr] <= w_wr_data;
  else if (w_rd_issue) r_s1_data <= r_mem[w_rd_addr];
  if (w_rd_issue) begin
    r_s1_group <= r_rd_count[PARA_GROUP_ID_WD-1:0];
    r_s1_last <= r_rd_count+PARA_GROUP_COUNT_WD'(1)==r_groups;
  end
  if (w_s2_ready && r_s1_valid && r_state==ST_READ) begin
    r_s2_data <= r_s1_data; r_s2_group <= r_s1_group; r_s2_last <= r_s1_last;
  end
  if (I_TU_START && O_TU_READY && w_size_ok) begin
    r_owner <= I_TU_OWNER; r_groups <= w_groups;
    r_mask <= ((PARA_NATIVE_LANES == 32) && (w_area==11'd16)) ? PARA_NATIVE_LANES'(32'h0000ffff) : '1;
  end
  if (w_rd_start) r_winner <= I_WINNER_ID;
end
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_state<=ST_IDLE; r_bitmap<='0; r_slot<='0; r_wr_count<='0; r_rd_count<='0;
    r_s1_valid<=1'b0; r_s2_valid<=1'b0; O_CANDIDATE_DONE<=1'b0;
    O_CANDIDATE_DONE_ID<='0; O_RD_DONE<=1'b0;
  end else begin
    O_CANDIDATE_DONE<=1'b0; O_RD_DONE<=1'b0;
    if (r_state==ST_ERROR || w_fault || I_ABORT) begin
      r_state <= (r_state==ST_ERROR || (w_fault && !I_ABORT)) ? ST_ERROR : ST_IDLE;
      r_bitmap<='0; r_slot<='0; r_wr_count<='0; r_rd_count<='0;
      r_s1_valid<=1'b0; r_s2_valid<=1'b0;
    end else begin
      case (r_state)
        ST_IDLE: if (I_TU_START && O_TU_READY) begin
          r_state<=ST_WRITE; r_bitmap<='0; r_slot<='0; r_wr_count<='0;
        end
        ST_WRITE: if (w_wr_fire) begin
          if (I_WR_LAST) begin
            r_bitmap[r_slot]<=1'b1; O_CANDIDATE_DONE<=1'b1; O_CANDIDATE_DONE_ID<=r_slot;
            r_wr_count<='0;
            if (r_slot==2'd3) r_state<=ST_WAIT;
            else r_slot<=r_slot+2'd1;
          end else r_wr_count<=r_wr_count+PARA_GROUP_COUNT_WD'(1);
        end
        ST_WAIT: if (w_rd_start) begin r_state<=ST_READ; r_rd_count<='0; end
        ST_READ: begin
          if (w_s1_ready) r_s1_valid<=w_rd_issue;
          if (w_s2_ready) r_s2_valid<=r_s1_valid;
          if (w_rd_issue) r_rd_count<=r_rd_count+PARA_GROUP_COUNT_WD'(1);
          if (O_RD_VALID && I_RD_READY && O_RD_LAST) begin
            r_state<=ST_HOLD; O_RD_DONE<=1'b1;
          end
        end
        ST_HOLD: if (I_RELEASE) begin r_state<=ST_IDLE; r_bitmap<='0; end
        default: r_state<=ST_ERROR;
      endcase
    end
  end
end

  // Unsupported compile-time lane configuration must not silently elaborate.
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin: GEN_INVALID_LANES
    initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
  end
endmodule: INTRA_CANDIDATE_PRED_BUFFER_32
