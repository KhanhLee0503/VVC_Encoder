//-----------------------------------------------------------
// Description: Sequence picture and CTU transactions using existing controllers.
//-----------------------------------------------------------
`timescale 1ns/1ps

module ENCODER_MAIN_CONTROLLER (
  input                I_CLK,
  input                I_RESETN,
  input                I_PICTURE_START_VALID,
  input        [15:0]  I_PICTURE_ID,
  input                I_PICTURE_IS_I,
  input                I_PICTURE_DONE_READY,
  input                I_SUBSYSTEM_ERROR,
  input                I_FILTER_PICTURE_START_READY,
  input                I_INPUT_FRAME_START_READY,
  input                I_INTER_PIC_START_READY,
  input                I_REFERENCE_VALID,
  input        [15:0]  I_REFERENCE_ID,
  input                I_REFERENCE_CONFIGURED,
  input                I_INPUT_CTU_AVAILABLE,
  input                I_INPUT_CTU_ACTIVE,
  input        [135:0] I_INPUT_CTU_META,
  input                I_OPEN_READY,
  input                I_SYNTAX_ADMISSION_READY,
  input                I_CTU_START_READY,
  input                I_CTU_INIT_DONE,
  input                I_INPUT_FEEDER_BUSY,
  input                I_INPUT_PRELOAD_DONE,
  input                I_PARTITION_START_READY,
  input                I_PARTITION_DONE,
  input                I_PARTITION_BUSY,
  input                I_CLOSE_READY,
  input                I_RECON_CTU_FINISH_READY,
  input                I_INTER_CTU_END_READY,
  input                I_INTER_CTU_DONE_VALID,
  input                I_INTER_LAST_CTU,
  input                I_INPUT_CTU_RELEASE_READY,
  input                I_CTU_RETIRED,
  input        [15:0]  I_CTU_RETIRED_ID,
  input                I_FILTER_CTU_DONE,
  input        [8:0]   I_NEXT_FILTER_CTU_ID,
  input                I_INPUT_FRAME_ISSUE_DONE,
  input                I_INPUT_FRAME_IDLE,
  input                I_FILTER_PICTURE_DONE_VALID,
  input        [17:0]  I_FILTERED_BLOCK_COUNT,
  output logic         O_PICTURE_START_READY,
  output logic         O_PICTURE_DONE_VALID,
  output logic [15:0]  O_PICTURE_DONE_ID,
  output logic         O_BUSY,
  output logic         O_ERROR,
  output logic [15:0]  O_ACTIVE_PICTURE_ID,
  output logic         O_ACTIVE_PICTURE_IS_I,
  output logic [15:0]  O_ACTIVE_REFERENCE_ID,
  output logic         O_FILTER_PICTURE_START_VALID,
  output logic         O_RECON_PICTURE_START,
  output logic         O_INPUT_FRAME_START,
  output logic         O_PIC_START_VALID,
  output logic         O_INPUT_CTU_TAKE,
  output logic         O_OPEN_VALID,
  output logic         O_CTU_START_VALID,
  output logic         O_PARTITION_START,
  output logic         O_CLOSE_VALID,
  output logic         O_PARTITION_DONE_ACK,
  output logic         O_CTU_DONE,
  output logic         O_RECON_CTU_FINISH_VALID,
  output logic         O_CTU_END_VALID,
  output logic         O_CTU_DONE_READY,
  output logic         O_INPUT_CTU_RELEASE_VALID,
  output logic         O_FILTER_PICTURE_DONE_READY,
  output logic [8:0]   O_COMPLETED_CTUS,
  output logic [31:0]  O_PICTURE_CYCLES,
  output logic [4:0]   O_CONTROL_STATE
);

  typedef enum logic [4:0] {
    ST_IDLE,
    ST_FILTER_START,
    ST_RECON_START,
    ST_INPUT_START,
    ST_INTER_START,
    ST_WAIT_CTU,
    ST_OPEN,
    ST_CTU_START,
    ST_WAIT_INIT,
    ST_PARTITION_START,
    ST_WAIT_PARTITION,
    ST_CLOSE,
    ST_PARTITION_ACK,
    ST_RECON_FINISH,
    ST_INTER_END,
    ST_INTER_DONE,
    ST_RELEASE,
    ST_WAIT_CONSUMERS,
    ST_DRAIN,
    ST_REFERENCE_COMMIT,
    ST_DONE,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic [15:0] r_picture_id;
  logic        r_picture_is_i;
  logic [15:0] r_reference_id;
  logic [8:0]  r_ctu_count;
  logic [31:0] r_picture_cycles;
  logic        r_preload_done;
  logic        r_syntax_done;
  logic        r_filter_done;
  logic        r_issue_done;
  logic        w_start;
  logic        w_ctu_active;
  logic        w_descriptor_ok;
  logic        w_event_error;
  logic        w_retire_error;
  logic        w_issue_fault;
  logic        w_fault;

  assign w_start         = I_PICTURE_START_VALID && O_PICTURE_START_READY;
  assign w_ctu_active    = (r_current_state >= ST_OPEN) &&
                           (r_current_state <= ST_WAIT_CONSUMERS);
  assign w_descriptor_ok = I_INPUT_CTU_ACTIVE &&
                           (I_INPUT_CTU_META[63:32] == {23'd0, r_ctu_count});

  // Done pulses may arrive in different cycles. Never require coincidence.
  // RETIRED comes from a combinational store retirement handshake, which
  // depends on CABAC request quiescence and CTU admission. Do not feed its
  // diagnostic result back into command admission in the same cycle.
  assign w_retire_error =
    I_CTU_RETIRED && (!w_ctu_active || r_syntax_done ||
      (I_CTU_RETIRED_ID != {7'd0, r_ctu_count}));
  assign w_event_error =
    (I_FILTER_CTU_DONE && (!w_ctu_active || r_filter_done ||
      (I_NEXT_FILTER_CTU_ID != r_ctu_count))) ||
    ((r_current_state == ST_OPEN) && !w_descriptor_ok) ||
    ((r_current_state == ST_INTER_DONE) && I_INTER_CTU_DONE_VALID &&
      (I_INTER_LAST_CTU != (r_ctu_count == 9'd134))) ||
    ((r_current_state == ST_DRAIN) && I_FILTER_PICTURE_DONE_VALID &&
      (I_FILTERED_BLOCK_COUNT != 18'd194400));
  assign w_issue_fault         = I_SUBSYSTEM_ERROR || w_event_error;
  assign w_fault               = w_issue_fault || w_retire_error;

  assign O_ACTIVE_PICTURE_ID   = r_picture_id;
  assign O_ACTIVE_PICTURE_IS_I = r_picture_is_i;
  assign O_ACTIVE_REFERENCE_ID = r_reference_id;
  assign O_PICTURE_DONE_ID     = r_picture_id;
  assign O_COMPLETED_CTUS      = r_ctu_count;
  assign O_PICTURE_CYCLES      = r_picture_cycles;
  assign O_CONTROL_STATE       = r_current_state;
  assign O_BUSY                = (r_current_state != ST_IDLE);
  assign O_ERROR               = (r_current_state == ST_ERROR) || w_fault;

  // Process 1: Current-state register.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Next-state logic.
  always_comb begin
    w_next_state = r_current_state;
    if (w_fault)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_start)
            w_next_state = ((!I_PICTURE_IS_I && !I_REFERENCE_VALID) ||
                            (I_REFERENCE_VALID &&
                             (I_PICTURE_ID != (I_REFERENCE_ID + 16'd1)))) ?
                           ST_ERROR : ST_FILTER_START;
        end
        ST_FILTER_START: begin
          if (I_FILTER_PICTURE_START_READY)
            w_next_state = ST_RECON_START;
        end
        ST_RECON_START: w_next_state = ST_INPUT_START;
        ST_INPUT_START: begin
          if (I_INPUT_FRAME_START_READY)
            w_next_state = r_picture_is_i ? ST_WAIT_CTU : ST_INTER_START;
        end
        ST_INTER_START: begin
          if (O_PIC_START_VALID && I_INTER_PIC_START_READY)
            w_next_state = ST_WAIT_CTU;
        end
        ST_WAIT_CTU: begin
          if (I_INPUT_CTU_AVAILABLE)
            w_next_state = ST_OPEN;
        end
        ST_OPEN: begin
          if (I_OPEN_READY)
            w_next_state = ST_CTU_START;
        end
        ST_CTU_START: begin
          if (O_CTU_START_VALID && I_CTU_START_READY)
            w_next_state = ST_WAIT_INIT;
        end
        ST_WAIT_INIT: begin
          if (I_CTU_INIT_DONE && !I_INPUT_FEEDER_BUSY &&
              (r_picture_is_i || r_preload_done))
            w_next_state = ST_PARTITION_START;
        end
        ST_PARTITION_START: begin
          if (I_PARTITION_START_READY)
            w_next_state = ST_WAIT_PARTITION;
        end
        ST_WAIT_PARTITION: begin
          if (I_PARTITION_DONE)
            w_next_state = ST_CLOSE;
        end
        ST_CLOSE: begin
          if (O_CLOSE_VALID && I_CLOSE_READY)
            w_next_state = ST_PARTITION_ACK;
        end
        ST_PARTITION_ACK: w_next_state = ST_RECON_FINISH;
        ST_RECON_FINISH: begin
          if (I_RECON_CTU_FINISH_READY)
            w_next_state = r_picture_is_i ? ST_RELEASE : ST_INTER_END;
        end
        ST_INTER_END: begin
          if (I_INTER_CTU_END_READY)
            w_next_state = ST_INTER_DONE;
        end
        ST_INTER_DONE: begin
          if (I_INTER_CTU_DONE_VALID)
            w_next_state = ST_RELEASE;
        end
        ST_RELEASE: begin
          if (O_INPUT_CTU_RELEASE_VALID && I_INPUT_CTU_RELEASE_READY)
            w_next_state = ST_WAIT_CONSUMERS;
        end
        ST_WAIT_CONSUMERS: begin
          if (r_syntax_done && r_filter_done)
            w_next_state = (r_ctu_count == 9'd134) ? ST_DRAIN : ST_WAIT_CTU;
        end
        ST_DRAIN: begin
          if (O_FILTER_PICTURE_DONE_READY && I_FILTER_PICTURE_DONE_VALID)
            w_next_state = ST_REFERENCE_COMMIT;
        end
        ST_REFERENCE_COMMIT: begin
          if (I_REFERENCE_VALID && I_REFERENCE_CONFIGURED &&
              (I_REFERENCE_ID == r_picture_id) && I_FILTER_PICTURE_START_READY)
            w_next_state = ST_DONE;
        end
        ST_DONE: begin
          if (I_PICTURE_DONE_READY)
            w_next_state = ST_IDLE;
        end
        ST_ERROR: w_next_state = ST_ERROR;
        default:  w_next_state = ST_ERROR;
      endcase
    end
  end

  // Process 3: Command decode. Each request is held until accepted.
  // A malformed RETIRED event still enters ST_ERROR on this edge and
  // blocks picture/DPB completion immediately. Other commands already
  // offered on that fatal edge may transfer; the picture is discarded.
  // All admission is stopped by ST_ERROR / the registered system failure.
  always_comb begin
    O_PICTURE_START_READY        = 1'b0;
    O_PICTURE_DONE_VALID         = 1'b0;
    O_FILTER_PICTURE_START_VALID = 1'b0;
    O_RECON_PICTURE_START        = 1'b0;
    O_INPUT_FRAME_START          = 1'b0;
    O_PIC_START_VALID            = 1'b0;
    O_INPUT_CTU_TAKE             = 1'b0;
    O_OPEN_VALID                 = 1'b0;
    O_CTU_START_VALID            = 1'b0;
    O_PARTITION_START            = 1'b0;
    O_CLOSE_VALID                = 1'b0;
    O_PARTITION_DONE_ACK         = 1'b0;
    O_CTU_DONE                   = 1'b0;
    O_RECON_CTU_FINISH_VALID     = 1'b0;
    O_CTU_END_VALID              = 1'b0;
    O_CTU_DONE_READY             = 1'b0;
    O_INPUT_CTU_RELEASE_VALID    = 1'b0;
    O_FILTER_PICTURE_DONE_READY  = 1'b0;
    if (I_RESETN && !w_issue_fault) begin
      unique casez (r_current_state)
        ST_IDLE: O_PICTURE_START_READY = 1'b1;
        ST_FILTER_START: O_FILTER_PICTURE_START_VALID = 1'b1;
        ST_RECON_START: O_RECON_PICTURE_START = 1'b1;
        ST_INPUT_START: O_INPUT_FRAME_START = 1'b1;
        ST_INTER_START: O_PIC_START_VALID = I_REFERENCE_CONFIGURED;
        ST_WAIT_CTU: O_INPUT_CTU_TAKE = I_INPUT_CTU_AVAILABLE;
        ST_OPEN: O_OPEN_VALID = 1'b1;
        ST_CTU_START: O_CTU_START_VALID = I_SYNTAX_ADMISSION_READY;
        ST_PARTITION_START: O_PARTITION_START = 1'b1;
        ST_CLOSE: O_CLOSE_VALID = I_PARTITION_DONE;
        ST_PARTITION_ACK: begin
          O_PARTITION_DONE_ACK = 1'b1;
          O_CTU_DONE           = 1'b1;
        end
        ST_RECON_FINISH: O_RECON_CTU_FINISH_VALID = 1'b1;
        ST_INTER_END: O_CTU_END_VALID = 1'b1;
        ST_INTER_DONE: O_CTU_DONE_READY = 1'b1;
        ST_RELEASE: O_INPUT_CTU_RELEASE_VALID = !I_PARTITION_BUSY;
        ST_DRAIN: begin
          O_FILTER_PICTURE_DONE_READY = !w_retire_error && r_issue_done && I_INPUT_FRAME_IDLE &&
                                        (r_ctu_count == 9'd135);
        end
        ST_DONE: O_PICTURE_DONE_VALID = !w_retire_error;
        default: begin end
      endcase
    end
  end

  // Picture context and measured processing latency (excludes host done stall).
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_picture_id     <= '0;
      r_picture_is_i   <= 1'b1;
      r_reference_id   <= '0;
      r_picture_cycles <= '0;
    end
    else if (w_start && !w_fault) begin
      r_picture_id     <= I_PICTURE_ID;
      r_picture_is_i   <= I_PICTURE_IS_I;
      r_reference_id   <= I_REFERENCE_ID;
      r_picture_cycles <= '0;
    end
    else if (O_BUSY && (r_current_state != ST_DONE) &&
             (r_current_state != ST_ERROR))
      r_picture_cycles <= r_picture_cycles + 32'd1;
  end

  // Latch short events until the current CTU/picture has safely retired.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_ctu_count    <= '0;
      r_preload_done <= 1'b0;
      r_syntax_done  <= 1'b0;
      r_filter_done  <= 1'b0;
      r_issue_done   <= 1'b0;
    end
    else if (w_start && !w_fault) begin
      r_ctu_count    <= '0;
      r_preload_done <= 1'b0;
      r_syntax_done  <= 1'b0;
      r_filter_done  <= 1'b0;
      r_issue_done   <= 1'b0;
    end
    else if (!O_ERROR) begin
      if (O_INPUT_CTU_TAKE) begin
        r_preload_done <= 1'b0;
        r_syntax_done  <= 1'b0;
        r_filter_done  <= 1'b0;
      end
      if (I_INPUT_PRELOAD_DONE)
        r_preload_done <= 1'b1;
      if (I_CTU_RETIRED)
        r_syntax_done <= 1'b1;
      if (I_FILTER_CTU_DONE)
        r_filter_done <= 1'b1;
      if (I_INPUT_FRAME_ISSUE_DONE)
        r_issue_done <= 1'b1;
      if ((r_current_state == ST_WAIT_CONSUMERS) &&
          r_syntax_done && r_filter_done)
        r_ctu_count <= r_ctu_count + 9'd1;
    end
  end
endmodule: ENCODER_MAIN_CONTROLLER
