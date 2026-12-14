//-----------------------------------------------------------
// Description: VVC regular-residual context derivation with
// TU-global neighbor state and serialized template reads.
//
// Scope (V1): TU sizes 4..32, 4x4 coefficient groups, DQ
// disabled, transform skip disabled, Rice extension disabled,
// persistent Rice adaptation disabled.
//
// A coefficient context request reads the five right/bottom
// neighbors' PARTIAL magnitudes. A Rice-statistics request
// reads their completed ABSOLUTE magnitudes. An SB context
// request reads right/bottom CG flags. No SE is emitted here.
//
// A single synchronous logical read port is shared by the
// two data memories. One transaction is outstanding. State
// commits happen on the accepting clock edge in ST_IDLE.
//
// 0: REQ_SB_CTX, 1: REQ_COEFF_CTX, 2: REQ_RICE_STATS.
// 0: COMMIT_PARTIAL, 1: COMMIT_ABSOLUTE, 2: COMMIT_SB.
//
// Context outputs are per-family ctxInc values, NOT global
// CABAC context-model addresses. See README for mapping.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_COEFF_CONTEXT_DERIVER (
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,

  // TU configuration channel.
  input                I_TU_INIT_VALID,
  output logic         O_TU_INIT_READY,
  input        [2:0]   I_TU_LOG2_W,
  input        [2:0]   I_TU_LOG2_H,
  input        [2:0]   I_TU_ZO_LOG2_W,
  input        [2:0]   I_TU_ZO_LOG2_H,
  input        [1:0]   I_TU_COMPONENT,

  // Context / Rice-statistics request channel.
  input                I_CTX_REQ_VALID,
  output logic         O_CTX_REQ_READY,
  input        [1:0]   I_CTX_REQ_TYPE,
  input        [4:0]   I_CTX_REQ_X,
  input        [4:0]   I_CTX_REQ_Y,
  input        [2:0]   I_CTX_REQ_CG_X,
  input        [2:0]   I_CTX_REQ_CG_Y,
  input                I_CTX_REQ_IS_LAST,

  // Registered response channel.
  output logic         O_CTX_RSP_VALID,
  input                I_CTX_RSP_READY,
  output logic [1:0]   O_CTX_RSP_TYPE,
  output logic [5:0]   O_CTX_SIG_INC,
  output logic [5:0]   O_CTX_GT1_INC,
  output logic [5:0]   O_CTX_PAR_INC,
  output logic [5:0]   O_CTX_GT3_INC,
  output logic [1:0]   O_CTX_SB_INC,
  output logic [4:0]   O_LOC_SUM_PARTIAL,
  output logic [2:0]   O_LOC_NUM_SIG,
  output logic [17:0]  O_LOC_SUM_ABS,

  // Direct state-commit channel.
  input                I_COMMIT_VALID,
  output logic         O_COMMIT_READY,
  input        [1:0]   I_COMMIT_TYPE,
  input        [4:0]   I_COMMIT_X,
  input        [4:0]   I_COMMIT_Y,
  input        [2:0]   I_COMMIT_CG_X,
  input        [2:0]   I_COMMIT_CG_Y,
  input        [2:0]   I_COMMIT_PARTIAL,
  input        [15:0]  I_COMMIT_ABS,
  input                I_COMMIT_SB,

  output logic         O_ERROR
);
  localparam logic [1:0] PARA_REQ_SB_CTX     = 2'd0;
  localparam logic [1:0] PARA_REQ_COEFF_CTX  = 2'd1;
  localparam logic [1:0] PARA_REQ_RICE_STATS = 2'd2;

  localparam logic [1:0] PARA_COMMIT_PARTIAL = 2'd0;
  localparam logic [1:0] PARA_COMMIT_ABS     = 2'd1;
  localparam logic [1:0] PARA_COMMIT_SB      = 2'd2;

  typedef enum logic [2:0] {
    ST_IDLE        = 3'd0,
    ST_READ_ISSUE  = 3'd1,
    ST_READ_ACCUM  = 3'd2,
    ST_CALC        = 3'd3,
    ST_RESULT      = 3'd4
  } state_e;

  state_e              r_current_state;
  state_e              w_next_state;

  logic [2:0]          r_tu_log2_w;
  logic [2:0]          r_tu_log2_h;
  logic [2:0]          r_zo_log2_w;
  logic [2:0]          r_zo_log2_h;
  logic [1:0]          r_component;
  logic                r_tu_active;
  logic                r_error;

  logic [2:0]          r_partial_mem [0:1023];
  logic [15:0]         r_absolute_mem [0:1023];
  logic [1023:0]       r_partial_valid;
  logic [1023:0]       r_absolute_valid;
  logic [63:0]         r_sb_map;
  logic [63:0]         r_sb_valid;

  logic [1:0]          r_req_type;
  logic [4:0]          r_req_x;
  logic [4:0]          r_req_y;
  logic [2:0]          r_req_cg_x;
  logic [2:0]          r_req_cg_y;
  logic                r_req_is_last;
  logic                r_req_legal;
  logic [2:0]          r_neighbor_index;
  logic [4:0]          r_sum_partial;
  logic [2:0]          r_num_sig;
  logic [17:0]         r_sum_abs;
  logic [2:0]          r_partial_read;
  logic [15:0]         r_absolute_read;

  logic [1:0]          r_rsp_type;
  logic [5:0]          r_rsp_sig_inc;
  logic [5:0]          r_rsp_gt1_inc;
  logic [5:0]          r_rsp_par_inc;
  logic [5:0]          r_rsp_gt3_inc;
  logic [1:0]          r_rsp_sb_inc;
  logic [4:0]          r_rsp_sum_partial;
  logic [2:0]          r_rsp_num_sig;
  logic [17:0]         r_rsp_sum_abs;

  logic                w_tu_fire;
  logic                w_commit_fire;
  logic                w_req_fire;
  logic                w_tu_cfg_legal;
  logic                w_commit_legal;
  logic                w_req_legal;
  logic                w_read_issue;
  logic [9:0]          w_commit_addr;
  logic [5:0]          w_commit_sb_addr;
  logic [5:0]          w_zo_width;
  logic [5:0]          w_zo_height;
  logic [3:0]          w_sb_width;
  logic [3:0]          w_sb_height;

  logic [5:0]          w_neighbor_x;
  logic [5:0]          w_neighbor_y;
  logic                w_neighbor_in_range;
  logic [9:0]          w_neighbor_addr;
  logic [5:0]          w_right_sb_addr;
  logic [5:0]          w_bottom_sb_addr;
  logic                w_right_sb;
  logic                w_bottom_sb;
  logic [1:0]          w_sb_inc;

  logic [5:0]          w_diag;
  logic [5:0]          w_sig_sum_shift;
  logic [1:0]          w_sig_sum_clipped;
  logic [5:0]          w_level_diff;
  logic [2:0]          w_level_offset;
  logic [5:0]          w_sig_inc;
  logic [5:0]          w_gtx_inc;

  //---------------------------------------------------------
  // TU configuration and transaction legality.
  //---------------------------------------------------------
  always_comb begin
    w_zo_width  = 6'd1 << r_zo_log2_w;
    w_zo_height = 6'd1 << r_zo_log2_h;
    w_sb_width  = 4'd1 << (r_zo_log2_w - 3'd2);
    w_sb_height = 4'd1 << (r_zo_log2_h - 3'd2);

    w_tu_cfg_legal = (I_TU_LOG2_W >= 3'd2) &&
                     (I_TU_LOG2_W <= 3'd5) &&
                     (I_TU_LOG2_H >= 3'd2) &&
                     (I_TU_LOG2_H <= 3'd5) &&
                     (I_TU_ZO_LOG2_W >= 3'd2) &&
                     (I_TU_ZO_LOG2_W <= I_TU_LOG2_W) &&
                     (I_TU_ZO_LOG2_H >= 3'd2) &&
                     (I_TU_ZO_LOG2_H <= I_TU_LOG2_H) &&
                     (I_TU_COMPONENT <= 2'd2);

    w_commit_addr    = {I_COMMIT_Y, 5'b00000} + {5'd0, I_COMMIT_X};
    w_commit_sb_addr = {I_COMMIT_CG_Y, 3'b000} +
                       {3'd0, I_COMMIT_CG_X};
    w_commit_legal = 1'b0;

    unique casez (I_COMMIT_TYPE)
      PARA_COMMIT_PARTIAL: begin
        w_commit_legal = ({1'b0, I_COMMIT_X} < w_zo_width) &&
                         ({1'b0, I_COMMIT_Y} < w_zo_height) &&
                         (I_COMMIT_PARTIAL <= 3'd5);
      end
      PARA_COMMIT_ABS: begin
        w_commit_legal = ({1'b0, I_COMMIT_X} < w_zo_width) &&
                         ({1'b0, I_COMMIT_Y} < w_zo_height) &&
                         (I_COMMIT_ABS <= 16'd32768);
      end
      PARA_COMMIT_SB: begin
        w_commit_legal = ({1'b0, I_COMMIT_CG_X} < w_sb_width) &&
                         ({1'b0, I_COMMIT_CG_Y} < w_sb_height);
      end
      default: w_commit_legal = 1'b0;
    endcase

    w_req_legal = 1'b0;
    unique casez (I_CTX_REQ_TYPE)
      PARA_REQ_SB_CTX: begin
        w_req_legal = ({1'b0, I_CTX_REQ_CG_X} < w_sb_width) &&
                      ({1'b0, I_CTX_REQ_CG_Y} < w_sb_height);
      end
      PARA_REQ_COEFF_CTX, PARA_REQ_RICE_STATS: begin
        w_req_legal = ({1'b0, I_CTX_REQ_X} < w_zo_width) &&
                      ({1'b0, I_CTX_REQ_Y} < w_zo_height);
      end
      default: w_req_legal = 1'b0;
    endcase
  end

  //---------------------------------------------------------
  // Neighbor address generation, TU-global stride of 32.
  //---------------------------------------------------------
  always_comb begin
    w_neighbor_x = {1'b0, r_req_x};
    w_neighbor_y = {1'b0, r_req_y};

    unique casez (r_neighbor_index)
      3'd0: w_neighbor_x = {1'b0, r_req_x} + 6'd1;
      3'd1: w_neighbor_x = {1'b0, r_req_x} + 6'd2;
      3'd2: w_neighbor_y = {1'b0, r_req_y} + 6'd1;
      3'd3: begin
        w_neighbor_x = {1'b0, r_req_x} + 6'd1;
        w_neighbor_y = {1'b0, r_req_y} + 6'd1;
      end
      3'd4: w_neighbor_y = {1'b0, r_req_y} + 6'd2;
      default: begin
        w_neighbor_x = 6'd63;
        w_neighbor_y = 6'd63;
      end
    endcase

    w_neighbor_in_range = (w_neighbor_x < w_zo_width) &&
                          (w_neighbor_y < w_zo_height);
    w_neighbor_addr = {w_neighbor_y[4:0], 5'b00000} +
                      {5'd0, w_neighbor_x[4:0]};
  end

  //---------------------------------------------------------
  // CG neighbors are right and bottom CGs (regular mode).
  //---------------------------------------------------------
  always_comb begin
    w_right_sb_addr = ({3'd0, r_req_cg_y} << 3) +
                      {3'd0, r_req_cg_x} + 6'd1;
    w_bottom_sb_addr = ({3'd0, r_req_cg_y} + 6'd1) << 3;
    w_bottom_sb_addr = w_bottom_sb_addr + {3'd0, r_req_cg_x};
    w_right_sb = 1'b0;
    w_bottom_sb = 1'b0;

    if (({1'b0, r_req_cg_x} + 4'd1) < w_sb_width)
      if (r_sb_valid[w_right_sb_addr])
        w_right_sb = r_sb_map[w_right_sb_addr];

    if (({1'b0, r_req_cg_y} + 4'd1) < w_sb_height)
      if (r_sb_valid[w_bottom_sb_addr])
        w_bottom_sb = r_sb_map[w_bottom_sb_addr];

    w_sb_inc = {1'b0, (w_right_sb | w_bottom_sb)};
    if (r_component != 2'd0)
      w_sb_inc = w_sb_inc + 2'd2;
  end

  //---------------------------------------------------------
  // Context increments for DQ-disabled regular residuals.
  // Families: SIG_COEFF, ABS_LEVEL_GTX, PAR_LEVEL, SB_CODED.
  // GTX for GT3 uses the ABS_LEVEL_GTX family at inc+32.
  //---------------------------------------------------------
  always_comb begin
    w_diag = {1'b0, r_req_x} + {1'b0, r_req_y};
    w_sig_sum_shift = ({1'b0, r_sum_partial} + 6'd1) >> 1;
    w_sig_sum_clipped = (w_sig_sum_shift > 6'd3) ? 2'd3 :
                        w_sig_sum_shift[1:0];
    w_level_diff = 6'd0;
    if (r_sum_partial >= {2'b00, r_num_sig})
      w_level_diff = {1'b0, r_sum_partial} - {3'b000, r_num_sig};
    w_level_offset = (w_level_diff > 6'd4) ? 3'd4 :
                     w_level_diff[2:0];

    w_sig_inc = 6'd0;
    w_gtx_inc = 6'd0;

    if (r_component == 2'd0) begin
      w_sig_inc = {4'b0000, w_sig_sum_clipped};
      if (w_diag < 6'd2)
        w_sig_inc = w_sig_inc + 6'd8;
      else if (w_diag < 6'd5)
        w_sig_inc = w_sig_inc + 6'd4;

      if (r_req_is_last) begin
        w_gtx_inc = 6'd0;
      end else begin
        w_gtx_inc = 6'd1 + {3'b000, w_level_offset};
        if (w_diag == 6'd0)
          w_gtx_inc = w_gtx_inc + 6'd15;
        else if (w_diag < 6'd3)
          w_gtx_inc = w_gtx_inc + 6'd10;
        else if (w_diag < 6'd10)
          w_gtx_inc = w_gtx_inc + 6'd5;
      end
    end else begin
      w_sig_inc = 6'd36 + {4'b0000, w_sig_sum_clipped};
      if (w_diag < 6'd2)
        w_sig_inc = w_sig_inc + 6'd4;

      if (r_req_is_last) begin
        w_gtx_inc = 6'd21;
      end else begin
        w_gtx_inc = 6'd22 + {3'b000, w_level_offset};
        if (w_diag == 6'd0)
          w_gtx_inc = w_gtx_inc + 6'd5;
      end
    end
  end

  //---------------------------------------------------------
  // FSM: process 1 / state register.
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
  // FSM: process 2 / next-state logic.
  //---------------------------------------------------------
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_req_fire) begin
          if (!w_req_legal || (I_CTX_REQ_TYPE == PARA_REQ_SB_CTX))
            w_next_state = ST_CALC;
          else
            w_next_state = ST_READ_ISSUE;
        end
      end
      ST_READ_ISSUE: w_next_state = ST_READ_ACCUM;
      ST_READ_ACCUM: begin
        if (r_neighbor_index == 3'd4)
          w_next_state = ST_CALC;
        else
          w_next_state = ST_READ_ISSUE;
      end
      ST_CALC: w_next_state = ST_RESULT;
      ST_RESULT: begin
        if (O_CTX_RSP_VALID && I_CTX_RSP_READY)
          w_next_state = ST_IDLE;
      end
      default: w_next_state = ST_IDLE;
    endcase
  end

  //---------------------------------------------------------
  // FSM: process 3 / output and handshake logic.
  //---------------------------------------------------------
  always_comb begin
    O_TU_INIT_READY = 1'b0;
    O_COMMIT_READY  = 1'b0;
    O_CTX_REQ_READY = 1'b0;
    O_CTX_RSP_VALID = 1'b0;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_TU_INIT_READY = I_RESETN && !I_ABORT;
        O_COMMIT_READY = I_RESETN && !I_ABORT && r_tu_active &&
                         !I_TU_INIT_VALID;
        O_CTX_REQ_READY = I_RESETN && !I_ABORT && r_tu_active &&
                          !I_TU_INIT_VALID && !I_COMMIT_VALID;
      end
      ST_RESULT: O_CTX_RSP_VALID = I_RESETN && !I_ABORT;
      default: begin
      end
    endcase
  end

  assign w_tu_fire     = I_TU_INIT_VALID && O_TU_INIT_READY;
  assign w_commit_fire = I_COMMIT_VALID && O_COMMIT_READY;
  assign w_req_fire    = I_CTX_REQ_VALID && O_CTX_REQ_READY;
  assign w_read_issue  = (r_current_state == ST_READ_ISSUE) &&
                         r_req_legal && !I_ABORT;

  //---------------------------------------------------------
  // TU ownership, request metadata, status, accumulators.
  //---------------------------------------------------------
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_tu_active <= 1'b0;
      r_error     <= 1'b0;
    end else if (I_ABORT) begin
      r_tu_active <= 1'b0;
      r_error     <= 1'b0;
    end else if (w_tu_fire) begin
      r_tu_active <= w_tu_cfg_legal;
      r_error     <= !w_tu_cfg_legal;
    end else if ((w_commit_fire && !w_commit_legal) ||
                 (w_req_fire && !w_req_legal)) begin
      r_error <= 1'b1;
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_tu_fire && w_tu_cfg_legal) begin
      r_tu_log2_w <= I_TU_LOG2_W;
      r_tu_log2_h <= I_TU_LOG2_H;
      r_zo_log2_w <= I_TU_ZO_LOG2_W;
      r_zo_log2_h <= I_TU_ZO_LOG2_H;
      r_component <= I_TU_COMPONENT;
    end

    if (w_req_fire) begin
      r_req_type       <= I_CTX_REQ_TYPE;
      r_req_x          <= I_CTX_REQ_X;
      r_req_y          <= I_CTX_REQ_Y;
      r_req_cg_x       <= I_CTX_REQ_CG_X;
      r_req_cg_y       <= I_CTX_REQ_CG_Y;
      r_req_is_last    <= I_CTX_REQ_IS_LAST;
      r_req_legal      <= w_req_legal;
      r_neighbor_index <= 3'd0;
      r_sum_partial    <= 5'd0;
      r_num_sig        <= 3'd0;
      r_sum_abs        <= 18'd0;
    end else if ((r_current_state == ST_READ_ACCUM) && !I_ABORT) begin
      if (r_req_type == PARA_REQ_COEFF_CTX) begin
        r_sum_partial <= r_sum_partial + {2'b00, r_partial_read};
        r_num_sig <= r_num_sig + {2'b00, (r_partial_read != 3'd0)};
      end else if (r_req_type == PARA_REQ_RICE_STATS) begin
        r_sum_abs <= r_sum_abs + {2'b00, r_absolute_read};
      end
      if (r_neighbor_index != 3'd4)
        r_neighbor_index <= r_neighbor_index + 3'd1;
    end
  end

  //---------------------------------------------------------
  // Validity: reset control bits, not the payload RAM arrays.
  //---------------------------------------------------------
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_partial_valid  <= '0;
      r_absolute_valid <= '0;
      r_sb_valid       <= '0;
    end else if (w_tu_fire) begin
      r_partial_valid  <= '0;
      r_absolute_valid <= '0;
      r_sb_valid       <= '0;
    end else if (w_commit_fire && w_commit_legal) begin
      unique casez (I_COMMIT_TYPE)
        PARA_COMMIT_PARTIAL: r_partial_valid[w_commit_addr] <= 1'b1;
        PARA_COMMIT_ABS:     r_absolute_valid[w_commit_addr] <= 1'b1;
        PARA_COMMIT_SB:      r_sb_valid[w_commit_sb_addr] <= 1'b1;
        default: begin
        end
      endcase
    end
  end

  //---------------------------------------------------------
  // Data memories. Each memory has one synchronous read port.
  // No reset is applied to data arrays or read-data registers.
  //---------------------------------------------------------
  always_ff @(posedge I_CLK) begin
    if (w_commit_fire && w_commit_legal) begin
      unique casez (I_COMMIT_TYPE)
        PARA_COMMIT_PARTIAL: r_partial_mem[w_commit_addr] <= I_COMMIT_PARTIAL;
        PARA_COMMIT_ABS:     r_absolute_mem[w_commit_addr] <= I_COMMIT_ABS;
        PARA_COMMIT_SB:      r_sb_map[w_commit_sb_addr] <= I_COMMIT_SB;
        default: begin
        end
      endcase
    end

    if (w_read_issue) begin
      if (r_req_type == PARA_REQ_COEFF_CTX) begin
        if (w_neighbor_in_range && r_partial_valid[w_neighbor_addr])
          r_partial_read <= r_partial_mem[w_neighbor_addr];
        else
          r_partial_read <= 3'd0;
      end else if (r_req_type == PARA_REQ_RICE_STATS) begin
        if (w_neighbor_in_range && r_absolute_valid[w_neighbor_addr])
          r_absolute_read <= r_absolute_mem[w_neighbor_addr];
        else
          r_absolute_read <= 16'd0;
      end
    end
  end

  //---------------------------------------------------------
  // One registered response. In ST_RESULT it is held stable
  // independently of I_CTX_RSP_READY until the handshake.
  //---------------------------------------------------------
  always_ff @(posedge I_CLK) begin
    if ((r_current_state == ST_CALC) && !I_ABORT) begin
      r_rsp_type        <= r_req_type;
      r_rsp_sig_inc     <= 6'd0;
      r_rsp_gt1_inc     <= 6'd0;
      r_rsp_par_inc     <= 6'd0;
      r_rsp_gt3_inc     <= 6'd0;
      r_rsp_sb_inc      <= 2'd0;
      r_rsp_sum_partial <= 5'd0;
      r_rsp_num_sig     <= 3'd0;
      r_rsp_sum_abs     <= 18'd0;

      if (r_req_legal) begin
        unique casez (r_req_type)
          PARA_REQ_SB_CTX: r_rsp_sb_inc <= w_sb_inc;
          PARA_REQ_COEFF_CTX: begin
            r_rsp_sig_inc     <= w_sig_inc;
            r_rsp_gt1_inc     <= w_gtx_inc;
            r_rsp_par_inc     <= w_gtx_inc;
            r_rsp_gt3_inc     <= w_gtx_inc + 6'd32;
            r_rsp_sum_partial <= r_sum_partial;
            r_rsp_num_sig     <= r_num_sig;
          end
          PARA_REQ_RICE_STATS: r_rsp_sum_abs <= r_sum_abs;
          default: begin
          end
        endcase
      end
    end
  end

  assign O_CTX_RSP_TYPE     = r_rsp_type;
  assign O_CTX_SIG_INC      = r_rsp_sig_inc;
  assign O_CTX_GT1_INC      = r_rsp_gt1_inc;
  assign O_CTX_PAR_INC      = r_rsp_par_inc;
  assign O_CTX_GT3_INC      = r_rsp_gt3_inc;
  assign O_CTX_SB_INC       = r_rsp_sb_inc;
  assign O_LOC_SUM_PARTIAL  = r_rsp_sum_partial;
  assign O_LOC_NUM_SIG      = r_rsp_num_sig;
  assign O_LOC_SUM_ABS      = r_rsp_sum_abs;
  assign O_ERROR            = r_error;
endmodule: TQ_COEFF_CONTEXT_DERIVER
