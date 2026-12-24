//-----------------------------------------------------------
// Description: This module binds the elastic row generator and FIFO.
// The caller must hold off the next CTU until the previous AXI/write
// lifecycle has completed. The wrapper also prevents mixing queued tasks.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_ADDR_GEN_TOP
  (
    input                I_CLK,
    input                I_RST_N,
    input                I_FLUSH,
    input        [15:0]  I_FRAME_WIDTH,
    input        [15:0]  I_FRAME_HEIGHT,
    input        [31:0]  I_BASE_Y,
    input        [31:0]  I_BASE_U,
    input        [31:0]  I_BASE_V,
    input        [15:0]  I_STRIDE_Y,
    input        [15:0]  I_STRIDE_U,
    input        [15:0]  I_STRIDE_V,
    input                I_FETCH_TASK_VALID,
    output logic         O_FETCH_TASK_READY,
    input        [135:0] I_FETCH_TASK_PAYLOAD,
    input        [1:0]   I_FETCH_TASK_BUFFER_ID,
    output logic         O_ROW_CMD_VALID,
    input                I_ROW_CMD_READY,
    output logic [63:0]  O_ROW_CMD_DATA,
    output logic         O_GEN_DONE,
    output logic         O_TASK_ERROR_VALID,
    output logic [1:0]   O_TASK_ERROR_CODE,
    output logic         O_BUSY,
    output logic [3:0]   O_FIFO_LEVEL
  );

  logic        w_gen_task_ready;
  logic        w_gen_busy;
  logic        w_cmd_valid;
  logic        w_cmd_ready;
  logic [63:0] w_cmd_data;
  logic        w_fifo_empty;

  assign w_fifo_empty       = (O_FIFO_LEVEL == 4'd0);
  assign O_FETCH_TASK_READY = w_gen_task_ready && w_fifo_empty;
  assign O_BUSY             = w_gen_busy || !w_fifo_empty;

  CTU_ADDR_GEN U_ADDR_GEN (
    .I_CLK                  (I_CLK),
    .I_RST_N                (I_RST_N),
    .I_FLUSH                (I_FLUSH),
    .I_FRAME_WIDTH          (I_FRAME_WIDTH),
    .I_FRAME_HEIGHT         (I_FRAME_HEIGHT),
    .I_BASE_Y               (I_BASE_Y),
    .I_BASE_U               (I_BASE_U),
    .I_BASE_V               (I_BASE_V),
    .I_STRIDE_Y             (I_STRIDE_Y),
    .I_STRIDE_U             (I_STRIDE_U),
    .I_STRIDE_V             (I_STRIDE_V),
    .I_FETCH_TASK_VALID     (I_FETCH_TASK_VALID && w_fifo_empty),
    .O_FETCH_TASK_READY     (w_gen_task_ready),
    .I_FETCH_TASK_PAYLOAD   (I_FETCH_TASK_PAYLOAD),
    .I_FETCH_TASK_BUFFER_ID (I_FETCH_TASK_BUFFER_ID),
    .O_ROW_CMD_VALID        (w_cmd_valid),
    .I_ROW_CMD_READY        (w_cmd_ready),
    .O_ROW_CMD_DATA         (w_cmd_data),
    .O_GEN_DONE             (O_GEN_DONE),
    .O_TASK_ERROR_VALID     (O_TASK_ERROR_VALID),
    .O_TASK_ERROR_CODE      (O_TASK_ERROR_CODE),
    .O_BUSY                 (w_gen_busy)
  );

  CTU_ROW_CMD_FIFO U_ROW_FIFO (
    .I_CLK           (I_CLK),
    .I_RST_N         (I_RST_N),
    .I_FLUSH         (I_FLUSH),
    .I_ROW_CMD_VALID (w_cmd_valid),
    .O_ROW_CMD_READY (w_cmd_ready),
    .I_ROW_CMD_DATA  (w_cmd_data),
    .O_ROW_CMD_VALID (O_ROW_CMD_VALID),
    .I_ROW_CMD_READY (I_ROW_CMD_READY),
    .O_ROW_CMD_DATA  (O_ROW_CMD_DATA),
    .O_LEVEL         (O_FIFO_LEVEL)
  );

endmodule: CTU_ADDR_GEN_TOP
