// Description: Residual scheduling, group read interface and descriptor retirement.
`timescale 1ns/1ps

module CABAC_RESIDUAL_SYNTAX_SCHEDULER
  import CABAC_SYNTAX_CONTRACT_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
(
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,
  input                I_RESIDUAL_VALID,
  output logic         O_RESIDUAL_READY,
  input        [2:0]   I_RESIDUAL_MASK,
  input        [31:0]  I_RESIDUAL_ORDINAL,
  input                I_PROFILE_VALID,
  input        [2:0]   I_MTS_IDX,
  input        [3:0]   I_NODE_X,
  input        [3:0]   I_NODE_Y,
  input        [2:0]   I_LOG2_W,
  input        [2:0]   I_LOG2_H,
  input        [2:0]   I_QT_DEPTH,
  input        [1:0]   I_MT_DEPTH,
  input        [15:0]  I_CTU_ID,
  input        [7:0]   I_CU_ID,
  output logic         O_GROUP_REQ_VALID,
  input                I_GROUP_REQ_READY,
  output logic [1:0]   O_GROUP_COMPONENT,
  output logic [5:0]   O_GROUP_INDEX,
  output logic [2:0]   O_GROUP_X,
  output logic [2:0]   O_GROUP_Y,
  output logic         O_GROUP_PRESCAN,
  input                I_GROUP_RSP_VALID,
  output logic         O_GROUP_RSP_READY,
  input                I_GROUP_RSP_ERROR,
  input        [1:0]   I_GROUP_RSP_COMPONENT,
  input        [5:0]   I_GROUP_RSP_INDEX,
  input        [255:0] I_GROUP_LEVELS,
  input                I_GROUP_META_VALID,
  input        [63:0]  I_GROUP_SIG_INC,
  input        [79:0]  I_GROUP_LEVEL_INC,
  input        [95:0]  I_GROUP_SUM_ABS,
  output logic         O_DESC_VALID,
  input                I_DESC_READY,
  output logic [223:0] O_DESC,
  input                I_DESC_DONE,
  input                I_DOWNSTREAM_ERROR,
  output logic         O_RESIDUAL_DONE,
  output logic [2:0]   O_RESIDUAL_DONE_MASK,
  output logic [31:0]  O_RESIDUAL_DESC_COUNT,
  output logic         O_RESIDUAL_FLAGS_VALID,
  output logic         O_MTS_LAST_SCAN,
  output logic         O_MTS_COEFF_VIOLATION,
  output logic         O_BUSY,
  output logic         O_ERROR,
  output logic [3:0]   O_ERROR_CODE
);

  typedef enum logic [3:0] {
    ST_IDLE, ST_COMP_INIT, ST_SCAN_REQ, ST_SCAN_RSP, ST_SCAN_END,
    ST_GROUP_REQ, ST_GROUP_RSP, ST_STEP, ST_ISSUE, ST_WAIT,
    ST_GROUP_END, ST_COMP_END, ST_DONE, ST_ERROR
  } state_t;
  typedef enum logic [3:0] {
    PH_PX, PH_PY, PH_SX, PH_SY, PH_CG, PH_SIG, PH_GT1, PH_PAR,
    PH_GT3, PH_NEXT, PH_REM, PH_DEC, PH_SIGN
  } phase_t;
  state_t r_current_state, w_next_state, w_after_state;
  phase_t r_phase, w_phase;
  logic [2:0]   r_mask, r_remaining, r_mts, r_lw, r_lh, w_lw, w_lh;
  logic [1:0]   r_comp, w_comp;
  logic [5:0]   r_group, r_last_group, w_max_group;
  logic [3:0]   r_last_local, r_top, r_pos, w_high, w_local;
  logic [4:0]   r_last_x, r_last_y, w_x, w_y;
  logic [2:0]   w_gx, w_gy;
  logic         w_map_valid;
  logic [63:0]  r_group_map;
  logic [5:0]   w_map_index;
  logic [3:0]   w_gw, w_gh;
  logic         w_sig_right, w_sig_lower, w_rsp_sig, r_found, r_violate, r_scan;
  logic [255:0] r_levels;
  logic [63:0]  r_sig_inc;
  logic [79:0]  r_level_inc;
  logic [95:0]  r_sum_abs;
  logic [15:0]  r_regular_mask;
  logic         r_any_nz;
  logic [10:0]  r_budget, w_initial_budget;
  logic [3:0]   r_prefix, w_prefix, w_target, w_max_prefix, w_px, w_py;
  logic [2:0]   w_axis_log;
  logic [4:0]   w_axis_pos, w_group_min;
  logic [3:0]   w_suffix_len;
  logic [4:0]   w_last_offset;
  logic [1:0]   w_last_shift;
  logic [15:0]  w_level, w_abs;
  logic [5:0]   w_sum;
  logic [2:0]   w_rem_opcode;
  logic [31:0]  w_rem_value;
  logic [5:0]   w_rem_param, w_rem_cutoff, w_rem_dyn;
  logic [4:0]   w_level_ctx;
  logic         w_last_group, w_last_pos, w_infer, w_emit, w_budget_bin, w_advance;
  logic [3:0]   w_pos, w_fault, r_error_code;
  logic [223:0] r_template, r_desc, w_desc;
  logic [31:0]  r_ordinal, r_count;
  logic [6:0]   w_family;
  logic [7:0]   w_syntax;
  logic [15:0]  w_inc;
  logic [2:0]   w_opcode;
  logic [31:0]  w_value;
  logic [5:0]   w_param, w_cutoff, w_dyn;
  logic [1:0]   w_mode;
  logic         w_accept, w_rsp, w_retire, w_component_bad;

  assign w_comp           = r_remaining[0] ? 2'd0 : r_remaining[1] ? 2'd1 : 2'd2;
  assign w_lw             = r_lw - 3'(r_comp != 0);
  assign w_lh             = r_lh - 3'(r_comp != 0);
  assign w_max_group      = 6'((7'd1 << (4'(w_lw) + 4'(w_lh) - 4'd4)) - 7'd1);
  assign w_gw             = 4'd1 << (w_lw - 3'd2);
  assign w_gh             = 4'd1 << (w_lh - 3'd2);
  // 28/16 regular level bins per coefficient. Group/last/sign bins are excluded.
  assign w_initial_budget = 11'd7 << (4'(w_lw) + 4'(w_lh) - 4'd2);
  always_comb begin
    w_rsp_sig = 1'b0;
    w_high    = 0;
    for (int i = 0; i < 16; i++) begin
      if (I_GROUP_LEVELS[i*16 +: 16] != 0) begin
        w_rsp_sig = 1'b1;
        w_high    = 4'(i);
      end
    end
  end
  assign w_local = (r_current_state == ST_SCAN_RSP) ? w_high : r_pos;
  CABAC_RESIDUAL_SCAN_MAP u_scan (
    .I_LOG2_W  (w_lw),
    .I_LOG2_H  (w_lh),
    .I_GROUP   (r_group),
    .I_LOCAL   (w_local),
    .O_GROUP_X (w_gx),
    .O_GROUP_Y (w_gy),
    .O_X       (w_x),
    .O_Y       (w_y),
    .O_VALID   (w_map_valid)
  );
  assign w_map_index  = {w_gy,w_gx};
  assign w_sig_right  = (4'(w_gx)+4'd1 < w_gw) && r_group_map[6'(w_map_index+6'd1)];
  assign w_sig_lower  = (4'(w_gy)+4'd1 < w_gh) && r_group_map[6'(w_map_index+6'd8)];
  assign w_last_group = r_group == r_last_group;
  assign w_last_pos   = w_last_group && (r_pos == r_last_local);
  assign w_infer      = w_last_pos || ((r_group != 0) && (r_pos == 0) && !r_any_nz);
  assign w_level      = r_levels[16*r_pos +: 16];
  assign w_sum        = r_sum_abs[6*r_pos +: 6];
  assign w_level_ctx  = w_last_pos ? 5'd0 : r_level_inc[5*r_pos +: 5];
  CABAC_RESIDUAL_LEVEL_DATAPATH u_level (
    .I_LEVEL         (w_level),
    .I_SUM_ABS       (w_sum),
    .I_BYPASS_PASS   (r_phase == PH_DEC),
    .O_ABS           (w_abs),
    .O_OPCODE        (w_rem_opcode),
    .O_VALUE         (w_rem_value),
    .O_PARAM         (w_rem_param),
    .O_CUTOFF        (w_rem_cutoff),
    .O_DYNAMIC_RANGE (w_rem_dyn)
  );
  // Last-position group mapping. The scan is the full decoder-visible TU.
  always_comb begin
    w_px = 0;
    w_py = 0;
    for (int i = 0; i < 2; i++) begin
      if (i == 0) begin
        if (r_last_x < 4) w_px = 4'(r_last_x);
        else if (r_last_x < 6) w_px = 4;
        else if (r_last_x < 8) w_px = 5;
        else if (r_last_x < 12) w_px = 6;
        else if (r_last_x < 16) w_px = 7;
        else if (r_last_x < 24) w_px = 8;
        else w_px = 9;
      end
      else begin
        if (r_last_y < 4) w_py = 4'(r_last_y);
        else if (r_last_y < 6) w_py = 4;
        else if (r_last_y < 8) w_py = 5;
        else if (r_last_y < 12) w_py = 6;
        else if (r_last_y < 16) w_py = 7;
        else if (r_last_y < 24) w_py = 8;
        else w_py = 9;
      end
    end
  end
  assign w_axis_log   = ((r_phase == PH_PY) || (r_phase == PH_SY)) ? w_lh : w_lw;
  assign w_axis_pos   = ((r_phase == PH_PY) || (r_phase == PH_SY)) ? r_last_y : r_last_x;
  assign w_target     = ((r_phase == PH_PY) || (r_phase == PH_SY)) ? w_py : w_px;
  assign w_max_prefix = (4'(w_axis_log) << 1) - 4'd1;
  assign w_suffix_len = (w_target >= 4) ? ((w_target >> 1) - 4'd1) : 4'd0;
  assign w_group_min  = (w_target >= 4) ? ((5'd2 + 5'(w_target[0])) << w_suffix_len) : 5'(w_target);
  always_comb begin
    w_last_offset = 0;
    w_last_shift  = 0;
    if (r_comp == 0) begin
      unique casez (w_axis_log)
        3'd3: w_last_offset = 5'd3;
        3'd4: w_last_offset = 5'd6;
        3'd5: w_last_offset = 5'd10;
        default: w_last_offset = 0;
      endcase
      w_last_shift = 2'((4'(w_axis_log)+4'd1) >> 2);
    end
    else if (w_axis_log >= 4)
      w_last_shift = 2;
    else if (w_axis_log == 3)
      w_last_shift = 1;
  end

  // A single descriptor assembler; skipped phases never consume ordinals.
  always_comb begin
    w_emit        = 1'b0;
    w_budget_bin  = 1'b0;
    w_phase       = r_phase;
    w_pos         = r_pos;
    w_prefix      = r_prefix;
    w_after_state = ST_STEP;
    w_opcode      = 0;
    w_value       = 0;
    w_param       = 0;
    w_cutoff      = 0;
    w_dyn         = 0;
    w_mode        = 0;
    w_family      = 0;
    w_syntax      = 0;
    w_inc         = 0;
    unique casez (r_phase)
      PH_PX, PH_PY: begin
        w_emit   = (r_prefix < w_target) || ((r_prefix == w_target) && (w_target < w_max_prefix));
        w_value  = 32'(r_prefix < w_target);
        w_family = ((r_phase == PH_PX) ? PARA_FAMILY_LASTX_0 : PARA_FAMILY_LASTY_0) + 7'(r_comp != 0);
        w_syntax = (r_phase == PH_PX) ? PARA_SYNTAX_LAST_SIG_COEFF_X_PREFIX : PARA_SYNTAX_LAST_SIG_COEFF_Y_PREFIX;
        w_inc    = 16'(w_last_offset) + (16'(r_prefix) >> w_last_shift);
        if (r_prefix < w_target) w_prefix = r_prefix + 4'd1;
        else begin w_prefix = 0; w_phase = (r_phase == PH_PX) ? PH_PY : PH_SX; end
      end
      PH_SX, PH_SY: begin
        w_emit   = (w_target >= 4);
        w_opcode = 3'd1;
        w_mode   = 2'd1;
        w_param  = 6'(w_suffix_len);
        w_value  = 32'(w_axis_pos) - 32'(w_group_min);
        w_syntax = (r_phase == PH_SX) ? PARA_SYNTAX_LAST_SIG_COEFF_X_SUFFIX : PARA_SYNTAX_LAST_SIG_COEFF_Y_SUFFIX;
        if (r_phase == PH_SX) w_phase = PH_SY;
        else w_after_state = ST_GROUP_REQ;
      end
      PH_CG: begin
        w_emit   = !w_last_group && (r_group != 0);
        w_family = PARA_FAMILY_SIGCOEFFGROUP_0 + 7'(r_comp != 0);
        w_syntax = PARA_SYNTAX_CODED_SUB_BLOCK_FLAG;
        w_inc    = 16'(w_sig_right || w_sig_lower);
        w_value  = 32'(r_group_map[w_map_index]);
        if (!r_group_map[w_map_index] && (r_group != 0)) w_after_state = ST_GROUP_END;
        else w_phase = PH_SIG;
      end
      PH_SIG: begin
        if (r_budget < 4) begin w_phase = PH_REM; w_pos = r_top; end
        else begin
          w_emit       = !w_infer;
          w_budget_bin = w_emit;
          w_family     = PARA_FAMILY_SIGFLAG_0 + 7'(r_comp != 0);
          w_syntax     = PARA_SYNTAX_SIG_COEFF_FLAG;
          w_inc        = 16'(r_sig_inc[4*r_pos +: 4]);
          w_value      = 32'(w_abs != 0);
          w_phase      = (w_abs != 0) ? PH_GT1 : PH_NEXT;
        end
      end
      PH_GT1, PH_PAR, PH_GT3: begin
        w_emit       = 1'b1;
        w_budget_bin = 1'b1;
        w_inc        = 16'(w_level_ctx);
        if (r_phase == PH_GT1) begin
          w_family = PARA_FAMILY_GTXFLAG_2 + 7'(r_comp != 0);
          w_syntax = PARA_SYNTAX_ABS_LEVEL_GT1_FLAG;
          w_value  = 32'(w_abs > 1);
          w_phase  = (w_abs > 1) ? PH_PAR : PH_NEXT;
        end
        else if (r_phase == PH_PAR) begin
          w_family = PARA_FAMILY_PARFLAG_0 + 7'(r_comp != 0);
          w_syntax = PARA_SYNTAX_PAR_LEVEL_FLAG;
          w_value  = 32'(w_abs[0]);
          w_phase  = PH_GT3;
        end
        else begin
          w_family = PARA_FAMILY_GTXFLAG_0 + 7'(r_comp != 0);
          w_syntax = PARA_SYNTAX_ABS_LEVEL_GT3_FLAG;
          w_value  = 32'(w_abs > 3);
          w_phase  = PH_NEXT;
        end
      end
      PH_NEXT: begin
        if (r_pos == 0) begin w_pos = r_top; w_phase = PH_REM; end
        else begin w_pos = r_pos - 4'd1; w_phase = PH_SIG; end
      end
      PH_REM, PH_DEC: begin
        w_emit   = (r_phase == PH_REM) ? (r_regular_mask[r_pos] && (w_abs >= 4)) : !r_regular_mask[r_pos];
        w_opcode = w_rem_opcode;
        w_value  = w_rem_value;
        w_param  = w_rem_param;
        w_cutoff = w_rem_cutoff;
        w_dyn    = w_rem_dyn;
        w_mode   = 2'd1;
        w_syntax = (r_phase == PH_REM) ? PARA_SYNTAX_ABS_REMAINDER : PARA_SYNTAX_DEC_ABS_LEVEL;
        if (r_pos == 0) begin w_pos = r_top; w_phase = (r_phase == PH_REM) ? PH_DEC : PH_SIGN; end
        else w_pos = r_pos - 4'd1;
      end
      PH_SIGN: begin
        w_emit   = (w_abs != 0);
        w_mode   = 2'd1;
        w_value  = 32'(w_level[15]);
        w_syntax = PARA_SYNTAX_COEFF_SIGN_FLAG;
        if (r_pos == 0) w_after_state = ST_GROUP_END;
        else w_pos = r_pos - 4'd1;
      end
      default: w_after_state = ST_ERROR;
    endcase
    w_desc          = r_template;
    w_desc[2:0]     = w_opcode;
    w_desc[34:3]    = w_value;
    w_desc[72:67]   = w_param;
    w_desc[78:73]   = w_cutoff;
    w_desc[84:79]   = w_dyn;
    w_desc[86:85]   = w_mode;
    w_desc[88:87]   = w_mode;
    w_desc[95:89]   = w_family;
    w_desc[128]     = (w_mode == 0);
    w_desc[144:129] = w_inc;
    w_desc[152:145] = w_syntax;
    w_desc[178:177] = r_comp;
    w_desc[210:179] = r_ordinal;
  end

  assign w_accept        = I_RESIDUAL_VALID && O_RESIDUAL_READY;
  assign w_rsp           = I_GROUP_RSP_VALID && O_GROUP_RSP_READY;
  assign w_retire        = (r_current_state == ST_WAIT) && I_DESC_DONE && (w_fault == 0) && !I_ABORT;
  assign w_advance       = ((r_current_state == ST_STEP) && !w_emit && (w_fault == 0) && !I_ABORT) || w_retire;
  assign w_component_bad = !I_PROFILE_VALID || (I_RESIDUAL_MASK == 0) || (I_MTS_IDX > 4) ||
                            ((I_MTS_IDX != 0) && !I_RESIDUAL_MASK[0]) ||
                            (I_LOG2_W < 3) || (I_LOG2_W > 5) || (I_LOG2_H < 3) || (I_LOG2_H > 5) ||
                            (I_CTU_ID >= 135) || (I_QT_DEPTH > 4) ||
                            ((5'(I_NODE_X)+(5'd1 << (I_LOG2_W-3))) > 16) ||
                            ((5'(I_NODE_Y)+(5'd1 << (I_LOG2_H-3))) > ((I_CTU_ID >= 120) ? 7 : 16));
  always_comb begin
    w_fault = 0;
    if (I_DOWNSTREAM_ERROR) w_fault = 5;
    else if (I_DESC_DONE && (r_current_state != ST_WAIT)) w_fault = 6;
    else if (I_GROUP_RSP_VALID && (r_current_state != ST_SCAN_RSP) && (r_current_state != ST_GROUP_RSP)) w_fault = 6;
    else if ((r_current_state == ST_SCAN_RSP || r_current_state == ST_GROUP_RSP) && I_GROUP_RSP_VALID) begin
      if (I_GROUP_RSP_ERROR || I_GROUP_RSP_COMPONENT != r_comp || I_GROUP_RSP_INDEX != r_group || !w_map_valid) w_fault = 2;
      else if ((r_current_state == ST_GROUP_RSP) && (!I_GROUP_META_VALID ||
                (w_rsp_sig != r_group_map[w_map_index]) || (w_last_group && w_high != r_last_local))) w_fault = 2;
    end
    else if (r_current_state == ST_SCAN_END && (!r_found || ((r_comp == 0) && (r_mts != 0) && r_violate))) w_fault = 3;
    else if (r_current_state == ST_STEP) begin
      if (w_emit && (r_ordinal == 32'hFFFFFFFF)) w_fault = 4;
      else if (w_emit && w_budget_bin && (r_budget == 0)) w_fault = 7;
      else if ((r_phase == PH_SIG) && (r_budget >= 4) && w_infer && (w_abs == 0)) w_fault = 3;
      else if (w_emit && (r_phase == PH_SIG) && (w_inc >= ((r_comp == 0) ? 12 : 8))) w_fault = 7;
      else if (w_emit && ((r_phase == PH_GT1) || (r_phase == PH_PAR) || (r_phase == PH_GT3)) &&
                (w_inc >= ((r_comp == 0) ? 21 : 11))) w_fault = 7;
      else if (w_emit && ((r_phase == PH_REM) || (r_phase == PH_DEC)) && (w_sum > 51)) w_fault = 7;
    end
  end
  // Process 1: state register.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  // Process 2: transitions.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT) w_next_state = ST_IDLE;
    else if (w_fault != 0) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_accept) w_next_state = w_component_bad ? ST_ERROR : ST_COMP_INIT;
        ST_COMP_INIT: w_next_state = ST_SCAN_REQ;
        ST_SCAN_REQ: if (I_GROUP_REQ_READY) w_next_state = ST_SCAN_RSP;
        ST_SCAN_RSP: if (w_rsp) w_next_state = (r_group == w_max_group) ? ST_SCAN_END : ST_SCAN_REQ;
        ST_SCAN_END: w_next_state = ST_STEP;
        ST_GROUP_REQ: if (I_GROUP_REQ_READY) w_next_state = ST_GROUP_RSP;
        ST_GROUP_RSP: if (w_rsp) w_next_state = ST_STEP;
        ST_STEP: w_next_state = w_emit ? ST_ISSUE : w_after_state;
        ST_ISSUE: if (I_DESC_READY) w_next_state = ST_WAIT;
        ST_WAIT: if (I_DESC_DONE) w_next_state = w_after_state;
        ST_GROUP_END: w_next_state = (r_group == 0) ? ST_COMP_END : ST_GROUP_REQ;
        ST_COMP_END: w_next_state = ((r_remaining & ~(3'd1 << r_comp)) == 0) ? ST_DONE : ST_COMP_INIT;
        ST_DONE: w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  // Process 3: handshakes and status.
  always_comb begin
    O_RESIDUAL_READY  = 0;
    O_GROUP_REQ_VALID = 0;
    O_GROUP_RSP_READY = 0;
    O_DESC_VALID      = 0;
    O_RESIDUAL_DONE   = 0;
    O_BUSY            = 0;
    O_ERROR           = 0;
    if (I_RESETN && !I_ABORT) begin
      O_ERROR = (r_current_state == ST_ERROR) || I_DOWNSTREAM_ERROR;
      if (!O_ERROR) begin
        O_BUSY            = (r_current_state != ST_IDLE);
        O_RESIDUAL_READY  = (r_current_state == ST_IDLE) && (w_fault == 0);
        O_GROUP_REQ_VALID = ((r_current_state == ST_SCAN_REQ) || (r_current_state == ST_GROUP_REQ)) && (w_fault == 0);
        // Accept even an erroneous response, then enter sticky error.
        O_GROUP_RSP_READY = (r_current_state == ST_SCAN_RSP) || (r_current_state == ST_GROUP_RSP);
        O_DESC_VALID      = (r_current_state == ST_ISSUE) && (w_fault == 0);
        O_RESIDUAL_DONE   = (r_current_state == ST_DONE) && (w_fault == 0);
      end
    end
  end
  assign O_GROUP_COMPONENT      = r_comp;
  assign O_GROUP_INDEX          = r_group;
  assign O_GROUP_X              = w_gx;
  assign O_GROUP_Y              = w_gy;
  assign O_GROUP_PRESCAN        = (r_current_state == ST_SCAN_REQ) || (r_current_state == ST_SCAN_RSP);
  assign O_DESC                 = r_desc;
  assign O_RESIDUAL_DONE_MASK   = O_RESIDUAL_DONE ? r_mask : 3'd0;
  assign O_RESIDUAL_DESC_COUNT  = O_RESIDUAL_DONE ? r_count : 32'd0;
  assign O_RESIDUAL_FLAGS_VALID = O_RESIDUAL_DONE;
  assign O_MTS_LAST_SCAN        = O_RESIDUAL_DONE && r_scan;
  assign O_MTS_COEFF_VIOLATION  = O_RESIDUAL_DONE && r_violate;
  assign O_ERROR_CODE           = O_ERROR ? (I_DOWNSTREAM_ERROR ? 4'd5 : r_error_code) : 4'd0;

  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_mask         <= 0;
      r_remaining    <= 0;
      r_mts          <= 0;
      r_lw           <= 0;
      r_lh           <= 0;
      r_comp         <= 0;
      r_group        <= 0;
      r_last_group   <= 0;
      r_last_local   <= 0;
      r_last_x       <= 0;
      r_last_y       <= 0;
      r_group_map    <= 0;
      r_found        <= 0;
      r_scan         <= 0;
      r_violate      <= 0;
      r_levels       <= 0;
      r_sig_inc      <= 0;
      r_level_inc    <= 0;
      r_sum_abs      <= 0;
      r_top          <= 0;
      r_pos          <= 0;
      r_regular_mask <= 0;
      r_any_nz       <= 0;
      r_budget       <= 0;
      r_prefix       <= 0;
      r_phase        <= PH_PX;
      r_template     <= 0;
      r_desc         <= 0;
      r_ordinal      <= 0;
      r_count        <= 0;
      r_error_code   <= 0;
    end
    else if (I_ABORT) begin
      r_remaining  <= 0;
      r_count      <= 0;
      r_error_code <= 0;
      r_desc       <= 0;
    end
    else if (w_fault != 0) begin
      if (r_current_state != ST_ERROR) r_error_code <= w_fault;
    end
    else if (w_accept) begin
      r_error_code        <= w_component_bad ? 4'd1 : 4'd0;
      r_mask              <= I_RESIDUAL_MASK;
      r_remaining         <= I_RESIDUAL_MASK;
      r_mts               <= I_MTS_IDX;
      r_lw                <= I_LOG2_W;
      r_lh                <= I_LOG2_H;
      r_ordinal           <= I_RESIDUAL_ORDINAL;
      r_count             <= 0;
      r_scan              <= 0;
      r_violate           <= 0;
      r_template          <= '0;
      r_template[99:96]   <= I_NODE_X;
      r_template[103:100] <= I_NODE_Y;
      r_template[106:104] <= I_LOG2_W;
      r_template[109:107] <= I_LOG2_H;
      r_template[112:110] <= I_QT_DEPTH;
      r_template[114:113] <= I_MT_DEPTH;
      r_template[168:153] <= I_CTU_ID;
      r_template[176:169] <= I_CU_ID;
    end
    else if (r_current_state == ST_COMP_INIT) begin
      r_comp      <= w_comp;
      r_group     <= 0;
      r_found     <= 0;
      r_group_map <= 0;
    end
    else if ((r_current_state == ST_SCAN_RSP) && w_rsp) begin
      r_group_map[w_map_index] <= w_rsp_sig;
      if (w_rsp_sig) begin
        r_found      <= 1;
        r_last_group <= r_group;
        r_last_local <= w_high;
        r_last_x     <= w_x;
        r_last_y     <= w_y;
        if ((r_comp == 0) && ((w_gx >= 4) || (w_gy >= 4))) r_violate <= 1;
      end
      if (r_group != w_max_group) r_group <= r_group + 6'd1;
    end
    else if (r_current_state == ST_SCAN_END) begin
      r_group  <= r_last_group;
      r_prefix <= 0;
      r_phase  <= PH_PX;
      r_budget <= w_initial_budget;
      if (r_comp == 0) r_scan <= (r_last_group != 0) || (r_last_local != 0);
    end
    else if ((r_current_state == ST_GROUP_RSP) && w_rsp) begin
      r_levels       <= I_GROUP_LEVELS;
      r_sig_inc      <= I_GROUP_SIG_INC;
      r_level_inc    <= I_GROUP_LEVEL_INC;
      r_sum_abs      <= I_GROUP_SUM_ABS;
      r_top          <= w_last_group ? r_last_local : 4'd15;
      r_pos          <= w_last_group ? r_last_local : 4'd15;
      r_regular_mask <= 0;
      r_any_nz       <= 0;
      r_phase        <= PH_CG;
    end
    else if ((r_current_state == ST_STEP) && w_emit) r_desc <= w_desc;
    else if (w_advance) begin
      r_phase  <= w_phase;
      r_pos    <= w_pos;
      r_prefix <= w_prefix;
      if (r_phase == PH_NEXT) begin
        r_regular_mask[r_pos] <= 1;
        r_any_nz              <= r_any_nz || (w_abs != 0);
      end
      if (w_retire) begin
        r_ordinal <= r_ordinal + 32'd1;
        r_count   <= r_count + 32'd1;
        if (w_budget_bin) r_budget <= r_budget - 11'd1;
      end
    end
    else if ((r_current_state == ST_GROUP_END) && (r_group != 0)) r_group <= r_group - 6'd1;
    else if (r_current_state == ST_COMP_END) r_remaining <= r_remaining & ~(3'd1 << r_comp);
  end
endmodule: CABAC_RESIDUAL_SYNTAX_SCHEDULER
