//-----------------------------------------------------------
// Description: Owner-locked winner replay / Cr direct output.
// Native mode bypasses the one-group L-to-4 elastic adapter.
// The final EXTERNAL handshake retires the session; memory release
// is registered because RTL07 enters ST_HOLD on native-last.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_PRED_OUTPUT_ROUTER_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 =
    (PARA_NATIVE_LANES == 8) ? 3 : (PARA_NATIVE_LANES == 16) ? 4 : 5,
  localparam int unsigned PARA_GROUP_ID_WD =
    (PARA_NATIVE_LANES == 8) ? 7 : (PARA_NATIVE_LANES == 16) ? 6 : 5
) (
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_ABORT,
  input                          I_START_VALID,
  output logic                   O_START_READY,
  input        [44:0]            I_START_OWNER,
  input        [1:0]             I_WINNER_ID,
  input        [1:0]             I_CORE_SELECT,
  input        [7:0]             I_MODE,
  input        [7:0]             I_MAPPED_MODE,
  input        [6:0]             I_CU_X,
  input        [6:0]             I_CU_Y,
  input        [2:0]             I_WIDTH_CODE,
  input        [2:0]             I_HEIGHT_CODE,
  input                          I_NATIVE_MODE,

  output logic                   O_MEM_RD_START,
  input                          I_MEM_RD_START_READY,
  output logic [44:0]            O_MEM_RD_OWNER,
  output logic [1:0]             O_MEM_WINNER_ID,
  input                          I_MEM_VALID,
  output logic                   O_MEM_READY,
  input        [10*PARA_NATIVE_LANES-1:0]           I_MEM_DATA,
  input        [44:0]            I_MEM_OWNER,
  input        [1:0]             I_MEM_CANDIDATE,
  input        [PARA_GROUP_ID_WD-1:0]             I_MEM_GROUP,
  input        [PARA_NATIVE_LANES-1:0]            I_MEM_MASK,
  input                          I_MEM_FIRST,
  input                          I_MEM_LAST,
  output logic                   O_MEM_RELEASE,

  input        [3:0]             I_CR_VALID,
  output logic [3:0]             O_CR_READY,
  input        [3:0][10*PARA_NATIVE_LANES-1:0]      I_CR_DATA,
  input        [3:0][44:0]       I_CR_OWNER,
  input        [3:0][1:0]        I_CR_CANDIDATE,
  input        [3:0][1:0]        I_CR_CORE,
  input        [3:0][PARA_GROUP_ID_WD-1:0]        I_CR_GROUP,
  input        [3:0][PARA_NATIVE_LANES-1:0]       I_CR_MASK,
  input        [3:0]             I_CR_FIRST,
  input        [3:0]             I_CR_LAST,
  input        [3:0][7:0]        I_CR_MAPPED_MODE,

  output logic                   O_NATIVE_VALID,
  input                          I_NATIVE_READY,
  output logic [10*PARA_NATIVE_LANES-1:0]           O_NATIVE_DATA,
  output logic [PARA_NATIVE_LANES-1:0]            O_NATIVE_MASK,
  output logic                   O_COMPAT_VALID,
  input                          I_COMPAT_READY,
  output logic [39:0]            O_COMPAT_DATA,
  output logic [3:0]             O_COMPAT_MASK,

  output logic [44:0]            O_OWNER,
  output logic [1:0]             O_CANDIDATE_ID,
  output logic [1:0]             O_CORE_SELECT,
  output logic [7:0]             O_MODE,
  output logic [7:0]             O_MAPPED_MODE,
  output logic [6:0]             O_CU_X,
  output logic [6:0]             O_CU_Y,
  output logic [2:0]             O_WIDTH_CODE,
  output logic [2:0]             O_HEIGHT_CODE,
  output logic [PARA_GROUP_ID_WD-1:0]             O_GROUP_ID,
  output logic [4:0]             O_X_BASE,
  output logic [4:0]             O_Y,
  output logic                   O_ROW_LAST,
  output logic                   O_TU_START,
  output logic                   O_TU_LAST,
  output logic                   O_NATIVE_SOURCE_DONE,
  output logic                   O_CAND_RD_DONE,
  output logic                   O_CR_OUTPUT_DONE,
  output logic                   O_DONE,
  output logic                   O_BUSY,
  output logic                   O_ERROR
);

typedef enum logic [1:0] {
  ST_IDLE,
  ST_STREAM,
  ST_FENCE,
  ST_ERROR
} state_t;

state_t r_current_state;
state_t w_next_state;

logic [44:0]  r_owner;
logic [1:0]   r_winner, r_core;
logic [7:0]   r_mode, r_mapped_mode;
logic [6:0]   r_cu_x, r_cu_y;
logic [2:0]   r_width_code, r_height_code;
logic         r_native;
logic [10:0]  r_area, w_start_area;
localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1;
localparam int unsigned PARA_SUBBEAT_WD = PARA_LANE_LOG2 - 2;
logic [PARA_GROUP_COUNT_WD-1:0] r_groups, r_input_count, w_start_groups;
logic         w_half_group;
logic [PARA_NATIVE_LANES-1:0]  r_mask;
logic         r_hold_valid;
logic [10*PARA_NATIVE_LANES-1:0] r_hold_data;
logic [PARA_GROUP_ID_WD-1:0]   r_hold_group;
logic [PARA_SUBBEAT_WD-1:0] r_subbeat;
logic         r_hold_last;
logic         r_done, r_release, r_source_done;
logic         w_cr, w_start_cr, w_size_ok, w_start, w_start_bad;
logic         w_src_valid, w_src_first, w_src_last, w_src_meta;
logic [10*PARA_NATIVE_LANES-1:0] w_src_data, w_masked_data;
logic [44:0]  w_src_owner;
logic [1:0]   w_src_candidate;
logic [PARA_GROUP_ID_WD-1:0]   w_src_group;
logic [PARA_NATIVE_LANES-1:0]  w_src_mask;
logic         w_wrong_source, w_fault, w_enable;
logic         w_src_ready, w_src_fire, w_compat_fire, w_compat_group_end;
logic         w_native_fire, w_final_fire, w_output_valid;
logic [10:0]  w_index, w_end_index;
logic [5:0]   w_width;
logic [PARA_GROUP_ID_WD-1:0]   w_group;
logic [PARA_SUBBEAT_WD-1:0] w_last_subbeat;

// Admission and descriptor validation. No read-start pulse until RTL07 is ready.
assign w_start_cr = I_START_OWNER[1:0] == 2'd2;
assign w_size_ok =
  ((I_START_OWNER[1:0] == 2'd0) &&
   (I_WIDTH_CODE >= 3'd3 && I_WIDTH_CODE <= 3'd5) &&
   (I_HEIGHT_CODE >= 3'd3 && I_HEIGHT_CODE <= 3'd5)) ||
  ((I_START_OWNER[1:0] == 2'd1 || w_start_cr) &&
   (I_WIDTH_CODE >= 3'd2 && I_WIDTH_CODE <= 3'd4) &&
   (I_HEIGHT_CODE >= 3'd2 && I_HEIGHT_CODE <= 3'd4));
assign w_start_area = 11'd1 << ({1'b0,I_WIDTH_CODE} + {1'b0,I_HEIGHT_CODE});
// Explicit static shift branches, consistent with LANE07 DBG02.
generate
  if (PARA_NATIVE_LANES == 8) begin: GEN_GROUP_8
    assign w_start_groups = PARA_GROUP_COUNT_WD'((w_start_area + 11'd7) >> 3);
  end else if (PARA_NATIVE_LANES == 16) begin: GEN_GROUP_16
    assign w_start_groups = PARA_GROUP_COUNT_WD'((w_start_area + 11'd15) >> 4);
  end else begin: GEN_GROUP_32
    assign w_start_groups = PARA_GROUP_COUNT_WD'((w_start_area + 11'd31) >> 5);
  end
endgenerate
assign O_START_READY = I_RESETN && !I_ABORT && r_current_state == ST_IDLE &&
                       (!w_size_ok || w_start_cr || I_MEM_RD_START_READY);
assign w_start = I_START_VALID && O_START_READY && w_size_ok;
assign w_start_bad = I_START_VALID && O_START_READY && !w_size_ok;
assign O_MEM_RD_START = w_start && !w_start_cr;
assign O_MEM_RD_OWNER = (r_current_state == ST_IDLE) ? I_START_OWNER : r_owner;
assign O_MEM_WINNER_ID = (r_current_state == ST_IDLE) ? I_WINNER_ID : r_winner;
assign w_cr = r_owner[1:0] == 2'd2;

// Only the frozen owner and selected core may drive the shared output.
always_comb begin
  w_src_valid     = I_MEM_VALID;
  w_src_data      = I_MEM_DATA;
  w_src_owner     = I_MEM_OWNER;
  w_src_candidate = I_MEM_CANDIDATE;
  w_src_group     = I_MEM_GROUP;
  w_src_mask      = I_MEM_MASK;
  w_src_first     = I_MEM_FIRST;
  w_src_last      = I_MEM_LAST;
  w_wrong_source  = |I_CR_VALID;
  if (w_cr) begin
    w_src_valid     = I_CR_VALID[r_core];
    w_src_data      = I_CR_DATA[r_core];
    w_src_owner     = I_CR_OWNER[r_core];
    w_src_candidate = I_CR_CANDIDATE[r_core];
    w_src_group     = I_CR_GROUP[r_core];
    w_src_mask      = I_CR_MASK[r_core];
    w_src_first     = I_CR_FIRST[r_core];
    w_src_last      = I_CR_LAST[r_core];
    w_wrong_source  = I_MEM_VALID ||
                      (|(I_CR_VALID & ~(4'b0001 << r_core))) ||
                      (w_src_valid && ((I_CR_CORE[r_core] != r_core) ||
                       (I_CR_MAPPED_MODE[r_core] != r_mapped_mode)));
  end
end

assign w_src_meta = (r_input_count < r_groups) &&
                    (w_src_owner == r_owner) &&
                    (w_src_candidate == r_winner) &&
                    (w_src_group == r_input_count[PARA_GROUP_ID_WD-1:0]) &&
                    (w_src_mask == r_mask) &&
                    (w_src_first == (r_input_count == '0)) &&
                    (w_src_last == (r_input_count + PARA_GROUP_COUNT_WD'(1) == r_groups));
assign w_fault = (r_current_state == ST_STREAM) &&
                 (w_wrong_source || (w_src_valid && !w_src_meta));
assign w_enable = I_RESETN && !I_ABORT && !w_fault &&
                  r_current_state == ST_STREAM;

for (genvar g = 0; g < PARA_NATIVE_LANES; g = g + 1) begin: GEN_MASK
  assign w_masked_data[10*g+:10] = w_src_mask[g] ? w_src_data[10*g+:10] : 10'd0;
end

// Native bypass has zero extra stages. Compatible mode holds exactly one group.
// Only a 4x4 chroma block at L32 has a non-full native group.
assign w_half_group = (PARA_NATIVE_LANES == 32) && (r_area == 11'd16);
assign w_last_subbeat = w_half_group ? PARA_SUBBEAT_WD'(3) :
                       PARA_SUBBEAT_WD'(PARA_NATIVE_LANES/4-1);
assign O_COMPAT_VALID = w_enable && !r_native && r_hold_valid;
assign w_compat_fire = O_COMPAT_VALID && I_COMPAT_READY;
assign w_compat_group_end = w_compat_fire && r_subbeat == w_last_subbeat;
assign O_NATIVE_VALID = w_enable && r_native && w_src_valid;
assign w_native_fire = O_NATIVE_VALID && I_NATIVE_READY;
assign w_src_ready = w_enable && r_input_count < r_groups &&
                     (r_native ? I_NATIVE_READY : (!r_hold_valid || w_compat_group_end));
assign w_src_fire = w_src_valid && w_src_ready;
assign O_MEM_READY = !w_cr && w_src_ready;
assign O_CR_READY = w_cr && w_src_ready ? (4'b0001 << r_core) : 4'd0;
assign O_NATIVE_DATA = O_NATIVE_VALID ? w_masked_data : '0;
assign O_NATIVE_MASK = O_NATIVE_VALID ? w_src_mask : '0;
assign O_COMPAT_DATA = O_COMPAT_VALID ? r_hold_data[40*r_subbeat+:40] : '0;
assign O_COMPAT_MASK = O_COMPAT_VALID ? 4'hf : 4'd0;
assign w_final_fire = (w_native_fire && w_src_last) ||
                      (w_compat_group_end && r_hold_last);

// Compact raster: use power-of-two shifts, never variable division.
assign w_group = r_native ? w_src_group : r_hold_group;
assign w_index = (11'(w_group) << PARA_LANE_LOG2) +
                 (r_native ? 11'd0 : (11'(r_subbeat) << 2));
assign w_end_index = w_index + (r_native ?
                     (w_half_group ? 11'd16 : 11'(PARA_NATIVE_LANES)) : 11'd4);
assign w_width = 6'd1 << r_width_code;
assign w_output_valid = O_NATIVE_VALID || O_COMPAT_VALID;
assign O_GROUP_ID = w_output_valid ? w_group : '0;
assign O_X_BASE = w_output_valid ? 5'(w_index & (11'(w_width) - 11'd1)) : '0;
assign O_Y = w_output_valid ? 5'(w_index >> r_width_code) : '0;
assign O_ROW_LAST = w_output_valid && ((w_end_index & (11'(w_width)-11'd1)) == 11'd0);
assign O_TU_START = w_output_valid && w_index == 11'd0;
assign O_TU_LAST = w_output_valid && w_end_index == r_area;

// Owner and syntax metadata are immutable until fence retires.
assign O_OWNER = O_BUSY ? r_owner : '0;
assign O_CANDIDATE_ID = O_BUSY ? r_winner : '0;
assign O_CORE_SELECT = O_BUSY ? r_core : '0;
assign O_MODE = O_BUSY ? r_mode : '0;
assign O_MAPPED_MODE = O_BUSY ? r_mapped_mode : '0;
assign O_CU_X = O_BUSY ? r_cu_x : '0;
assign O_CU_Y = O_BUSY ? r_cu_y : '0;
assign O_WIDTH_CODE = O_BUSY ? r_width_code : '0;
assign O_HEIGHT_CODE = O_BUSY ? r_height_code : '0;
assign O_BUSY = (r_current_state == ST_STREAM || r_current_state == ST_FENCE);
assign O_ERROR = r_current_state == ST_ERROR;
assign O_DONE = I_RESETN && !I_ABORT && r_done;
assign O_MEM_RELEASE = I_RESETN && !I_ABORT && r_release;
assign O_NATIVE_SOURCE_DONE = I_RESETN && !I_ABORT && r_source_done;
assign O_CAND_RD_DONE = O_DONE && !w_cr;
// V1 Cr controller uses the combinational final external handshake.
assign O_CR_OUTPUT_DONE = w_final_fire && w_cr;

// Three-process FSM: state register, next state and combinational controls above.
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_IDLE: begin
      if (w_start_bad) w_next_state = ST_ERROR;
      else if (w_start) w_next_state = ST_STREAM;
    end
    ST_STREAM: begin
      if (I_ABORT) w_next_state = ST_IDLE;
      else if (w_fault) w_next_state = ST_ERROR;
      else if (w_final_fire) w_next_state = ST_FENCE;
    end
    ST_FENCE: w_next_state = ST_IDLE;
    ST_ERROR: w_next_state = ST_ERROR;
    default: w_next_state = ST_ERROR;
  endcase
end

// Wide payload and stable descriptors need no reset; validity fences them.
always_ff @(posedge I_CLK) begin
  if (w_start) begin
    r_owner       <= I_START_OWNER;
    r_winner      <= I_WINNER_ID;
    r_core        <= I_CORE_SELECT;
    r_mode        <= I_MODE;
    r_mapped_mode <= I_MAPPED_MODE;
    r_cu_x        <= I_CU_X;
    r_cu_y        <= I_CU_Y;
    r_width_code  <= I_WIDTH_CODE;
    r_height_code <= I_HEIGHT_CODE;
    r_native      <= I_NATIVE_MODE;
    r_area        <= w_start_area;
    r_groups      <= w_start_groups;
    r_mask        <= ((PARA_NATIVE_LANES == 32) && (w_start_area == 11'd16)) ?
                     PARA_NATIVE_LANES'(32'h0000ffff) : '1;
  end
  if (w_src_fire && !r_native) begin
    r_hold_data  <= w_masked_data;
    r_hold_group <= w_src_group;
    r_hold_last  <= w_src_last;
  end
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_input_count <= '0;
    r_hold_valid  <= 1'b0;
    r_subbeat     <= '0;
    r_done        <= 1'b0;
    r_release     <= 1'b0;
    r_source_done <= 1'b0;
  end
  else begin
    r_done        <= w_final_fire;
    r_release     <= w_final_fire && !w_cr;
    r_source_done <= w_src_fire && w_src_last;
    if (I_ABORT || w_fault || w_start) begin
      r_input_count <= '0;
      r_hold_valid  <= 1'b0;
      r_subbeat     <= '0;
    end
    else begin
      if (w_src_fire)
        r_input_count <= r_input_count + PARA_GROUP_COUNT_WD'(1);
      if (!r_native && w_src_fire) begin
        r_hold_valid <= 1'b1;
        r_subbeat    <= '0;
      end
      else if (w_compat_group_end) begin
        r_hold_valid <= 1'b0;
        r_subbeat    <= '0;
      end
      else if (w_compat_fire)
        r_subbeat <= r_subbeat + PARA_SUBBEAT_WD'(1);
    end
  end
end

// Unsupported settings must not silently elaborate.
if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
    (PARA_NATIVE_LANES != 32)) begin: GEN_INVALID_LANES
  initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
end
endmodule: INTRA_PRED_OUTPUT_ROUTER_32
