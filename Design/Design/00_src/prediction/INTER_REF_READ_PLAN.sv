//-----------------------------------------------------------
// Description: Integrate descriptor, address generation, and burst planning.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15F2 revised: descriptor + address generator + burst planner.
// Parent F3 owns admission over the complete logical AXI read,
// picture lifetime, and coordinated AXI flush/drain.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_REF_READ_PLAN #(
  parameter int PARA_ADDR_WD = 32,
  parameter int PARA_DATA_WD = 256
)(
  input                           I_CLK, I_RESETN, I_INVALIDATE, I_CFG_ALLOW, I_REQ_ALLOW,
  input                           I_CFG_VALID,
  output logic                    O_CFG_READY,
  input        [15:0]             I_CFG_PIC_ID,
  input        [PARA_ADDR_WD-1:0] I_CFG_BASE_Y, I_CFG_BASE_CB, I_CFG_BASE_CR,
  input        [31:0]             I_CFG_STRIDE_Y, I_CFG_STRIDE_CB, I_CFG_STRIDE_CR,
  output logic                    O_CFG_DONE_VALID,
  input                           I_CFG_DONE_READY,
  output logic                    O_CFG_DONE_ERROR, O_CFG_ACTIVE_VALID,
  output logic [15:0]             O_CFG_ACTIVE_PIC_ID,
  input                           I_REF_REQ_VALID,
  output logic                    O_REF_REQ_READY,
  input        [15:0]             I_REF_PIC_ID,
  input        [1:0]              I_REF_COMP_ID,
  input        [255:0]            I_REF_X,
  input        [15:0]             I_REF_Y, I_REF_MASK,
  output logic                    O_PLAN_VALID,
  input                           I_PLAN_READY,
  output logic                    O_PLAN_ERROR,
  output logic [3:0]              O_PLAN_ERROR_CODE,
  output logic [1:0]              O_PLAN_BURST_COUNT, O_PLAN_TOTAL_BEATS,
  output logic [PARA_ADDR_WD-1:0] O_PLAN_ARADDR0, O_PLAN_ARADDR1,
  output logic [7:0]              O_PLAN_ARLEN0, O_PLAN_ARLEN1,
  output logic [2:0]              O_PLAN_ARSIZE,
  output logic [95:0]             O_PLAN_LANE_INDEX,
  output logic [15:0]             O_PLAN_MASK,
  output logic                    O_IDLE
);

  logic                    w_desc_idle, w_addr_idle, w_plan_idle;
  logic [PARA_ADDR_WD-1:0] w_base_y,w_base_cb,w_base_cr;
  logic [31:0]             w_stride_y,w_stride_cb,w_stride_cr;
  logic                    w_addr_valid,w_addr_ready,w_addr_error;
  logic [3:0]              w_addr_code;
  logic [PARA_ADDR_WD-1:0] w_row,w_min,w_max;
  logic [255:0]            w_x;
  logic [15:0]             w_mask;
  assign O_IDLE = w_desc_idle && w_addr_idle && w_plan_idle;
  INTER_REF_DESCRIPTOR #(.PARA_ADDR_WD(PARA_ADDR_WD)) U_DESC (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_INVALIDATE        (I_INVALIDATE),
    .I_CFG_ALLOW         (I_CFG_ALLOW && w_addr_idle && w_plan_idle),
    .I_CFG_VALID         (I_CFG_VALID),
    .O_CFG_READY         (O_CFG_READY),
    .I_CFG_PIC_ID        (I_CFG_PIC_ID),
    .I_CFG_BASE_Y        (I_CFG_BASE_Y),
    .I_CFG_BASE_CB       (I_CFG_BASE_CB),
    .I_CFG_BASE_CR       (I_CFG_BASE_CR),
    .I_CFG_STRIDE_Y      (I_CFG_STRIDE_Y),
    .I_CFG_STRIDE_CB     (I_CFG_STRIDE_CB),
    .I_CFG_STRIDE_CR     (I_CFG_STRIDE_CR),
    .O_CFG_DONE_VALID    (O_CFG_DONE_VALID),
    .I_CFG_DONE_READY    (I_CFG_DONE_READY),
    .O_CFG_DONE_ERROR    (O_CFG_DONE_ERROR),
    .O_CFG_ACTIVE_VALID  (O_CFG_ACTIVE_VALID),
    .O_CFG_ACTIVE_PIC_ID (O_CFG_ACTIVE_PIC_ID),
    .O_BASE_Y            (w_base_y),
    .O_BASE_CB           (w_base_cb),
    .O_BASE_CR           (w_base_cr),
    .O_STRIDE_Y          (w_stride_y),
    .O_STRIDE_CB         (w_stride_cb),
    .O_STRIDE_CR         (w_stride_cr),
    .O_IDLE              (w_desc_idle)
  );
  INTER_REF_ADDRESS_GEN #(.PARA_ADDR_WD(PARA_ADDR_WD)) U_ADDR (
    .I_CLK             (I_CLK),
    .I_RESETN          (I_RESETN),
    .I_INVALIDATE      (I_INVALIDATE),
    .I_REQ_ALLOW       (I_REQ_ALLOW && w_desc_idle && w_plan_idle && !(I_CFG_VALID && I_CFG_ALLOW)),
    .I_DESC_VALID      (O_CFG_ACTIVE_VALID),
    .I_DESC_PIC_ID     (O_CFG_ACTIVE_PIC_ID),
    .I_BASE_Y          (w_base_y),
    .I_BASE_CB         (w_base_cb),
    .I_BASE_CR         (w_base_cr),
    .I_STRIDE_Y        (w_stride_y),
    .I_STRIDE_CB       (w_stride_cb),
    .I_STRIDE_CR       (w_stride_cr),
    .I_REF_REQ_VALID   (I_REF_REQ_VALID),
    .O_REF_REQ_READY   (O_REF_REQ_READY),
    .I_REF_PIC_ID      (I_REF_PIC_ID),
    .I_REF_COMP_ID     (I_REF_COMP_ID),
    .I_REF_X           (I_REF_X),
    .I_REF_Y           (I_REF_Y),
    .I_REF_MASK        (I_REF_MASK),
    .O_ADDR_VALID      (w_addr_valid),
    .I_ADDR_READY      (w_addr_ready),
    .O_ADDR_ERROR      (w_addr_error),
    .O_ADDR_ERROR_CODE (w_addr_code),
    .O_ADDR_ROW_BASE   (w_row),
    .O_ADDR_MIN        (w_min),
    .O_ADDR_MAX        (w_max),
    .O_ADDR_X          (w_x),
    .O_ADDR_MASK       (w_mask),
    .O_IDLE            (w_addr_idle)
  );
  INTER_AXI_BURST_PLANNER #(.PARA_ADDR_WD(PARA_ADDR_WD),.PARA_DATA_WD(PARA_DATA_WD)) U_PLAN (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_INVALIDATE       (I_INVALIDATE),
    .I_ADDR_VALID       (w_addr_valid),
    .O_ADDR_READY       (w_addr_ready),
    .I_ADDR_ERROR       (w_addr_error),
    .I_ADDR_ERROR_CODE  (w_addr_code),
    .I_ADDR_ROW_BASE    (w_row),
    .I_ADDR_MIN         (w_min),
    .I_ADDR_MAX         (w_max),
    .I_ADDR_X           (w_x),
    .I_ADDR_MASK        (w_mask),
    .O_PLAN_VALID       (O_PLAN_VALID),
    .I_PLAN_READY       (I_PLAN_READY),
    .O_PLAN_ERROR       (O_PLAN_ERROR),
    .O_PLAN_ERROR_CODE  (O_PLAN_ERROR_CODE),
    .O_PLAN_BURST_COUNT (O_PLAN_BURST_COUNT),
    .O_PLAN_TOTAL_BEATS (O_PLAN_TOTAL_BEATS),
    .O_PLAN_ARADDR0     (O_PLAN_ARADDR0),
    .O_PLAN_ARADDR1     (O_PLAN_ARADDR1),
    .O_PLAN_ARLEN0      (O_PLAN_ARLEN0),
    .O_PLAN_ARLEN1      (O_PLAN_ARLEN1),
    .O_PLAN_ARSIZE      (O_PLAN_ARSIZE),
    .O_PLAN_LANE_INDEX  (O_PLAN_LANE_INDEX),
    .O_PLAN_MASK        (O_PLAN_MASK),
    .O_IDLE             (w_plan_idle)
  );
endmodule: INTER_REF_READ_PLAN
