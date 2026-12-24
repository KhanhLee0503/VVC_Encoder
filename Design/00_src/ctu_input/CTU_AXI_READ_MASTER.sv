//-----------------------------------------------------------
// Description: Single-outstanding 512-bit row reader.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_AXI_READ_MASTER
  #(
    parameter int PARA_ADDR_WD = 32,
    parameter int PARA_DATA_WD = 512,
    parameter int PARA_ID_WD   = 4)
  (
    input                             I_CLK,
    input                             I_RST_N,

    // ============================================================
    // Internal read command channel from CTU_FETCH_ENGINE
    // ============================================================
    input                             I_RD_CMD_VALID,
    output logic                      O_RD_CMD_READY,
    input        [PARA_ADDR_WD - 1:0] I_RD_CMD_ADDR,
    input        [7:0]                I_RD_CMD_BEATS,

    // ============================================================
    // Internal read data channel to CTU_FETCH_ENGINE
    // ============================================================
    output logic                      O_RD_DATA_VALID,
    input                             I_RD_DATA_READY,
    output logic [PARA_DATA_WD - 1:0] O_RD_DATA,
    output logic                      O_RD_DATA_LAST,
    output logic                      O_RD_DATA_ERROR,

    // ============================================================
    // Status/debug; error flags retain the current/last burst cause
    // ============================================================
    output logic                      O_AXI_BUSY,
    output logic                      O_AXI_RESP_ERROR,
    output logic                      O_AXI_BURST_LEN_ERROR,
    output logic                      O_AXI_ID_ERROR,

    // ============================================================
    // AXI4 Read Address Channel
    // ============================================================
    output logic [PARA_ID_WD - 1:0]   O_M_AXI_ARID,
    output logic [PARA_ADDR_WD - 1:0] O_M_AXI_ARADDR,
    output logic [7:0]                O_M_AXI_ARLEN,
    output logic [2:0]                O_M_AXI_ARSIZE,
    output logic [1:0]                O_M_AXI_ARBURST,
    output logic                      O_M_AXI_ARVALID,
    input                             I_M_AXI_ARREADY,

    // ============================================================
    // AXI4 Read Data Channel
    // ============================================================
    input        [PARA_ID_WD - 1:0]   I_M_AXI_RID,
    input        [PARA_DATA_WD - 1:0] I_M_AXI_RDATA,
    input        [1:0]                I_M_AXI_RRESP,
    input                             I_M_AXI_RLAST,
    input                             I_M_AXI_RVALID,
    output logic                      O_M_AXI_RREADY
  );

  logic r_outstanding;
  logic [7:0] r_beats;
  logic [7:0] r_index;
  logic r_resp_error;
  logic r_len_error;
  logic r_id_error;
  logic w_ar_fire;
  logic w_r_fire;
  logic w_resp_error;
  logic w_len_error;
  logic w_id_error;

  // The upstream owns a stable command until the external AR handshake.
  // There is no additional command capture cycle or second outstanding AR.
  assign O_M_AXI_ARVALID = I_RST_N && !r_outstanding && I_RD_CMD_VALID;
  assign O_M_AXI_ARADDR = I_RD_CMD_ADDR;
  assign O_M_AXI_ARLEN = I_RD_CMD_BEATS - 8'd1;
  assign O_M_AXI_ARSIZE = 3'd6;
  assign O_M_AXI_ARBURST = 2'b01;
  assign O_M_AXI_ARID = '0;
  assign O_RD_CMD_READY = I_RST_N && !r_outstanding && I_M_AXI_ARREADY;
  assign w_ar_fire = O_M_AXI_ARVALID && I_M_AXI_ARREADY;

  assign O_RD_DATA_VALID = I_RST_N && r_outstanding && I_M_AXI_RVALID;
  assign O_RD_DATA = I_M_AXI_RDATA;
  assign O_RD_DATA_LAST = I_M_AXI_RLAST;
  assign O_M_AXI_RREADY = I_RST_N && r_outstanding && I_RD_DATA_READY;
  assign w_r_fire = O_M_AXI_RREADY && I_M_AXI_RVALID;
  assign w_resp_error = (I_M_AXI_RRESP != 2'b00);
  assign w_id_error = (I_M_AXI_RID != '0);
  // Saturation prevents a malformed extra-long burst from wrapping the counter.
  assign w_len_error = (r_index >= r_beats) ||
                       (I_M_AXI_RLAST != (r_index == (r_beats - 8'd1)));
  assign O_RD_DATA_ERROR = O_RD_DATA_VALID &&
                           (w_resp_error || w_id_error || w_len_error ||
                            r_resp_error || r_id_error || r_len_error);
  assign O_AXI_BUSY = r_outstanding || O_M_AXI_ARVALID;
  assign O_AXI_RESP_ERROR = r_resp_error;
  assign O_AXI_BURST_LEN_ERROR = r_len_error;
  assign O_AXI_ID_ERROR = r_id_error;

  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N) begin
      r_outstanding <= 1'b0;
      r_beats <= '0;
      r_index <= '0;
      r_resp_error <= 1'b0;
      r_len_error <= 1'b0;
      r_id_error <= 1'b0;
    end
    else if (w_ar_fire) begin
      r_outstanding <= 1'b1;
      r_beats <= I_RD_CMD_BEATS;
      r_index <= '0;
      r_resp_error <= 1'b0;
      r_len_error <= 1'b0;
      r_id_error <= 1'b0;
    end
    else if (w_r_fire) begin
      r_resp_error <= r_resp_error || w_resp_error;
      r_len_error <= r_len_error || w_len_error;
      r_id_error <= r_id_error || w_id_error;
      if (I_M_AXI_RLAST)
        r_outstanding <= 1'b0;
      else if (r_index < r_beats)
        r_index <= r_index + 8'd1;
    end
  end

  if ((PARA_DATA_WD != 512) || (PARA_ADDR_WD != 32)) begin : G_BAD_CONFIG
    initial $fatal(1, "CTU_AXI_READ_MASTER requires AXI512 and 32-bit addresses");
  end
endmodule: CTU_AXI_READ_MASTER
