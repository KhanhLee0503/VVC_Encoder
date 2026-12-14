//-----------------------------------------------------------
// Description: This is the single-CU Integer Motion
// Estimation integration top. Nine fixed-geometry systolic
// SAD engines share one runtime-geometry Full Search
// Controller, one 64x64 A/B/C reference window, one original
// CTU luma buffer, one 11-stage MV-tag pipeline, and one
// 1089x32-bit SAD-only Cost RAM/neighbor extractor.
//
// The caller loads original CTU words and the reference
// window before asserting I_JOB_VALID. During reference
// loading, hold the CU descriptor constant; during search,
// the descriptor is captured and may subsequently change.
// Memory writes while a job is active are not supported.
// The FME output remains stable until READY is asserted.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_TOP #(
  parameter int unsigned PARA_PIXEL_WD = 10,
  parameter int unsigned PARA_COORD_WD = 16,
  parameter int unsigned PARA_JOB_ID_WD = 16,
  parameter int unsigned PARA_COST_WD = 32
)(
  input                                         I_CLK,
  input                                         I_RESETN,
  input                                         I_JOB_VALID,
  output logic                                 O_JOB_READY,
  input        [PARA_JOB_ID_WD-1:0]            I_JOB_ID,
  input        [PARA_COORD_WD-1:0]             I_JOB_CU_X,
  input        [PARA_COORD_WD-1:0]             I_JOB_CU_Y,
  input        [6:0]                           I_JOB_CU_LOCAL_X,
  input        [6:0]                           I_JOB_CU_LOCAL_Y,
  input        [5:0]                           I_JOB_CU_W,
  input        [5:0]                           I_JOB_CU_H,
  input        [PARA_COORD_WD-1:0]             I_FRAME_WIDTH,
  input        [PARA_COORD_WD-1:0]             I_FRAME_HEIGHT,
  input                                         I_CTU_READY,
  input                                         I_CTU_WRITE_REQ,
  input        [6:0]                           I_CTU_WRITE_X,
  input        [6:0]                           I_CTU_WRITE_Y,
  input        [8*PARA_PIXEL_WD-1:0]           I_CTU_WRITE_DATA,
  input                                         I_WINDOW_READY,
  input                                         I_WINDOW_WRITE_REQ,
  input        [5:0]                           I_WINDOW_WRITE_X,
  input        [5:0]                           I_WINDOW_WRITE_Y,
  input        [8*PARA_PIXEL_WD-1:0]           I_WINDOW_WRITE_DATA,
  output logic                                 O_FETCH_VALID,
  output logic [8*PARA_COORD_WD-1:0]           O_FETCH_FRAME_X,
  output logic [PARA_COORD_WD-1:0]             O_FETCH_FRAME_Y,
  output logic [7:0]                           O_FETCH_BORDER_MASK,
  input                                         I_FME_READY,
  output logic                                 O_FME_VALID,
  output logic [PARA_JOB_ID_WD-1:0]            O_FME_JOB_ID,
  output logic signed [5:0]                    O_BEST_MV_X,
  output logic signed [5:0]                    O_BEST_MV_Y,
  output logic [10:0]                          O_BEST_ADDR,
  output logic [PARA_COST_WD-1:0]              O_BEST_SAD,
  output logic [8*PARA_COST_WD-1:0]            O_NEIGHBOR_SAD,
  output logic [7:0]                           O_NEIGHBOR_VALID,
  output logic                                 O_BUSY,
  output logic                                 O_ERROR,
  output logic                                 O_DONE,
  output logic                                 O_SEARCH_DONE,
  output logic [8:0]                           O_DEBUG_ACTIVE_ENGINE,
  output logic                                 O_DEBUG_STREAM_VALID,
  output logic [19:0]                          O_DEBUG_STREAM_SAD,
  output logic signed [5:0]                    O_DEBUG_STREAM_MV_X,
  output logic signed [5:0]                    O_DEBUG_STREAM_MV_Y,
  output logic [10:0]                          O_DEBUG_STREAM_ADDR,
  output logic                                 O_DEBUG_CURRENT_READ,
  output logic                                 O_DEBUG_REF_READ,
  output logic                                 O_DEBUG_SHIFT_LEFT,
  output logic [10:0]                          O_DEBUG_ACCEPTED_COUNT
);

// The top-level state only controls job ownership. The
// shared scan controller owns all per-candidate timing.
typedef enum logic [1:0] {
  ST_IDLE,
  ST_LAUNCH,
  ST_PROCESS,
  ST_ERROR
} state_t;

state_t                                  r_current_state;
state_t                                  w_next_state;
logic [PARA_JOB_ID_WD-1:0]               r_job_id;
logic [PARA_COORD_WD-1:0]                r_cu_x;
logic [PARA_COORD_WD-1:0]                r_cu_y;
logic [PARA_COORD_WD-1:0]                r_frame_width;
logic [PARA_COORD_WD-1:0]                r_frame_height;
logic [6:0]                              r_local_x;
logic [6:0]                              r_local_y;
logic [5:0]                              r_cu_w;
logic [5:0]                              r_cu_h;
logic [8:0]                              r_engine_select;
logic                                    r_done;
logic                                    r_error;
logic                                    w_geometry_valid;
logic [8:0]                              w_engine_select;
logic [1:0]                              w_width_code;
logic [1:0]                              w_height_code;
logic                                    w_job_accept;
logic                                    w_ref_write;
logic                                    w_current_write;
logic [PARA_COORD_WD-1:0]                w_ref_cu_x;
logic [PARA_COORD_WD-1:0]                w_ref_cu_y;
logic [PARA_COORD_WD-1:0]                w_ref_frame_width;
logic [PARA_COORD_WD-1:0]                w_ref_frame_height;
logic [5:0]                              w_ref_cu_w;
logic [5:0]                              w_ref_cu_h;
logic [6:0]                              w_current_read_y;
logic                                    w_current_read_valid;
logic [32*PARA_PIXEL_WD-1:0]             w_current_row;
logic                                    w_ctrl_current_read;
logic                                    w_ref_read_req;
logic [5:0]                              w_ref_read_x;
logic [5:0]                              w_ref_read_y;
logic [33*PARA_PIXEL_WD-1:0]             w_ref_row;
logic                                    w_ref_row_valid;
logic                                    w_ref_extra_valid;
logic [5:0]                              w_ref_row_y;
logic [5:0]                              w_ref_start_x;
logic [2:0]                              w_unused_bank_select;
logic [6:0]                              w_unused_bank_addr;
logic                                    w_load_row;
logic [4:0]                              w_load_row_index;
logic [33*PARA_PIXEL_WD-1:0]             w_init_reference_row;
logic [33*PARA_PIXEL_WD-1:0]             w_new_reference_row;
logic                                    w_shift_up;
logic                                    w_shift_down;
logic                                    w_shift_left;
logic                                    w_ad_enable;
logic signed [5:0]                       w_candidate_mv_x;
logic signed [5:0]                       w_candidate_mv_y;
logic [10:0]                             w_candidate_addr;
logic                                    w_ctrl_busy;
logic                                    w_ctrl_error;
logic                                    w_sad_valid;
logic [19:0]                             w_sad;
logic                                    w_tag_valid;
logic signed [5:0]                       w_tag_mv_x;
logic signed [5:0]                       w_tag_mv_y;
logic [10:0]                             w_tag_addr;
logic                                    w_stream_valid;
logic                                    w_stream_last;
logic                                    w_valid_alignment_error;
logic                                    w_collector_busy;
logic                                    w_collector_done;
logic                                    w_collector_error;
logic                                    w_collector_fme_valid;
logic [10:0]                             w_unused_write_addr;
logic                                    w_unused_write;
logic                                    w_unused_read;
logic [10:0]                             w_unused_read_addr;

always_comb begin
  w_width_code = 2'd0;
  w_height_code = 2'd0;
  w_geometry_valid = 1'b1;

  unique casez (I_JOB_CU_W)
    6'd8:  w_width_code = 2'd0;
    6'd16: w_width_code = 2'd1;
    6'd32: w_width_code = 2'd2;
    default: w_geometry_valid = 1'b0;
  endcase

  unique casez (I_JOB_CU_H)
    6'd8:  w_height_code = 2'd0;
    6'd16: w_height_code = 2'd1;
    6'd32: w_height_code = 2'd2;
    default: w_geometry_valid = 1'b0;
  endcase

  if (I_JOB_CU_LOCAL_X[2:0] != 3'b000 ||
      (int'(I_JOB_CU_LOCAL_X) + int'(I_JOB_CU_W) > 128) ||
      (int'(I_JOB_CU_LOCAL_Y) + int'(I_JOB_CU_H) > 128) ||
      (I_FRAME_WIDTH == '0) || (I_FRAME_HEIGHT == '0))
    w_geometry_valid = 1'b0;

  w_engine_select = '0;
  if (w_geometry_valid)
    w_engine_select[3*int'(w_width_code) + int'(w_height_code)] = 1'b1;
end

assign O_JOB_READY = (r_current_state == ST_IDLE) &&
                     I_CTU_READY && I_WINDOW_READY &&
                     !I_CTU_WRITE_REQ && !I_WINDOW_WRITE_REQ &&
                     w_geometry_valid && !r_error;
assign w_job_accept = I_JOB_VALID && O_JOB_READY;
assign w_current_write = I_CTU_WRITE_REQ && (r_current_state == ST_IDLE);
assign w_ref_write = I_WINDOW_WRITE_REQ && (r_current_state == ST_IDLE);

// Before job acceptance the caller's CU coordinates configure
// the reference loader. After acceptance the latched metadata
// remains stable for the entire search and FME handoff.
assign w_ref_cu_x = (r_current_state == ST_IDLE) ? I_JOB_CU_X : r_cu_x;
assign w_ref_cu_y = (r_current_state == ST_IDLE) ? I_JOB_CU_Y : r_cu_y;
assign w_ref_cu_w = (r_current_state == ST_IDLE) ? I_JOB_CU_W : r_cu_w;
assign w_ref_cu_h = (r_current_state == ST_IDLE) ? I_JOB_CU_H : r_cu_h;
assign w_ref_frame_width = (r_current_state == ST_IDLE)
                         ? I_FRAME_WIDTH : r_frame_width;
assign w_ref_frame_height = (r_current_state == ST_IDLE)
                          ? I_FRAME_HEIGHT : r_frame_height;
assign w_current_read_y = 7'(int'(r_local_y) + int'(w_load_row_index));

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
      if (w_job_accept)
        w_next_state = ST_LAUNCH;
    end
    ST_LAUNCH: begin
      w_next_state = ST_PROCESS;
    end
    ST_PROCESS: begin
      if (w_ctrl_error || w_collector_error || w_valid_alignment_error)
        w_next_state = ST_ERROR;
      else if (w_collector_done)
        w_next_state = ST_IDLE;
    end
    ST_ERROR: begin
      w_next_state = ST_ERROR;
    end
    default: begin
      w_next_state = ST_IDLE;
    end
  endcase
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_job_id <= '0;
    r_cu_x <= '0;
    r_cu_y <= '0;
    r_frame_width <= '0;
    r_frame_height <= '0;
    r_local_x <= '0;
    r_local_y <= '0;
    r_cu_w <= '0;
    r_cu_h <= '0;
    r_engine_select <= '0;
    r_done <= 1'b0;
    r_error <= 1'b0;
  end
  else begin
    r_done <= w_collector_done;
    if (w_job_accept) begin
      r_job_id <= I_JOB_ID;
      r_cu_x <= I_JOB_CU_X;
      r_cu_y <= I_JOB_CU_Y;
      r_frame_width <= I_FRAME_WIDTH;
      r_frame_height <= I_FRAME_HEIGHT;
      r_local_x <= I_JOB_CU_LOCAL_X;
      r_local_y <= I_JOB_CU_LOCAL_Y;
      r_cu_w <= I_JOB_CU_W;
      r_cu_h <= I_JOB_CU_H;
      r_engine_select <= w_engine_select;
    end
    if (w_ctrl_error || w_collector_error || w_valid_alignment_error ||
        ((r_current_state != ST_IDLE) &&
         (I_CTU_WRITE_REQ || I_WINDOW_WRITE_REQ)) ||
        (I_CTU_WRITE_REQ && (I_CTU_WRITE_X[2:0] != 3'b000)))
      r_error <= 1'b1;
  end
end

IME_CURRENT_CTU_BUFFER #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD)
) u_original_ctu (
  .I_CLK           (I_CLK),
  .I_RESETN        (I_RESETN),
  .I_WRITE_REQ     (w_current_write),
  .I_WRITE_X       (I_CTU_WRITE_X),
  .I_WRITE_Y       (I_CTU_WRITE_Y),
  .I_WRITE_DATA    (I_CTU_WRITE_DATA),
  .I_READ_REQ      (w_ctrl_current_read),
  .I_READ_X        (r_local_x),
  .I_READ_Y        (w_current_read_y),
  .O_READ_VALID    (w_current_read_valid),
  .O_READ_ROW_DATA (w_current_row)
);

IME_REFERENCE_WINDOW_SUBSYSTEM #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD),
  .PARA_COORD_WD (PARA_COORD_WD)
) u_reference_window (
  .I_CLK                 (I_CLK),
  .I_RESETN              (I_RESETN),
  .I_CU_X                (w_ref_cu_x),
  .I_CU_Y                (w_ref_cu_y),
  .I_FRAME_WIDTH         (w_ref_frame_width),
  .I_FRAME_HEIGHT        (w_ref_frame_height),
  .I_CU_W                (w_ref_cu_w),
  .I_CU_H                (w_ref_cu_h),
  .I_WRITE_REQ           (w_ref_write),
  .I_WRITE_X             (I_WINDOW_WRITE_X),
  .I_WRITE_Y             (I_WINDOW_WRITE_Y),
  .I_WRITE_DATA          (I_WINDOW_WRITE_DATA),
  .O_FETCH_VALID         (O_FETCH_VALID),
  .O_FETCH_FRAME_X       (O_FETCH_FRAME_X),
  .O_FETCH_FRAME_Y       (O_FETCH_FRAME_Y),
  .O_FETCH_BORDER_MASK   (O_FETCH_BORDER_MASK),
  .O_WRITE_BANK_SELECT   (w_unused_bank_select),
  .O_WRITE_BANK_ADDR     (w_unused_bank_addr),
  .I_READ_REQ            (w_ref_read_req),
  .I_READ_X              (w_ref_read_x),
  .I_READ_Y              (w_ref_read_y),
  .O_ROW_DATA            (w_ref_row),
  .O_ROW_VALID           (w_ref_row_valid),
  .O_EXTRA_VALID         (w_ref_extra_valid),
  .O_ROW_Y               (w_ref_row_y),
  .O_START_X             (w_ref_start_x)
);

IME_SHARED_SEARCH_CONTROLLER #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD)
) u_search_controller (
  .I_CLK                        (I_CLK),
  .I_RESETN                     (I_RESETN),
  .I_START                      (r_current_state == ST_LAUNCH),
  .I_CU_W                       (r_cu_w),
  .I_CU_H                       (r_cu_h),
  .I_WINDOW_READY               (1'b1),
  .I_ROW_VALID                  (w_ref_row_valid),
  .I_ROW_DATA                   (w_ref_row),
  .I_ROW_Y                      (w_ref_row_y),
  .I_START_X                    (w_ref_start_x),
  .I_EXTRA_VALID                (w_ref_extra_valid),
  .I_LAST_RESULT_VALID          (w_stream_last),
  .O_ROW_READ_REQ               (w_ref_read_req),
  .O_ROW_READ_X                 (w_ref_read_x),
  .O_ROW_READ_Y                 (w_ref_read_y),
  .O_CURRENT_ROW_READ_REQ       (w_ctrl_current_read),
  .O_LOAD_ROW                   (w_load_row),
  .O_LOAD_ROW_INDEX             (w_load_row_index),
  .O_INITIAL_REFERENCE_ROW_DATA (w_init_reference_row),
  .O_NEW_REFERENCE_ROW_DATA     (w_new_reference_row),
  .O_SHIFT_UP                   (w_shift_up),
  .O_SHIFT_DOWN                 (w_shift_down),
  .O_SHIFT_LEFT                 (w_shift_left),
  .O_AD_ENABLE                  (w_ad_enable),
  .O_CANDIDATE_MV_X             (w_candidate_mv_x),
  .O_CANDIDATE_MV_Y             (w_candidate_mv_y),
  .O_CANDIDATE_ADDR             (w_candidate_addr),
  .O_BUSY                       (w_ctrl_busy),
  .O_ERROR                      (w_ctrl_error)
);

IME_SYSTOLIC_ARRAY_BANK #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD)
) u_systolic_bank (
  .I_CLK                        (I_CLK),
  .I_RESETN                     (I_RESETN),
  .I_ENGINE_SELECT              (r_engine_select),
  .I_LOAD_ROW                   (w_load_row),
  .I_ROW_INDEX                  (w_load_row_index),
  .I_CURRENT_ROW_DATA           (w_current_row),
  .I_INITIAL_REFERENCE_ROW_DATA (w_init_reference_row),
  .I_SHIFT_UP                   (w_shift_up),
  .I_SHIFT_DOWN                 (w_shift_down),
  .I_SHIFT_LEFT                 (w_shift_left),
  .I_NEW_REFERENCE_ROW_DATA     (w_new_reference_row),
  .I_AD_ENABLE                  (w_ad_enable),
  .O_SAD_VALID                  (w_sad_valid),
  .O_SAD                        (w_sad)
);

IME_MV_TAG_PIPELINE #(
  .PARA_CU_W (32),
  .PARA_CU_H (32),
  .PARA_NUM_STAGES (11)
) u_mv_tag_pipeline (
  .I_CLK         (I_CLK),
  .I_RESETN      (I_RESETN),
  .I_INPUT_VALID (w_ad_enable),
  .I_MV_X        (w_candidate_mv_x),
  .I_MV_Y        (w_candidate_mv_y),
  .I_COST_ADDR   (w_candidate_addr),
  .O_TAG_VALID   (w_tag_valid),
  .O_MV_X        (w_tag_mv_x),
  .O_MV_Y        (w_tag_mv_y),
  .O_COST_ADDR   (w_tag_addr)
);

assign w_valid_alignment_error = w_tag_valid ^ w_sad_valid;
assign w_stream_valid = w_tag_valid && w_sad_valid;
assign w_stream_last  = w_stream_valid && (w_tag_addr == 11'd1088);

IME_SAD_COST_COLLECTOR #(
  .PARA_SAD_WD  (20),
  .PARA_COST_WD (PARA_COST_WD)
) u_sad_cost_collector (
  .I_CLK                 (I_CLK),
  .I_RESETN              (I_RESETN),
  .I_START               (r_current_state == ST_LAUNCH),
  .I_STREAM_VALID        (w_stream_valid),
  .I_STREAM_SAD          (w_sad),
  .I_STREAM_MV_X         (w_tag_mv_x),
  .I_STREAM_MV_Y         (w_tag_mv_y),
  .I_STREAM_ADDR         (w_tag_addr),
  .I_STREAM_LAST         (w_stream_last),
  .I_FME_READY           (I_FME_READY),
  .O_BUSY                (w_collector_busy),
  .O_FME_VALID           (w_collector_fme_valid),
  .O_DONE                (w_collector_done),
  .O_ERROR               (w_collector_error),
  .O_BEST_MV_X           (O_BEST_MV_X),
  .O_BEST_MV_Y           (O_BEST_MV_Y),
  .O_BEST_ADDR           (O_BEST_ADDR),
  .O_BEST_SAD            (O_BEST_SAD),
  .O_NEIGHBOR_SAD        (O_NEIGHBOR_SAD),
  .O_NEIGHBOR_VALID      (O_NEIGHBOR_VALID),
  .O_DEBUG_ACCEPTED_COUNT (O_DEBUG_ACCEPTED_COUNT),
  .O_DEBUG_RAM_WRITE     (w_unused_write),
  .O_DEBUG_RAM_WRITE_ADDR (w_unused_write_addr),
  .O_DEBUG_RAM_READ      (w_unused_read),
  .O_DEBUG_RAM_READ_ADDR (w_unused_read_addr)
);

assign O_FME_VALID = w_collector_fme_valid;
assign O_FME_JOB_ID = r_job_id;
assign O_BUSY = (r_current_state != ST_IDLE) ||
                w_ctrl_busy || w_collector_busy;
assign O_ERROR = r_error || w_ctrl_error || w_collector_error ||
                 w_valid_alignment_error;
assign O_DONE = r_done;
assign O_SEARCH_DONE = w_stream_last;
assign O_DEBUG_ACTIVE_ENGINE = r_engine_select;
assign O_DEBUG_STREAM_VALID = w_stream_valid;
assign O_DEBUG_STREAM_SAD = w_sad;
assign O_DEBUG_STREAM_MV_X = w_tag_mv_x;
assign O_DEBUG_STREAM_MV_Y = w_tag_mv_y;
assign O_DEBUG_STREAM_ADDR = w_tag_addr;
assign O_DEBUG_CURRENT_READ = w_ctrl_current_read;
assign O_DEBUG_REF_READ = w_ref_read_req;
assign O_DEBUG_SHIFT_LEFT = w_shift_left;

endmodule: IME_TOP
