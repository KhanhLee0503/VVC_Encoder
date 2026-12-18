//-----------------------------------------------------------
// Description: This command bridge translates CU mode-decision
// commands into native Intra and Inter prediction transactions.
// Inter Y readout starts only after the real MC PRED_DONE handshake.
// Component-job DONE is issued only after the selected prediction
// has passed the corresponding durable barrier in the controller.
// Non-prediction commands are forwarded to downstream consumers;
// this module never invents reconstruction or CABAC completions.
//-----------------------------------------------------------
`timescale 1ns/1ps

module VVC_PREDICTION_NATIVE_COMMAND_BRIDGE
(
  input              I_CLK,
  input              I_RESETN,
  input              I_FLUSH,
  input              I_CU_ADMIT_FIRE,
  input              I_JOB_AVAILABLE,
  input              I_INTRA_TRIAL_HOLD,
  input        [2:0] I_INTRA_JOB_DONE_MASK,
  input              I_NATIVE_INTER_JOB_READY,
  input              I_NATIVE_INTRA_JOB_READY,
  input              I_NATIVE_INTER_PRED_DONE_VALID,
  output logic       O_NATIVE_INTER_PRED_DONE_READY,
  input              I_NATIVE_INTER_PRED_CMD_READY,
  input              I_NATIVE_INTER_FINAL_READY,
  input              I_NATIVE_INTER_PRED_RELEASE_READY,
  input              I_CMD_VALID,
  output logic       O_CMD_READY,
  input        [4:0] I_CMD_KIND,
  input        [1:0] I_CMD_COMPONENT,
  input              I_CMD_IS_INTER,
  output logic       O_INTRA_JOB_VALID,
  output logic       O_INTER_JOB_VALID,
  output logic       O_INTER_PRED_CMD_VALID,
  output logic [1:0] O_INTER_PRED_CMD_COMP,
  output logic       O_INTER_FINAL_VALID,
  output logic       O_INTER_PRED_RELEASE_VALID,
  output logic       O_COMPONENT_JOB_DONE,
  output logic [1:0] O_COMPONENT_JOB_DONE_COMP,
  output logic       O_COMPONENT_DESC_CONSUMED,
  output logic       O_BOUNDARY_CMD_VALID,
  input              I_BOUNDARY_CMD_READY,
  output logic       O_BUSY,
  output logic       O_ERROR
);

  localparam [4:0] PARA_CMD_INTER_START  = 5'd2;
  localparam [4:0] PARA_CMD_INTRA_START  = 5'd3;
  localparam [4:0] PARA_CMD_INTRA_ACCEPT = 5'd4;
  localparam [4:0] PARA_CMD_INTRA_REJECT = 5'd5;
  localparam [4:0] PARA_CMD_Y_JOB_DONE   = 5'd8;
  localparam [4:0] PARA_CMD_CB_PRED      = 5'd9;
  localparam [4:0] PARA_CMD_CB_JOB_DONE  = 5'd10;
  localparam [4:0] PARA_CMD_CR_PRED      = 5'd11;
  localparam [4:0] PARA_CMD_CR_JOB_DONE  = 5'd12;
  localparam [4:0] PARA_CMD_INTER_FINAL  = 5'd15;

  logic r_inter_trial_started;
  logic r_inter_pred_done;
  logic r_inter_y_read_issued;
  logic r_inter_final_accepted;
  logic r_inter_release_sent;
  logic r_error;

  logic w_cmd_fire;
  logic w_inter_y_read_valid;
  logic w_inter_chroma_cmd;
  logic w_intra_chroma_cmd;
  logic w_intra_y_cmd;
  logic w_inter_y_cmd;
  logic w_intra_done_ready;
  logic w_component_cmd;
  logic w_inter_read_fire;
  logic w_inter_release_fire;

  assign w_cmd_fire                     = I_CMD_VALID && O_CMD_READY;
  assign w_inter_y_cmd                  = I_CMD_KIND == PARA_CMD_INTER_START;
  assign w_intra_y_cmd                  = I_CMD_KIND == PARA_CMD_INTRA_START;
  assign w_component_cmd                = (I_CMD_KIND == PARA_CMD_CB_PRED) ||
                                          (I_CMD_KIND == PARA_CMD_CR_PRED);
  assign w_inter_chroma_cmd             = w_component_cmd && I_CMD_IS_INTER;
  assign w_intra_chroma_cmd             = w_component_cmd && !I_CMD_IS_INTER;
  assign w_intra_done_ready             = (I_CMD_IS_INTER ||
                                          I_INTRA_JOB_DONE_MASK[I_CMD_COMPONENT]);

  // The Inter engine produces prediction only after the native job,
  // AMVP trial and motion compensation are complete. A Y read command
  // is therefore issued separately from the CU trial-start command.
  assign w_inter_y_read_valid           = r_inter_trial_started &&
    r_inter_pred_done && !r_inter_y_read_issued &&
    !w_inter_chroma_cmd && !I_FLUSH;
  assign O_NATIVE_INTER_PRED_DONE_READY = r_inter_trial_started &&
    !r_inter_pred_done && !I_FLUSH;
  assign O_INTER_PRED_CMD_VALID         = w_inter_y_read_valid ||
    (I_CMD_VALID && w_inter_chroma_cmd && I_JOB_AVAILABLE);
  assign O_INTER_PRED_CMD_COMP          = w_inter_y_read_valid ? 2'd0 :
    I_CMD_COMPONENT;
  assign w_inter_read_fire              = O_INTER_PRED_CMD_VALID &&
    I_NATIVE_INTER_PRED_CMD_READY && w_inter_y_read_valid;
  assign w_inter_release_fire           = O_INTER_PRED_RELEASE_VALID &&
    I_NATIVE_INTER_PRED_RELEASE_READY;
  assign O_INTER_PRED_RELEASE_VALID     = r_inter_final_accepted &&
    !r_inter_release_sent && !I_FLUSH;

  assign O_INTRA_JOB_VALID              = I_CMD_VALID && I_JOB_AVAILABLE &&
    (w_intra_y_cmd || w_intra_chroma_cmd);
  assign O_INTER_JOB_VALID              = I_CMD_VALID && I_JOB_AVAILABLE &&
    w_inter_y_cmd;
  assign O_INTER_FINAL_VALID            = I_CMD_VALID &&
    (I_CMD_KIND == PARA_CMD_INTER_FINAL);
  assign O_COMPONENT_JOB_DONE           = w_cmd_fire &&
    ((I_CMD_KIND == PARA_CMD_Y_JOB_DONE) ||
     (I_CMD_KIND == PARA_CMD_CB_JOB_DONE) ||
     (I_CMD_KIND == PARA_CMD_CR_JOB_DONE));
  assign O_COMPONENT_JOB_DONE_COMP      = (I_CMD_KIND == PARA_CMD_Y_JOB_DONE) ?
    2'd0 : (I_CMD_KIND == PARA_CMD_CB_JOB_DONE) ? 2'd1 : 2'd2;
  assign O_COMPONENT_DESC_CONSUMED      = w_cmd_fire &&
    (w_intra_y_cmd || w_component_cmd);
  assign O_BOUNDARY_CMD_VALID           = I_CMD_VALID &&
    !w_inter_y_cmd && !w_intra_y_cmd && !w_component_cmd &&
    (I_CMD_KIND != PARA_CMD_INTRA_ACCEPT) &&
    (I_CMD_KIND != PARA_CMD_INTRA_REJECT) &&
    (I_CMD_KIND != PARA_CMD_Y_JOB_DONE) &&
    (I_CMD_KIND != PARA_CMD_CB_JOB_DONE) &&
    (I_CMD_KIND != PARA_CMD_CR_JOB_DONE) &&
    (I_CMD_KIND != PARA_CMD_INTER_FINAL);
  assign O_BUSY                         = r_inter_trial_started && !r_inter_release_sent;
  assign O_ERROR                        = r_error;

  // Commands are accepted only by their actual native consumer.
  // No combinational VALID is derived from its destination READY.
  always_comb begin
    O_CMD_READY = 1'b0;
    unique casez (I_CMD_KIND)
      PARA_CMD_INTER_START: O_CMD_READY = I_JOB_AVAILABLE &&
        I_NATIVE_INTER_JOB_READY;
      PARA_CMD_INTRA_START: O_CMD_READY = I_JOB_AVAILABLE &&
        I_NATIVE_INTRA_JOB_READY;
      PARA_CMD_INTRA_ACCEPT, PARA_CMD_INTRA_REJECT:
        O_CMD_READY = I_INTRA_TRIAL_HOLD;
      PARA_CMD_Y_JOB_DONE: O_CMD_READY =
        I_INTRA_JOB_DONE_MASK[0];
      PARA_CMD_CB_PRED, PARA_CMD_CR_PRED: begin
        O_CMD_READY = I_JOB_AVAILABLE &&
          (I_CMD_IS_INTER ? I_NATIVE_INTER_PRED_CMD_READY :
                            I_NATIVE_INTRA_JOB_READY);
      end
      PARA_CMD_CB_JOB_DONE, PARA_CMD_CR_JOB_DONE:
        O_CMD_READY = w_intra_done_ready;
      PARA_CMD_INTER_FINAL: O_CMD_READY = I_NATIVE_INTER_FINAL_READY;
      default: O_CMD_READY = I_BOUNDARY_CMD_READY;
    endcase
  end

  // Each source read command is accepted exactly once. Finalization
  // and release are independently handshaked with the native engine.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_inter_trial_started  <= 1'b0;
      r_inter_pred_done      <= 1'b0;
      r_inter_y_read_issued  <= 1'b0;
      r_inter_final_accepted <= 1'b0;
      r_inter_release_sent   <= 1'b0;
      r_error                <= 1'b0;
    end
    else if (I_FLUSH || I_CU_ADMIT_FIRE) begin
      r_inter_trial_started  <= 1'b0;
      r_inter_pred_done      <= 1'b0;
      r_inter_y_read_issued  <= 1'b0;
      r_inter_final_accepted <= 1'b0;
      r_inter_release_sent   <= 1'b0;
      r_error                <= 1'b0;
    end
    else begin
      if (w_cmd_fire && w_inter_y_cmd)
        r_inter_trial_started <= 1'b1;
      if (I_NATIVE_INTER_PRED_DONE_VALID && O_NATIVE_INTER_PRED_DONE_READY)
        r_inter_pred_done <= 1'b1;
      if (w_inter_read_fire)
        r_inter_y_read_issued <= 1'b1;
      if (w_cmd_fire && (I_CMD_KIND == PARA_CMD_INTER_FINAL))
        r_inter_final_accepted <= 1'b1;
      if (w_inter_release_fire)
        r_inter_release_sent <= 1'b1;
      if (I_CMD_VALID && (I_CMD_KIND == PARA_CMD_INTER_START) &&
          r_inter_trial_started)
        r_error <= 1'b1;
    end
  end
endmodule: VVC_PREDICTION_NATIVE_COMMAND_BRIDGE
