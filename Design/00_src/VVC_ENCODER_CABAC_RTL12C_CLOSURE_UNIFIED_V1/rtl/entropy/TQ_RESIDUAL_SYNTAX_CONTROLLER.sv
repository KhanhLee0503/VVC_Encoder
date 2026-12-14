//-----------------------------------------------------------
// Description: VVC regular-residual syntax transaction
// controller. Controls TU/CG ordering, four coding passes,
// regular-bin budget, coefficient analysis, context/Rice
// transactions, decoder-visible state commits, and one
// ready/valid syntax descriptor output register.
//
// Supported: 4x4 coefficient groups, TU dimensions 4..32,
// scalar quantization, DQ/sign hiding/transform skip/Rice
// extension/persistent adaptation disabled. The entire
// syntax sequence is emitted for each CG before CG_DONE.
//
// No coefficient-group, remainder, or analysis-result RAM
// is instantiated here. Coeff Scan owns the CG; the Level
// Analyzer owns its held result; Context Deriver owns the
// TU-wide neighbor state.
//
// IMPORTANT: O_SE_TYPE encodings and descriptor semantics
// are a project-level interface contract; they are NOT
// H.266 syntax bin values or a complete CABAC bitstream.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_RESIDUAL_SYNTAX_CONTROLLER #(
  parameter PARA_DESC_DATA_WD  = 160,
  parameter PARA_DESC_INDEX_WD = 11
)(
  input                               I_CLK,
  input                               I_RESETN,
  input                               I_ABORT,

  // Coefficient Scan: TU metadata.
  input                               I_SCAN_TU_INFO_VALID,
  output logic                        O_SCAN_TU_INFO_READY,
  input        [PARA_DESC_DATA_WD-1:0] I_SCAN_TU_DESCRIPTOR,
  input                               I_SCAN_TU_CBF,
  input        [4:0]                  I_SCAN_LAST_X,
  input        [4:0]                  I_SCAN_LAST_Y,
  input        [5:0]                  I_SCAN_LAST_CG_SCAN_INDEX,

  // Coefficient Scan: one held CG and local coefficient reads.
  input                               I_SCAN_CG_INFO_VALID,
  output logic                        O_SCAN_CG_INFO_READY,
  input        [5:0]                  I_SCAN_CG_SCAN_INDEX,
  input        [2:0]                  I_SCAN_CG_X,
  input        [2:0]                  I_SCAN_CG_Y,
  input                               I_SCAN_CG_HAS_NONZERO,
  input                               I_SCAN_CG_IS_LAST_SIG,
  input                               I_SCAN_CG_IS_DC,
  input        [3:0]                  I_SCAN_CG_START_SCAN_POS,
  output logic                        O_SCAN_COEFF_REQ_VALID,
  input                               I_SCAN_COEFF_REQ_READY,
  output logic [3:0]                  O_SCAN_COEFF_SCAN_INDEX,
  input                               I_SCAN_COEFF_VALID,
  output logic                        O_SCAN_COEFF_READY,
  input        [15:0]                 I_SCAN_COEFF_LEVEL,
  input        [4:0]                  I_SCAN_COEFF_X,
  input        [4:0]                  I_SCAN_COEFF_Y,
  input        [3:0]                  I_SCAN_COEFF_SCAN_INDEX,
  output logic                        O_SCAN_CG_DONE_VALID,
  input                               I_SCAN_CG_DONE_READY,
  input                               I_SCAN_TU_DONE_VALID,
  output logic                        O_SCAN_TU_DONE_READY,
  input                               I_SCAN_ERROR,

  // Level Analyzer: one-entry registered input/output interface.
  output logic                        O_ANALYSIS_INPUT_VALID,
  input                               I_ANALYSIS_INPUT_READY,
  output logic [15:0]                 O_ANALYSIS_INPUT_LEVEL,
  output logic [4:0]                  O_ANALYSIS_INPUT_X,
  output logic [4:0]                  O_ANALYSIS_INPUT_Y,
  output logic [3:0]                  O_ANALYSIS_INPUT_INDEX,
  input                               I_ANALYSIS_VALID,
  output logic                        O_ANALYSIS_READY,
  input        [15:0]                 I_ANALYSIS_ABS_LEVEL,
  input                               I_ANALYSIS_SIGN,
  input                               I_ANALYSIS_SIG,
  input                               I_ANALYSIS_GT1,
  input                               I_ANALYSIS_PAR,
  input                               I_ANALYSIS_GT3,
  input        [2:0]                  I_ANALYSIS_BASE_LEVEL,
  input        [15:0]                 I_ANALYSIS_REM_CANDIDATE,
  input        [4:0]                  I_ANALYSIS_X,
  input        [4:0]                  I_ANALYSIS_Y,
  input        [3:0]                  I_ANALYSIS_SCAN_INDEX,

  // Context Deriver: TU initialization.
  output logic                        O_CTX_TU_INIT_VALID,
  input                               I_CTX_TU_INIT_READY,
  output logic [2:0]                  O_CTX_TU_LOG2_W,
  output logic [2:0]                  O_CTX_TU_LOG2_H,
  output logic [2:0]                  O_CTX_ZO_LOG2_W,
  output logic [2:0]                  O_CTX_ZO_LOG2_H,
  output logic [1:0]                  O_CTX_TU_COMPONENT,

  // Context Deriver: request and response.
  output logic                        O_CTX_REQ_VALID,
  input                               I_CTX_REQ_READY,
  output logic [1:0]                  O_CTX_REQ_TYPE,
  output logic [4:0]                  O_CTX_REQ_X,
  output logic [4:0]                  O_CTX_REQ_Y,
  output logic [2:0]                  O_CTX_REQ_CG_X,
  output logic [2:0]                  O_CTX_REQ_CG_Y,
  output logic                        O_CTX_REQ_IS_LAST,
  input                               I_CTX_RSP_VALID,
  output logic                        O_CTX_RSP_READY,
  input        [1:0]                  I_CTX_RSP_TYPE,
  input        [5:0]                  I_CTX_SIG_INC,
  input        [5:0]                  I_CTX_GT1_INC,
  input        [5:0]                  I_CTX_PAR_INC,
  input        [5:0]                  I_CTX_GT3_INC,
  input        [1:0]                  I_CTX_SB_INC,
  input        [17:0]                 I_CTX_LOC_SUM_ABS,

  // Context Deriver: direct state commit.
  output logic                        O_COMMIT_VALID,
  input                               I_COMMIT_READY,
  output logic [1:0]                  O_COMMIT_TYPE,
  output logic [4:0]                  O_COMMIT_X,
  output logic [4:0]                  O_COMMIT_Y,
  output logic [2:0]                  O_COMMIT_CG_X,
  output logic [2:0]                  O_COMMIT_CG_Y,
  output logic [2:0]                  O_COMMIT_PARTIAL,
  output logic [15:0]                 O_COMMIT_ABS,
  output logic                        O_COMMIT_SB,
  input                               I_CTX_ERROR,

  // Rice Deriver: one outstanding request and response.
  output logic                        O_RICE_INPUT_VALID,
  input                               I_RICE_INPUT_READY,
  output logic                        O_RICE_INPUT_MODE,
  output logic [15:0]                 O_RICE_INPUT_ABS_LEVEL,
  output logic [15:0]                 O_RICE_INPUT_REM_CANDIDATE,
  output logic [17:0]                 O_RICE_INPUT_LOC_SUM_ABS,
  input                               I_RICE_VALID,
  output logic                        O_RICE_READY,
  input                               I_RICE_MODE,
  input        [1:0]                  I_RICE_PARAM,
  input        [15:0]                 I_RICE_VALUE,

  // Syntax descriptor to ordered aggregator/FIFO.
  output logic                        O_SE_VALID,
  input                               I_SE_READY,
  output logic [5:0]                  O_SE_TYPE,
  output logic [15:0]                 O_SE_VALUE,
  output logic [2:0]                  O_SE_CTX_FAMILY,
  output logic [5:0]                  O_SE_CTX_INC,
  output logic [1:0]                  O_SE_RICE_PARAM,
  output logic [15:0]                 O_SE_TU_ID,
  output logic [1:0]                  O_SE_COMPONENT,
  output logic [2:0]                  O_SE_TU_LOG2_W,
  output logic [2:0]                  O_SE_TU_LOG2_H,
  output logic [2:0]                  O_SE_ZO_LOG2_W,
  output logic [2:0]                  O_SE_ZO_LOG2_H,
  output logic [4:0]                  O_SE_LAST_X,
  output logic [4:0]                  O_SE_LAST_Y,

  // TU completion with the upstream Scan engine and scheduler.
  output logic                        O_TU_DONE_VALID,
  input                               I_TU_DONE_READY,
  output logic                        O_BUSY,
  output logic                        O_ERROR
);
  // Descriptor offsets match TQ_COEFF_SCAN_ENGINE.
  localparam PARA_BEAT_LSB      = 20;
  localparam PARA_BASE_LSB      = PARA_BEAT_LSB + 9;
  localparam PARA_HEIGHT_LSB    = PARA_BASE_LSB + 13;
  localparam PARA_WIDTH_LSB     = PARA_HEIGHT_LSB + 2;
  localparam PARA_COMPONENT_LSB = PARA_WIDTH_LSB + 2 + 7 + 7;
  localparam PARA_SEQUENCE_LSB  = PARA_COMPONENT_LSB + 2;
  localparam PARA_TU_ID_LSB     = PARA_SEQUENCE_LSB + PARA_DESC_INDEX_WD;

  localparam logic [1:0] PARA_PASS1 = 2'd0;
  localparam logic [1:0] PARA_PASS2 = 2'd1;
  localparam logic [1:0] PARA_PASS3 = 2'd2;
  localparam logic [1:0] PARA_PASS4 = 2'd3;

  localparam logic [2:0] PARA_STEP_SIG    = 3'd0;
  localparam logic [2:0] PARA_STEP_GT1    = 3'd1;
  localparam logic [2:0] PARA_STEP_PAR    = 3'd2;
  localparam logic [2:0] PARA_STEP_GT3    = 3'd3;
  localparam logic [2:0] PARA_STEP_REM    = 3'd4;
  localparam logic [2:0] PARA_STEP_DEC    = 3'd5;
  localparam logic [2:0] PARA_STEP_SIGN   = 3'd6;
  localparam logic [2:0] PARA_STEP_FINISH = 3'd7;

  localparam logic [1:0] PARA_EMIT_LAST  = 2'd0;
  localparam logic [1:0] PARA_EMIT_SB    = 2'd1;
  localparam logic [1:0] PARA_EMIT_COEFF = 2'd2;

  localparam logic [1:0] PARA_CTX_SB    = 2'd0;
  localparam logic [1:0] PARA_CTX_COEFF = 2'd1;
  localparam logic [1:0] PARA_CTX_RICE  = 2'd2;
  localparam logic [1:0] PARA_COMMIT_PARTIAL = 2'd0;
  localparam logic [1:0] PARA_COMMIT_ABS     = 2'd1;
  localparam logic [1:0] PARA_COMMIT_SB      = 2'd2;

  localparam logic [5:0] PARA_SE_LAST = 6'd0;
  localparam logic [5:0] PARA_SE_SB   = 6'd1;
  localparam logic [5:0] PARA_SE_SIG  = 6'd2;
  localparam logic [5:0] PARA_SE_GT1  = 6'd3;
  localparam logic [5:0] PARA_SE_PAR  = 6'd4;
  localparam logic [5:0] PARA_SE_GT3  = 6'd5;
  localparam logic [5:0] PARA_SE_REM  = 6'd6;
  localparam logic [5:0] PARA_SE_DEC  = 6'd7;
  localparam logic [5:0] PARA_SE_SIGN = 6'd8;

  localparam logic [2:0] PARA_FAMILY_NONE = 3'd0;
  localparam logic [2:0] PARA_FAMILY_SB   = 3'd1;
  localparam logic [2:0] PARA_FAMILY_SIG  = 3'd2;
  localparam logic [2:0] PARA_FAMILY_GTX  = 3'd3;
  localparam logic [2:0] PARA_FAMILY_PAR  = 3'd4;

  typedef enum logic [4:0] {
    ST_IDLE            = 5'd0,
    ST_TU_INIT         = 5'd1,
    ST_TU_LAST         = 5'd2,
    ST_CG_WAIT         = 5'd3,
    ST_CG_HEADER       = 5'd4,
    ST_PASS_SETUP      = 5'd5,
    ST_COEFF_REQ       = 5'd6,
    ST_COEFF_WAIT      = 5'd7,
    ST_ANALYSIS_HOLD   = 5'd8,
    ST_CTX_REQ         = 5'd9,
    ST_CTX_WAIT        = 5'd10,
    ST_RICE_REQ        = 5'd11,
    ST_RICE_WAIT       = 5'd12,
    ST_SE_SELECT       = 5'd13,
    ST_SE_EMIT         = 5'd14,
    ST_STATE_COMMIT    = 5'd15,
    ST_ADVANCE         = 5'd16,
    ST_CG_RELEASE      = 5'd17,
    ST_TU_WAIT_END     = 5'd18,
    ST_ERROR           = 5'd19
  } state_e;

  state_e r_current_state;
  state_e w_next_state;

  logic [2:0]  r_tu_log2_w, r_tu_log2_h;
  logic [2:0]  r_zo_log2_w, r_zo_log2_h;
  logic [1:0]  r_component;
  logic [15:0] r_tu_id;
  logic        r_tu_cbf;
  logic [4:0]  r_last_x, r_last_y;
  logic [5:0]  r_last_cg_index;
  logic [5:0]  r_expected_cg_index;
  logic [2:0]  r_cg_x, r_cg_y;
  logic        r_cg_last, r_cg_dc, r_cg_nonzero, r_sb_value;
  logic        r_sb_ctx_cached, r_cg_sig_seen;
  logic [1:0]  r_pass;
  logic [2:0]  r_se_step;
  logic [4:0]  r_scan_index;
  logic [3:0]  r_start_idx;
  logic [4:0]  r_pass1_count, r_pass2_remaining;
  logic [10:0] r_regular_bins_left;
  logic [1:0]  r_ctx_mode, r_commit_type;
  logic [1:0]  r_emit_scope;
  logic [2:0]  r_emit_next_step;
  logic        r_emit_regular;
  logic        r_se_valid;

  logic [5:0]  r_se_type;
  logic [15:0] r_se_value;
  logic [2:0]  r_se_family;
  logic [5:0]  r_se_ctx_inc;
  logic [1:0]  r_se_rice_param;
  logic [5:0]  r_ctx_sig_inc, r_ctx_gt1_inc, r_ctx_par_inc, r_ctx_gt3_inc;
  logic [1:0]  r_ctx_sb_inc;
  logic [17:0] r_loc_sum_abs;
  logic [1:0]  r_rice_param;
  logic [15:0] r_rice_value;

  logic [2:0]  w_desc_log2_w, w_desc_log2_h;
  logic [2:0]  w_desc_zo_log2_w, w_desc_zo_log2_h;
  logic [10:0] w_budget_init;
  logic        w_desc_bad;
  logic        w_cg_bad, w_analysis_bad, w_rice_bad, w_ctx_bad;
  logic        w_fault;
  logic        w_tu_fire, w_cg_fire, w_coeff_req_fire;
  logic        w_coeff_fire, w_analysis_fire, w_ctx_init_fire;
  logic        w_ctx_req_fire, w_ctx_rsp_fire, w_rice_req_fire;
  logic        w_rice_rsp_fire, w_se_fire, w_commit_fire;
  logic        w_cg_done_fire, w_tu_done_fire;
  logic        w_sig_inferred, w_se_present;
  logic [2:0]  w_sel_next_step;
  logic [5:0]  w_sel_type;
  logic [15:0] w_sel_value;
  logic [2:0]  w_sel_family;
  logic [5:0]  w_sel_ctx_inc;
  logic [1:0]  w_sel_rice_param;
  logic        w_sel_regular;

  // All sizes originate in the Coeff Scan descriptor; the
  // MTS zero-out profile matches the existing Scan engine.
  assign w_desc_log2_w = 3'd2 + {1'b0,
      I_SCAN_TU_DESCRIPTOR[PARA_WIDTH_LSB +: 2]};
  assign w_desc_log2_h = 3'd2 + {1'b0,
      I_SCAN_TU_DESCRIPTOR[PARA_HEIGHT_LSB +: 2]};
  assign w_desc_zo_log2_w =
      ((I_SCAN_TU_DESCRIPTOR[15:13] != 3'd0) &&
       (w_desc_log2_w == 3'd5)) ? 3'd4 : w_desc_log2_w;
  assign w_desc_zo_log2_h =
      ((I_SCAN_TU_DESCRIPTOR[15:13] != 3'd0) &&
       (w_desc_log2_h == 3'd5)) ? 3'd4 : w_desc_log2_h;
  assign w_budget_init = 11'd7 <<
      ({1'b0,w_desc_zo_log2_w} + {1'b0,w_desc_zo_log2_h} - 4'd2);
  assign w_desc_bad = (I_SCAN_TU_DESCRIPTOR[PARA_COMPONENT_LSB +: 2] == 2'd3) ||
      (I_SCAN_TU_DESCRIPTOR[15:13] > 3'd4) ||
      ((I_SCAN_TU_DESCRIPTOR[15:13] != 3'd0) &&
       !I_SCAN_TU_DESCRIPTOR[0]) ||
      (I_SCAN_TU_CBF &&
       (({1'b0,I_SCAN_LAST_X} >= (6'd1 << w_desc_zo_log2_w)) ||
        ({1'b0,I_SCAN_LAST_Y} >= (6'd1 << w_desc_zo_log2_h))));
  assign w_cg_bad = (I_SCAN_CG_SCAN_INDEX != r_expected_cg_index) ||
      (I_SCAN_CG_IS_LAST_SIG != (r_expected_cg_index == r_last_cg_index)) ||
      (I_SCAN_CG_IS_DC != (r_expected_cg_index == 6'd0)) ||
      (I_SCAN_CG_IS_LAST_SIG && !I_SCAN_CG_HAS_NONZERO);
  assign w_analysis_bad = I_ANALYSIS_SCAN_INDEX != r_scan_index[3:0] ||
      I_ANALYSIS_X[4:2] != r_cg_x ||
      I_ANALYSIS_Y[4:2] != r_cg_y ||
      ((r_pass == PARA_PASS1) && (r_cg_last) &&
       (r_scan_index == {1'b0,r_start_idx}) && !I_ANALYSIS_SIG) ||
      ((r_pass == PARA_PASS1) && (r_cg_nonzero) &&
       !r_cg_last && !r_cg_dc && !r_cg_sig_seen &&
       (r_scan_index == 5'd0) && !I_ANALYSIS_SIG);
  assign w_ctx_bad = I_CTX_RSP_TYPE != r_ctx_mode;
  assign w_rice_bad = I_RICE_MODE != (r_pass == PARA_PASS3);
  assign w_fault = I_SCAN_ERROR || I_CTX_ERROR ||
      ((r_current_state == ST_IDLE) && I_SCAN_TU_INFO_VALID && w_desc_bad) ||
      ((r_current_state == ST_CG_WAIT) && I_SCAN_CG_INFO_VALID && w_cg_bad) ||
      ((r_current_state == ST_ANALYSIS_HOLD) && I_ANALYSIS_VALID && w_analysis_bad) ||
      ((r_current_state == ST_CTX_WAIT) && I_CTX_RSP_VALID && w_ctx_bad) ||
      ((r_current_state == ST_RICE_WAIT) && I_RICE_VALID && w_rice_bad);

  assign w_tu_fire         = I_SCAN_TU_INFO_VALID && O_SCAN_TU_INFO_READY;
  assign w_cg_fire         = I_SCAN_CG_INFO_VALID && O_SCAN_CG_INFO_READY;
  assign w_coeff_req_fire  = O_SCAN_COEFF_REQ_VALID && I_SCAN_COEFF_REQ_READY;
  assign w_coeff_fire      = I_SCAN_COEFF_VALID && O_SCAN_COEFF_READY;
  assign w_analysis_fire   = I_ANALYSIS_VALID && O_ANALYSIS_READY;
  assign w_ctx_init_fire   = O_CTX_TU_INIT_VALID && I_CTX_TU_INIT_READY;
  assign w_ctx_req_fire    = O_CTX_REQ_VALID && I_CTX_REQ_READY;
  assign w_ctx_rsp_fire    = I_CTX_RSP_VALID && O_CTX_RSP_READY;
  assign w_rice_req_fire   = O_RICE_INPUT_VALID && I_RICE_INPUT_READY;
  assign w_rice_rsp_fire   = I_RICE_VALID && O_RICE_READY;
  assign w_se_fire         = O_SE_VALID && I_SE_READY;
  assign w_commit_fire     = O_COMMIT_VALID && I_COMMIT_READY;
  assign w_cg_done_fire    = O_SCAN_CG_DONE_VALID && I_SCAN_CG_DONE_READY;
  assign w_tu_done_fire    = O_TU_DONE_VALID && I_TU_DONE_READY;
  assign w_sig_inferred    = ((r_cg_last &&
      (r_scan_index == {1'b0, r_start_idx})) ||
      ((!r_cg_last && !r_cg_dc) && !r_cg_sig_seen &&
       (r_scan_index == 5'd0)));

  //---------------------------------------------------------
  // SE selection is a pure, single-coefficient datapath.
  // Absent syntax does not produce a descriptor or consume
  // any regular-bin budget.
  //---------------------------------------------------------
  always_comb begin
    w_se_present     = 1'b0;
    w_sel_next_step  = PARA_STEP_FINISH;
    w_sel_type       = PARA_SE_SIG;
    w_sel_value      = 16'd0;
    w_sel_family     = PARA_FAMILY_NONE;
    w_sel_ctx_inc    = 6'd0;
    w_sel_rice_param = 2'd0;
    w_sel_regular    = 1'b0;

    unique casez (r_pass)
      PARA_PASS1: begin
        unique casez (r_se_step)
          PARA_STEP_SIG: begin
            w_sel_next_step = I_ANALYSIS_SIG ? PARA_STEP_GT1 : PARA_STEP_FINISH;
            if (!w_sig_inferred) begin
              w_se_present = 1'b1;
              w_sel_type = PARA_SE_SIG;
              w_sel_value = {15'd0, I_ANALYSIS_SIG};
              w_sel_family = PARA_FAMILY_SIG;
              w_sel_ctx_inc = r_ctx_sig_inc;
              w_sel_regular = 1'b1;
            end
          end
          PARA_STEP_GT1: begin
            if (I_ANALYSIS_SIG) begin
              w_se_present = 1'b1;
              w_sel_type = PARA_SE_GT1;
              w_sel_value = {15'd0, I_ANALYSIS_GT1};
              w_sel_family = PARA_FAMILY_GTX;
              w_sel_ctx_inc = r_ctx_gt1_inc;
              w_sel_regular = 1'b1;
              w_sel_next_step = I_ANALYSIS_GT1 ? PARA_STEP_PAR : PARA_STEP_FINISH;
            end
          end
          PARA_STEP_PAR: begin
            if (I_ANALYSIS_SIG && I_ANALYSIS_GT1) begin
              w_se_present = 1'b1;
              w_sel_type = PARA_SE_PAR;
              w_sel_value = {15'd0, I_ANALYSIS_PAR};
              w_sel_family = PARA_FAMILY_PAR;
              w_sel_ctx_inc = r_ctx_par_inc;
              w_sel_regular = 1'b1;
              w_sel_next_step = PARA_STEP_GT3;
            end
          end
          PARA_STEP_GT3: begin
            if (I_ANALYSIS_SIG && I_ANALYSIS_GT1) begin
              w_se_present = 1'b1;
              w_sel_type = PARA_SE_GT3;
              w_sel_value = {15'd0, I_ANALYSIS_GT3};
              w_sel_family = PARA_FAMILY_GTX;
              w_sel_ctx_inc = r_ctx_gt3_inc;
              w_sel_regular = 1'b1;
            end
          end
          default: begin
          end
        endcase
      end
      PARA_PASS2: begin
        if ((r_se_step == PARA_STEP_REM) && I_ANALYSIS_GT3) begin
          w_se_present = 1'b1;
          w_sel_type = PARA_SE_REM;
          w_sel_value = r_rice_value;
          w_sel_rice_param = r_rice_param;
        end
      end
      PARA_PASS3: begin
        if (r_se_step == PARA_STEP_DEC) begin
          w_se_present = 1'b1;
          w_sel_type = PARA_SE_DEC;
          w_sel_value = r_rice_value;
          w_sel_rice_param = r_rice_param;
        end
      end
      PARA_PASS4: begin
        if ((r_se_step == PARA_STEP_SIGN) && I_ANALYSIS_SIG) begin
          w_se_present = 1'b1;
          w_sel_type = PARA_SE_SIGN;
          w_sel_value = {15'd0, I_ANALYSIS_SIGN};
        end
      end
      default: begin
      end
    endcase
  end

  //---------------------------------------------------------
  // FSM process 1: state ownership only.
  //---------------------------------------------------------
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_ABORT)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  //---------------------------------------------------------
  // FSM process 2: next-state decisions.
  //---------------------------------------------------------
  always_comb begin
    w_next_state = r_current_state;
    if (w_fault)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_tu_fire) w_next_state = ST_TU_INIT;
        ST_TU_INIT: if (w_ctx_init_fire) begin
          if (r_tu_cbf) w_next_state = ST_TU_LAST;
          else          w_next_state = ST_TU_WAIT_END;
        end
        ST_TU_LAST: w_next_state = ST_SE_EMIT;
        ST_CG_WAIT: if (w_cg_fire) w_next_state = ST_CG_HEADER;
        ST_CG_HEADER: begin
          if (!r_cg_last && !r_cg_dc && !r_sb_ctx_cached)
            w_next_state = ST_CTX_REQ;
          else if (!r_cg_last && !r_cg_dc)
            w_next_state = ST_SE_EMIT;
          else
            w_next_state = ST_STATE_COMMIT;
        end
        ST_PASS_SETUP: begin
          if ((r_pass == PARA_PASS1) && (r_regular_bins_left < 11'd4))
            w_next_state = ST_PASS_SETUP;
          else if ((r_pass == PARA_PASS2) && (r_pass1_count == 5'd0))
            w_next_state = ST_PASS_SETUP;
          else if ((r_pass == PARA_PASS3) &&
                   (r_pass1_count >= ({1'b0,r_start_idx} + 5'd1)))
            w_next_state = ST_PASS_SETUP;
          else
            w_next_state = ST_COEFF_REQ;
        end
        ST_COEFF_REQ: if (w_coeff_req_fire) w_next_state = ST_COEFF_WAIT;
        ST_COEFF_WAIT: if (w_coeff_fire) w_next_state = ST_ANALYSIS_HOLD;
        ST_ANALYSIS_HOLD: begin
          if (I_ANALYSIS_VALID) begin
            if (r_pass == PARA_PASS1)
              w_next_state = ST_CTX_REQ;
            else if ((r_pass == PARA_PASS3) ||
                     ((r_pass == PARA_PASS2) && I_ANALYSIS_GT3))
              w_next_state = ST_CTX_REQ;
            else
              w_next_state = ST_SE_SELECT;
          end
        end
        ST_CTX_REQ: if (w_ctx_req_fire) w_next_state = ST_CTX_WAIT;
        ST_CTX_WAIT: begin
          if (w_ctx_rsp_fire) begin
            if (r_ctx_mode == PARA_CTX_SB)
              w_next_state = ST_CG_HEADER;
            else if (r_ctx_mode == PARA_CTX_RICE)
              w_next_state = ST_RICE_REQ;
            else
              w_next_state = ST_SE_SELECT;
          end
        end
        ST_RICE_REQ: if (w_rice_req_fire) w_next_state = ST_RICE_WAIT;
        ST_RICE_WAIT: if (w_rice_rsp_fire) w_next_state = ST_SE_SELECT;
        ST_SE_SELECT: begin
          if (r_se_step == PARA_STEP_FINISH) begin
            if (r_pass == PARA_PASS4) w_next_state = ST_ADVANCE;
            else                      w_next_state = ST_STATE_COMMIT;
          end else if (w_se_present)
            w_next_state = ST_SE_EMIT;
          else
            w_next_state = ST_SE_SELECT;
        end
        ST_SE_EMIT: begin
          if (w_se_fire) begin
            if (r_emit_scope == PARA_EMIT_LAST)
              w_next_state = ST_CG_WAIT;
            else if (r_emit_scope == PARA_EMIT_SB)
              w_next_state = ST_STATE_COMMIT;
            else
              w_next_state = ST_SE_SELECT;
          end
        end
        ST_STATE_COMMIT: begin
          if (w_commit_fire) begin
            if (r_commit_type == PARA_COMMIT_SB) begin
              if (r_sb_value) w_next_state = ST_PASS_SETUP;
              else            w_next_state = ST_CG_RELEASE;
            end else
              w_next_state = ST_ADVANCE;
          end
        end
        ST_ADVANCE: if (w_analysis_fire) begin
          unique casez (r_pass)
            PARA_PASS1: begin
              if ((r_scan_index == 5'd0) || (r_regular_bins_left < 11'd4))
                w_next_state = ST_PASS_SETUP;
              else
                w_next_state = ST_COEFF_REQ;
            end
            PARA_PASS2: begin
              if (r_pass2_remaining == 5'd1)
                w_next_state = ST_PASS_SETUP;
              else
                w_next_state = ST_COEFF_REQ;
            end
            PARA_PASS3: begin
              if (r_scan_index == 5'd0)
                w_next_state = ST_PASS_SETUP;
              else
                w_next_state = ST_COEFF_REQ;
            end
            PARA_PASS4: begin
              if (r_scan_index == 5'd0)
                w_next_state = ST_CG_RELEASE;
              else
                w_next_state = ST_COEFF_REQ;
            end
            default: w_next_state = ST_ERROR;
          endcase
        end
        ST_CG_RELEASE: begin
          if (w_cg_done_fire) begin
            if (r_expected_cg_index == 6'd0)
              w_next_state = ST_TU_WAIT_END;
            else
              w_next_state = ST_CG_WAIT;
          end
        end
        ST_TU_WAIT_END: if (w_tu_done_fire) w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end

  //---------------------------------------------------------
  // FSM process 3: all external interface outputs.
  //---------------------------------------------------------
  always_comb begin
    O_SCAN_TU_INFO_READY   = 1'b0;
    O_SCAN_CG_INFO_READY   = 1'b0;
    O_SCAN_COEFF_REQ_VALID = 1'b0;
    O_SCAN_COEFF_SCAN_INDEX = r_scan_index[3:0];
    O_SCAN_COEFF_READY     = 1'b0;
    O_SCAN_CG_DONE_VALID   = 1'b0;
    O_SCAN_TU_DONE_READY   = 1'b0;

    O_ANALYSIS_INPUT_VALID = 1'b0;
    O_ANALYSIS_INPUT_LEVEL = I_SCAN_COEFF_LEVEL;
    O_ANALYSIS_INPUT_X     = I_SCAN_COEFF_X;
    O_ANALYSIS_INPUT_Y     = I_SCAN_COEFF_Y;
    O_ANALYSIS_INPUT_INDEX = I_SCAN_COEFF_SCAN_INDEX;
    O_ANALYSIS_READY       = 1'b0;

    O_CTX_TU_INIT_VALID    = 1'b0;
    O_CTX_TU_LOG2_W        = r_tu_log2_w;
    O_CTX_TU_LOG2_H        = r_tu_log2_h;
    O_CTX_ZO_LOG2_W        = r_zo_log2_w;
    O_CTX_ZO_LOG2_H        = r_zo_log2_h;
    O_CTX_TU_COMPONENT     = r_component;

    O_CTX_REQ_VALID        = 1'b0;
    O_CTX_REQ_TYPE         = r_ctx_mode;
    O_CTX_REQ_X            = I_ANALYSIS_X;
    O_CTX_REQ_Y            = I_ANALYSIS_Y;
    O_CTX_REQ_CG_X         = r_cg_x;
    O_CTX_REQ_CG_Y         = r_cg_y;
    O_CTX_REQ_IS_LAST      = r_cg_last &&
        (r_scan_index == {1'b0,r_start_idx});
    O_CTX_RSP_READY        = 1'b0;

    O_COMMIT_VALID         = 1'b0;
    O_COMMIT_TYPE          = r_commit_type;
    O_COMMIT_X             = I_ANALYSIS_X;
    O_COMMIT_Y             = I_ANALYSIS_Y;
    O_COMMIT_CG_X          = r_cg_x;
    O_COMMIT_CG_Y          = r_cg_y;
    O_COMMIT_PARTIAL       = I_ANALYSIS_BASE_LEVEL;
    O_COMMIT_ABS           = I_ANALYSIS_ABS_LEVEL;
    O_COMMIT_SB            = r_sb_value;

    O_RICE_INPUT_VALID         = 1'b0;
    O_RICE_INPUT_MODE          = r_pass == PARA_PASS3;
    O_RICE_INPUT_ABS_LEVEL     = I_ANALYSIS_ABS_LEVEL;
    O_RICE_INPUT_REM_CANDIDATE = I_ANALYSIS_REM_CANDIDATE;
    O_RICE_INPUT_LOC_SUM_ABS   = r_loc_sum_abs;
    O_RICE_READY               = 1'b0;

    O_SE_VALID           = 1'b0;
    O_SE_TYPE            = r_se_type;
    O_SE_VALUE           = r_se_value;
    O_SE_CTX_FAMILY      = r_se_family;
    O_SE_CTX_INC         = r_se_ctx_inc;
    O_SE_RICE_PARAM      = r_se_rice_param;
    O_SE_TU_ID           = r_tu_id;
    O_SE_COMPONENT       = r_component;
    O_SE_TU_LOG2_W       = r_tu_log2_w;
    O_SE_TU_LOG2_H       = r_tu_log2_h;
    O_SE_ZO_LOG2_W       = r_zo_log2_w;
    O_SE_ZO_LOG2_H       = r_zo_log2_h;
    O_SE_LAST_X          = r_last_x;
    O_SE_LAST_Y          = r_last_y;

    O_TU_DONE_VALID      = 1'b0;
    O_BUSY               = r_current_state != ST_IDLE;
    O_ERROR              = r_current_state == ST_ERROR;

    if (I_RESETN && !I_ABORT && !w_fault) begin
      unique casez (r_current_state)
        ST_IDLE: O_SCAN_TU_INFO_READY = 1'b1;
        ST_TU_INIT: O_CTX_TU_INIT_VALID = 1'b1;
        ST_COEFF_REQ: O_SCAN_COEFF_REQ_VALID = 1'b1;
        ST_COEFF_WAIT: begin
          O_ANALYSIS_INPUT_VALID = I_SCAN_COEFF_VALID;
          O_SCAN_COEFF_READY = I_ANALYSIS_INPUT_READY;
        end
        ST_CTX_REQ: O_CTX_REQ_VALID = 1'b1;
        ST_CTX_WAIT: O_CTX_RSP_READY = 1'b1;
        ST_RICE_REQ: O_RICE_INPUT_VALID = 1'b1;
        ST_RICE_WAIT: O_RICE_READY = 1'b1;
        ST_SE_EMIT: O_SE_VALID = r_se_valid;
        ST_STATE_COMMIT: O_COMMIT_VALID = 1'b1;
        ST_ADVANCE: O_ANALYSIS_READY = 1'b1;
        ST_CG_WAIT: O_SCAN_CG_INFO_READY = 1'b1;
        ST_CG_RELEASE: O_SCAN_CG_DONE_VALID = 1'b1;
        ST_TU_WAIT_END: begin
          O_TU_DONE_VALID = I_SCAN_TU_DONE_VALID;
          O_SCAN_TU_DONE_READY = I_TU_DONE_READY;
        end
        default: begin
        end
      endcase
    end
  end

  //---------------------------------------------------------
  // Resettable control registers and protocol ownership.
  //---------------------------------------------------------
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_tu_log2_w <= 3'd0;
      r_tu_log2_h <= 3'd0;
      r_zo_log2_w <= 3'd0;
      r_zo_log2_h <= 3'd0;
      r_component <= 2'd0;
      r_tu_id <= 16'd0;
      r_tu_cbf <= 1'b0;
      r_last_x <= 5'd0;
      r_last_y <= 5'd0;
      r_last_cg_index <= 6'd0;
      r_expected_cg_index <= 6'd0;
      r_cg_x <= 3'd0;
      r_cg_y <= 3'd0;
      r_cg_last <= 1'b0;
      r_cg_dc <= 1'b0;
      r_cg_nonzero <= 1'b0;
      r_sb_value <= 1'b0;
      r_sb_ctx_cached <= 1'b0;
      r_cg_sig_seen <= 1'b0;
      r_pass <= PARA_PASS1;
      r_se_step <= PARA_STEP_SIG;
      r_scan_index <= 5'd0;
      r_start_idx <= 4'd0;
      r_pass1_count <= 5'd0;
      r_pass2_remaining <= 5'd0;
      r_regular_bins_left <= 11'd0;
      r_ctx_mode <= PARA_CTX_SB;
      r_commit_type <= PARA_COMMIT_SB;
      r_emit_scope <= PARA_EMIT_LAST;
      r_emit_next_step <= PARA_STEP_FINISH;
      r_emit_regular <= 1'b0;
      r_se_valid <= 1'b0;
    end else if (I_ABORT) begin
      r_tu_cbf <= 1'b0;
      r_sb_ctx_cached <= 1'b0;
      r_cg_sig_seen <= 1'b0;
      r_pass1_count <= 5'd0;
      r_pass2_remaining <= 5'd0;
      r_regular_bins_left <= 11'd0;
      r_se_valid <= 1'b0;
    end else begin
      if (w_tu_fire && !w_desc_bad) begin
        r_tu_log2_w <= w_desc_log2_w;
        r_tu_log2_h <= w_desc_log2_h;
        r_zo_log2_w <= w_desc_zo_log2_w;
        r_zo_log2_h <= w_desc_zo_log2_h;
        r_component <= I_SCAN_TU_DESCRIPTOR[PARA_COMPONENT_LSB +: 2];
        r_tu_id <= I_SCAN_TU_DESCRIPTOR[PARA_TU_ID_LSB +: 16];
        r_tu_cbf <= I_SCAN_TU_CBF;
        r_last_x <= I_SCAN_LAST_X;
        r_last_y <= I_SCAN_LAST_Y;
        r_last_cg_index <= I_SCAN_LAST_CG_SCAN_INDEX;
        r_expected_cg_index <= I_SCAN_LAST_CG_SCAN_INDEX;
        r_regular_bins_left <= w_budget_init;
      end
      if (w_cg_fire && !w_cg_bad) begin
        r_cg_x <= I_SCAN_CG_X;
        r_cg_y <= I_SCAN_CG_Y;
        r_cg_last <= I_SCAN_CG_IS_LAST_SIG;
        r_cg_dc <= I_SCAN_CG_IS_DC;
        r_cg_nonzero <= I_SCAN_CG_HAS_NONZERO;
        r_sb_value <= I_SCAN_CG_IS_LAST_SIG || I_SCAN_CG_IS_DC ||
                      I_SCAN_CG_HAS_NONZERO;
        r_sb_ctx_cached <= 1'b0;
        r_cg_sig_seen <= 1'b0;
        r_start_idx <= I_SCAN_CG_START_SCAN_POS;
        r_scan_index <= {1'b0,I_SCAN_CG_START_SCAN_POS};
        r_pass <= PARA_PASS1;
        r_pass1_count <= 5'd0;
        r_pass2_remaining <= 5'd0;
      end
      if (r_current_state == ST_CG_HEADER &&
          !r_cg_last && !r_cg_dc && !r_sb_ctx_cached)
        r_ctx_mode <= PARA_CTX_SB;
      if (r_current_state == ST_ANALYSIS_HOLD &&
          I_ANALYSIS_VALID && !w_analysis_bad) begin
        if (r_pass == PARA_PASS1)
          r_ctx_mode <= PARA_CTX_COEFF;
        else if ((r_pass == PARA_PASS3) ||
                 ((r_pass == PARA_PASS2) && I_ANALYSIS_GT3))
          r_ctx_mode <= PARA_CTX_RICE;
        if (r_pass == PARA_PASS1)
          r_se_step <= PARA_STEP_SIG;
        else if (r_pass == PARA_PASS2)
          r_se_step <= PARA_STEP_REM;
        else if (r_pass == PARA_PASS3)
          r_se_step <= PARA_STEP_DEC;
        else
          r_se_step <= PARA_STEP_SIGN;
      end
      if (w_ctx_rsp_fire && !w_ctx_bad && r_ctx_mode == PARA_CTX_SB)
        r_sb_ctx_cached <= 1'b1;
      if (r_current_state == ST_CG_HEADER &&
          (r_cg_last || r_cg_dc || r_sb_ctx_cached)) begin
        r_commit_type <= PARA_COMMIT_SB;
        if (!r_cg_last && !r_cg_dc) begin
          r_emit_scope <= PARA_EMIT_SB;
          r_emit_regular <= 1'b0;
          r_se_valid <= 1'b1;
        end
      end
      if (r_current_state == ST_TU_LAST) begin
        r_emit_scope <= PARA_EMIT_LAST;
        r_emit_regular <= 1'b0;
        r_se_valid <= 1'b1;
      end
      if (r_current_state == ST_SE_SELECT) begin
        if (r_se_step != PARA_STEP_FINISH) begin
          if (w_se_present) begin
            r_emit_scope <= PARA_EMIT_COEFF;
            r_emit_next_step <= w_sel_next_step;
            r_emit_regular <= w_sel_regular;
            r_se_valid <= 1'b1;
          end else
            r_se_step <= w_sel_next_step;
        end else begin
          if (r_pass == PARA_PASS1)
            r_commit_type <= PARA_COMMIT_PARTIAL;
          else if ((r_pass == PARA_PASS2) || (r_pass == PARA_PASS3))
            r_commit_type <= PARA_COMMIT_ABS;
        end
      end
      if (w_se_fire) begin
        r_se_valid <= 1'b0;
        if (r_emit_scope == PARA_EMIT_COEFF) begin
          r_se_step <= r_emit_next_step;
          if (r_emit_regular)
            r_regular_bins_left <= r_regular_bins_left - 11'd1;
        end else if (r_emit_scope == PARA_EMIT_SB)
          r_commit_type <= PARA_COMMIT_SB;
      end
      if (w_commit_fire && r_commit_type == PARA_COMMIT_SB && r_sb_value)
        r_pass <= PARA_PASS1;
      if (w_commit_fire && r_commit_type == PARA_COMMIT_PARTIAL && I_ANALYSIS_SIG)
        r_cg_sig_seen <= 1'b1;
      if (r_current_state == ST_PASS_SETUP) begin
        unique casez (r_pass)
          PARA_PASS1: begin
            if (r_regular_bins_left < 11'd4)
              r_pass <= PARA_PASS2;
            else
              r_scan_index <= {1'b0,r_start_idx};
          end
          PARA_PASS2: begin
            if (r_pass1_count == 5'd0)
              r_pass <= PARA_PASS3;
            else begin
              r_scan_index <= {1'b0,r_start_idx};
              r_pass2_remaining <= r_pass1_count;
            end
          end
          PARA_PASS3: begin
            if (r_pass1_count >= ({1'b0,r_start_idx} + 5'd1))
              r_pass <= PARA_PASS4;
            else
              r_scan_index <= {1'b0,r_start_idx} - r_pass1_count;
          end
          PARA_PASS4: r_scan_index <= {1'b0,r_start_idx};
          default: begin
          end
        endcase
      end
      if (r_current_state == ST_ADVANCE && w_analysis_fire) begin
        unique casez (r_pass)
          PARA_PASS1: begin
            r_pass1_count <= r_pass1_count + 5'd1;
            if (r_scan_index == 5'd0 || r_regular_bins_left < 11'd4)
              r_pass <= PARA_PASS2;
            else
              r_scan_index <= r_scan_index - 5'd1;
          end
          PARA_PASS2: begin
            r_pass2_remaining <= r_pass2_remaining - 5'd1;
            if (r_pass2_remaining == 5'd1)
              r_pass <= PARA_PASS3;
            else
              r_scan_index <= r_scan_index - 5'd1;
          end
          PARA_PASS3: begin
            if (r_scan_index == 5'd0)
              r_pass <= PARA_PASS4;
            else
              r_scan_index <= r_scan_index - 5'd1;
          end
          PARA_PASS4: begin
            if (r_scan_index != 5'd0)
              r_scan_index <= r_scan_index - 5'd1;
          end
          default: begin
          end
        endcase
      end
      if (w_cg_done_fire && r_expected_cg_index != 6'd0)
        r_expected_cg_index <= r_expected_cg_index - 6'd1;
    end
  end

  //---------------------------------------------------------
  // Unreset payload registers: valid/ownership control is
  // reset separately. Payload remains stable under stalls.
  //---------------------------------------------------------
  always_ff @(posedge I_CLK) begin
    if (I_RESETN && !I_ABORT) begin
      if (w_ctx_rsp_fire && !w_ctx_bad) begin
        if (r_ctx_mode == PARA_CTX_COEFF) begin
          r_ctx_sig_inc <= I_CTX_SIG_INC;
          r_ctx_gt1_inc <= I_CTX_GT1_INC;
          r_ctx_par_inc <= I_CTX_PAR_INC;
          r_ctx_gt3_inc <= I_CTX_GT3_INC;
        end else if (r_ctx_mode == PARA_CTX_SB)
          r_ctx_sb_inc <= I_CTX_SB_INC;
        else
          r_loc_sum_abs <= I_CTX_LOC_SUM_ABS;
      end
      if (w_rice_rsp_fire && !w_rice_bad) begin
        r_rice_param <= I_RICE_PARAM;
        r_rice_value <= I_RICE_VALUE;
      end
      if (r_current_state == ST_TU_LAST) begin
        r_se_type <= PARA_SE_LAST;
        r_se_value <= 16'd0;
        r_se_family <= PARA_FAMILY_NONE;
        r_se_ctx_inc <= 6'd0;
        r_se_rice_param <= 2'd0;
      end else if (r_current_state == ST_CG_HEADER &&
                   !r_cg_last && !r_cg_dc && r_sb_ctx_cached) begin
        r_se_type <= PARA_SE_SB;
        r_se_value <= {15'd0,r_sb_value};
        r_se_family <= PARA_FAMILY_SB;
        r_se_ctx_inc <= {4'd0,r_ctx_sb_inc};
        r_se_rice_param <= 2'd0;
      end else if (r_current_state == ST_SE_SELECT && w_se_present) begin
        r_se_type <= w_sel_type;
        r_se_value <= w_sel_value;
        r_se_family <= w_sel_family;
        r_se_ctx_inc <= w_sel_ctx_inc;
        r_se_rice_param <= w_sel_rice_param;
      end
    end
  end
endmodule: TQ_RESIDUAL_SYNTAX_CONTROLLER
