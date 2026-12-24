//-----------------------------------------------------------
// Description: This module issues one native-lane raster group per
// accepted beat and retains candidate context until downstream release.
// Invalid geometry, release owner mismatch, and abort are fail-stop.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_PROCESSING_GEOMETRY #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1
)
(
  input                I_CLK,
  input                I_RESETN,
  input                I_START_VALID,
  output logic         O_START_READY,
  input        [44:0]  I_OWNER,
  input        [1:0]   I_CANDIDATE_ID,
  input        [1:0]   I_CORE_SELECT,
  input        [2:0]   I_WIDTH_CODE,
  input        [2:0]   I_HEIGHT_CODE,
  input        [6:0]   I_TU_X,
  input        [6:0]   I_TU_Y,
  input                I_ABORT,

  output logic         O_VALID,
  input                I_READY,
  output logic [44:0]  O_OWNER,
  output logic [1:0]   O_CANDIDATE_ID,
  output logic [1:0]   O_CORE_SELECT,
  output logic [2:0]   O_WIDTH_CODE,
  output logic [2:0]   O_HEIGHT_CODE,
  output logic [6:0]   O_TU_X,
  output logic [6:0]   O_TU_Y,
  output logic [PARA_GROUP_ID_WD-1:0] O_GROUP_ID,
  output logic [PARA_GROUP_COUNT_WD-1:0] O_GROUP_COUNT,
  output logic [10:0]  O_SAMPLE_COUNT,
  output logic [PARA_NATIVE_LANES-1:0] O_LANE_MASK,
  output logic [5*PARA_NATIVE_LANES-1:0] O_LANE_X,
  output logic [5*PARA_NATIVE_LANES-1:0] O_LANE_Y,
  output logic         O_FIRST,
  output logic         O_LAST,
  output logic [PARA_GROUP_ID_WD-1:0] O_CACHE_ADDR,
  output logic [PARA_GROUP_ID_WD+1:0] O_CANDIDATE_ADDR,

  input                I_RELEASE_VALID,
  output logic         O_RELEASE_READY,
  input        [48:0]  I_RELEASE_OWNER,
  output logic         O_ISSUE_DONE,
  output logic         O_RELEASE_DONE,
  output logic         O_BUSY,
  output logic         O_ERROR
);

  typedef enum logic [1:0] {
    ST_IDLE,
    ST_ISSUE,
    ST_DRAIN,
    ST_FAULT
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic [44:0]  r_owner;
  logic [1:0]   r_candidate_id;
  logic [1:0]   r_core_select;
  logic [2:0]   r_width_code;
  logic [2:0]   r_height_code;
  logic [6:0]   r_tu_x;
  logic [6:0]   r_tu_y;
  logic [PARA_GROUP_ID_WD-1:0] r_group_id;

  logic [1:0]   w_component;
  logic [2:0]   w_width_code;
  logic [2:0]   w_height_code;
  logic [6:0]   w_tu_x;
  logic [6:0]   w_tu_y;
  logic [PARA_GROUP_ID_WD-1:0] w_group_id;
  logic         w_geometry_ok;
  logic         w_group_ok;
  logic [PARA_GROUP_COUNT_WD-1:0] w_group_count;
  logic [10:0]  w_sample_count;
  logic [PARA_NATIVE_LANES-1:0] w_lane_mask;
  logic [5*PARA_NATIVE_LANES-1:0] w_lane_x;
  logic [5*PARA_NATIVE_LANES-1:0] w_lane_y;
  logic         w_start_fire;
  logic         w_group_fire;
  logic         w_release_fire;
  logic         w_last;
  logic         w_fault;
  logic         w_context_valid;

  // One shared decoder. Input pins may change after start acceptance;
  // all issued geometry and owner fields come from the captured context.
  assign w_component   = (r_current_state == ST_IDLE) ? I_OWNER[1:0] : r_owner[1:0];
  assign w_width_code  = (r_current_state == ST_IDLE) ? I_WIDTH_CODE : r_width_code;
  assign w_height_code = (r_current_state == ST_IDLE) ? I_HEIGHT_CODE : r_height_code;
  assign w_tu_x        = (r_current_state == ST_IDLE) ? I_TU_X : r_tu_x;
  assign w_tu_y        = (r_current_state == ST_IDLE) ? I_TU_Y : r_tu_y;
  assign w_group_id    = (r_current_state == ST_IDLE) ? '0 : r_group_id;

  INTRA_GROUP_COORDINATE_DECODER #(
    .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
  ) U_COORDINATE_DECODER (
    .I_COMPONENT_ID (w_component),
    .I_WIDTH_CODE   (w_width_code),
    .I_HEIGHT_CODE  (w_height_code),
    .I_TU_X         (w_tu_x),
    .I_TU_Y         (w_tu_y),
    .I_GROUP_ID     (w_group_id),
    .O_GEOMETRY_OK  (w_geometry_ok),
    .O_GROUP_OK     (w_group_ok),
    .O_GROUP_COUNT  (w_group_count),
    .O_SAMPLE_COUNT (w_sample_count),
    .O_LANE_MASK    (w_lane_mask),
    .O_LANE_X       (w_lane_x),
    .O_LANE_Y       (w_lane_y)
  );

  assign O_START_READY   = I_RESETN && !I_ABORT && (r_current_state == ST_IDLE);
  assign O_RELEASE_READY = I_RESETN && !I_ABORT && (r_current_state == ST_DRAIN);
  assign O_VALID         = I_RESETN && !I_ABORT &&
                           (r_current_state == ST_ISSUE) && w_group_ok;
  assign w_start_fire    = I_START_VALID && O_START_READY;
  assign w_group_fire    = O_VALID && I_READY;
  assign w_release_fire  = I_RELEASE_VALID && O_RELEASE_READY;
  assign w_last          = ({1'b0, r_group_id} + PARA_GROUP_COUNT_WD'(1) == w_group_count);
  assign w_fault         = I_ABORT ||
                           (w_start_fire && !w_geometry_ok) ||
                           ((r_current_state == ST_ISSUE) && !w_group_ok) ||
                           (w_release_fire &&
                            (I_RELEASE_OWNER != {r_owner, r_candidate_id, r_core_select}));
  assign w_context_valid = I_RESETN && !I_ABORT &&
                           ((r_current_state == ST_ISSUE) || (r_current_state == ST_DRAIN));

  // Group outputs are zero when invalid. Context remains visible through drain.
  assign O_OWNER          = w_context_valid ? r_owner : '0;
  assign O_CANDIDATE_ID   = w_context_valid ? r_candidate_id : '0;
  assign O_CORE_SELECT    = w_context_valid ? r_core_select : '0;
  assign O_WIDTH_CODE     = w_context_valid ? r_width_code : '0;
  assign O_HEIGHT_CODE    = w_context_valid ? r_height_code : '0;
  assign O_TU_X           = w_context_valid ? r_tu_x : '0;
  assign O_TU_Y           = w_context_valid ? r_tu_y : '0;
  assign O_GROUP_COUNT    = w_context_valid ? w_group_count : '0;
  assign O_SAMPLE_COUNT   = w_context_valid ? w_sample_count : '0;
  assign O_GROUP_ID       = O_VALID ? r_group_id : '0;
  assign O_LANE_MASK      = O_VALID ? w_lane_mask : '0;
  assign O_LANE_X         = O_VALID ? w_lane_x : '0;
  assign O_LANE_Y         = O_VALID ? w_lane_y : '0;
  assign O_FIRST          = O_VALID && (r_group_id == '0);
  assign O_LAST           = O_VALID && w_last;
  assign O_CACHE_ADDR     = O_VALID ? r_group_id : '0;
  assign O_CANDIDATE_ADDR = O_VALID ? {r_candidate_id, r_group_id} : '0;
  assign O_BUSY           = (r_current_state == ST_ISSUE) || (r_current_state == ST_DRAIN);
  assign O_ERROR          = (r_current_state == ST_FAULT);

  // State register.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // State transition. The last issue is not candidate completion.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_start_fire)
          w_next_state = ST_ISSUE;
      end

      ST_ISSUE: begin
        if (w_group_fire && w_last)
          w_next_state = ST_DRAIN;
      end

      ST_DRAIN: begin
        if (w_release_fire)
          w_next_state = ST_IDLE;
      end

      ST_FAULT: begin
        w_next_state = ST_FAULT;
      end

      default: begin
        w_next_state = ST_FAULT;
      end
    endcase

    if (w_fault)
      w_next_state = ST_FAULT;
  end

  // Captured context and group counter: advance only on a real transfer.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_owner        <= '0;
      r_candidate_id <= '0;
      r_core_select  <= '0;
      r_width_code   <= '0;
      r_height_code  <= '0;
      r_tu_x         <= '0;
      r_tu_y         <= '0;
      r_group_id     <= '0;
    end
    else if (!w_fault) begin
      if (w_start_fire) begin
        r_owner        <= I_OWNER;
        r_candidate_id <= I_CANDIDATE_ID;
        r_core_select  <= I_CORE_SELECT;
        r_width_code   <= I_WIDTH_CODE;
        r_height_code  <= I_HEIGHT_CODE;
        r_tu_x         <= I_TU_X;
        r_tu_y         <= I_TU_Y;
        r_group_id     <= '0;
      end
      else if (w_group_fire && !w_last) begin
        r_group_id <= r_group_id + PARA_GROUP_ID_WD'(1);
      end
    end
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      O_ISSUE_DONE   <= 1'b0;
      O_RELEASE_DONE <= 1'b0;
    end
    else begin
      O_ISSUE_DONE   <= w_group_fire && w_last && !w_fault;
      O_RELEASE_DONE <= w_release_fire && !w_fault;
    end
  end


  // Elaboration-time configuration check. No runtime lane selection.
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin : GEN_INVALID_LANES
    initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
  end

endmodule: INTRA_PROCESSING_GEOMETRY
