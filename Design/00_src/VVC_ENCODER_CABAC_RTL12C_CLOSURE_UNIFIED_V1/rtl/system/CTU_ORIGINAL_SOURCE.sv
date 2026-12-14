//-----------------------------------------------------------
// Description: Own one admitted CTU and connect the existing input engine,
// original sample feeder, and synchronous RAM response router.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_ORIGINAL_SOURCE (
  input                           I_CLK,
  input                           I_RESETN,
  input                           I_FRAME_START,
  input         [15:0]            I_FRAME_WIDTH,
  input         [15:0]            I_FRAME_HEIGHT,
  input         [15:0]            I_STRIDE_Y,
  input         [15:0]            I_STRIDE_CB,
  input         [15:0]            I_STRIDE_CR,
  input         [31:0]            I_BASE_Y,
  input         [31:0]            I_BASE_CB,
  input         [31:0]            I_BASE_CR,
  output logic                    O_FRAME_START_READY,
  output logic                    O_FRAME_ISSUE_DONE,
  output logic                    O_FRAME_IDLE,
  input                           I_CTU_TAKE,
  input                           I_CTU_RELEASE_VALID,
  input                           I_PRELOAD_START,
  input                           I_CU_START,
  output logic                    O_CTU_AVAILABLE,
  output logic                    O_CTU_ACTIVE,
  output logic                    O_CTU_RELEASE_READY,
  output logic  [135:0]           O_CTU_META,
  output logic  [1:0]             O_CTU_BUFFER_ID,
  input         [6:0]             I_CU_X,
  input         [6:0]             I_CU_Y,
  input         [5:0]             I_CU_WIDTH,
  input         [5:0]             I_CU_HEIGHT,
  input         [7:0]             I_CU_VALID_WIDTH,
  input         [7:0]             I_CU_VALID_HEIGHT,
  input         [7:0]             I_EPOCH,
  input         [8:0]             I_CU_CTU_ID,
  input         [7:0]             I_CU_ID,
  input         [15:0]            I_TU_BASE,
  input         [1:0]             I_CU_BUFFER_ID,
  input                           I_PART_REQ,
  input         [10:0]            I_PART_ADDR,
  input                           I_NATIVE_REQ,
  input         [1:0]             I_NATIVE_BUFFER_ID,
  input         [1:0]             I_NATIVE_PLANE,
  input         [15:0]            I_NATIVE_ADDR,
  output logic                    O_PART_VALID,
  output logic  [127:0]           O_PART_DATA,
  output logic                    O_NATIVE_VALID,
  output logic  [127:0]           O_NATIVE_DATA,
  output logic                    O_PRELOAD_VALID,
  output logic  [6:0]             O_PRELOAD_X,
  output logic  [6:0]             O_PRELOAD_Y,
  output logic  [79:0]            O_PRELOAD_DATA,
  output logic                    O_CU_VALID,
  output logic  [39:0]            O_CU_DATA,
  output logic  [3:0]             O_CU_MASK,
  output logic  [4:0]             O_CU_X,
  output logic  [4:0]             O_CU_Y,
  output logic                    O_CU_ROW_LAST,
  output logic                    O_CU_LAST,
  output logic  [7:0]             O_CU_EPOCH,
  output logic  [8:0]             O_CU_CTU_ID,
  output logic  [7:0]             O_CU_ID,
  output logic  [15:0]            O_CU_TU_ID,
  output logic                    O_PRELOAD_DONE,
  output logic                    O_CU_DONE,
  output logic                    O_FEEDER_BUSY,
  output logic                    O_ERROR,
  input                           I_PRELOAD_READY,
  input                           I_CU_READY,
  output logic  [3:0]             O_AXI_ARID,
  output logic  [31:0]            O_AXI_ARADDR,
  output logic  [7:0]             O_AXI_ARLEN,
  output logic  [2:0]             O_AXI_ARSIZE,
  output logic  [1:0]             O_AXI_ARBURST,
  output logic                    O_AXI_ARVALID,
  input                           I_AXI_ARREADY,
  input         [3:0]             I_AXI_RID,
  input         [127:0]           I_AXI_RDATA,
  input         [1:0]             I_AXI_RRESP,
  input                           I_AXI_RLAST,
  input                           I_AXI_RVALID,
  output logic                    O_AXI_RREADY
);

  logic [135:0] r_meta;
  logic [1:0]   r_buffer_id;
  logic         r_active;
  logic         r_error;
  logic         w_frame_ready;
  logic         w_frame_config_error;
  logic         w_axi_resp_error;
  logic         w_axi_len_error;
  logic         w_axi_id_error;
  logic         w_fetch_error;
  logic         w_ctu_valid;
  logic [135:0] w_ctu_meta;
  logic [1:0]   w_ctu_buffer_id;
  logic         w_take;
  logic         w_release;
  logic         w_mux_idle;
  logic         w_mux_error;
  logic         w_feeder_error;
  logic         w_feed_req;
  logic [15:0]  w_feed_addr;
  logic         w_feed_valid;
  logic [127:0] w_feed_data;
  logic         w_ram_req;
  logic [1:0]   w_ram_buffer_id;
  logic [1:0]   w_ram_plane;
  logic [15:0]  w_ram_addr;
  logic         w_ram_valid;
  logic [127:0] w_ram_data;
  logic         w_geometry_ok;
  logic         w_cu_owner_ok;
  logic         w_frame_geometry_ok;

  // The integration supports full-width CTUs and an eight-aligned bottom edge.
  // The host must provide nonoverlapping, aligned surfaces and adequate strides.
  assign w_frame_geometry_ok = (I_FRAME_WIDTH != 16'd0) &&
                               (I_FRAME_WIDTH <= 16'd1920) &&
                               (I_FRAME_WIDTH[6:0] == 7'd0) &&
                               (I_FRAME_HEIGHT != 16'd0) &&
                               (I_FRAME_HEIGHT <= 16'd1080) &&
                               (I_FRAME_HEIGHT[2:0] == 3'd0) &&
                               (I_BASE_Y[11:0] == 12'd0) &&
                               (I_BASE_CB[11:0] == 12'd0) &&
                               (I_BASE_CR[11:0] == 12'd0) &&
                               (I_STRIDE_Y[7:0] == 8'd0) &&
                               (I_STRIDE_CB[6:0] == 7'd0) &&
                               (I_STRIDE_CR[6:0] == 7'd0) &&
                               (I_STRIDE_Y >= (I_FRAME_WIDTH << 1)) &&
                               (I_STRIDE_CB >= I_FRAME_WIDTH) &&
                               (I_STRIDE_CR >= I_FRAME_WIDTH);

  assign w_geometry_ok = (w_ctu_meta[111:96] == 16'd128) &&
                         (w_ctu_meta[127:112] != 16'd0) &&
                         (w_ctu_meta[127:112] <= 16'd128) &&
                         (w_ctu_meta[114:112] == 3'd0) &&
                         (w_ctu_meta[63:32] < 32'd135);
  assign w_cu_owner_ok = r_active && (I_CU_BUFFER_ID == r_buffer_id) &&
                         ({23'd0, I_CU_CTU_ID} == r_meta[63:32]);

  assign O_ERROR             = r_error || w_mux_error || w_feeder_error;
  assign O_FRAME_START_READY = w_frame_ready && w_frame_geometry_ok && !O_ERROR;
  assign O_FRAME_IDLE        = w_frame_ready && !r_active &&
                               w_mux_idle && !O_FEEDER_BUSY && !O_ERROR;
  assign O_CTU_AVAILABLE     = w_ctu_valid && !r_active && !O_ERROR;
  assign w_take              = I_CTU_TAKE && O_CTU_AVAILABLE && w_geometry_ok;
  assign O_CTU_RELEASE_READY = r_active && w_mux_idle && !O_FEEDER_BUSY &&
                               !I_PRELOAD_START && !I_CU_START && !O_ERROR;
  assign w_release           = I_CTU_RELEASE_VALID && O_CTU_RELEASE_READY;
  assign O_CTU_ACTIVE        = r_active;
  assign O_CTU_META          = r_meta;
  assign O_CTU_BUFFER_ID     = r_buffer_id;

  // A buffer remains owned until the external controller requests safe release.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_active    <= 1'b0;
      r_meta      <= '0;
      r_buffer_id <= '0;
    end
    else if (w_take) begin
      r_active    <= 1'b1;
      r_meta      <= w_ctu_meta;
      r_buffer_id <= w_ctu_buffer_id;
    end
    else if (w_release)
      r_active <= 1'b0;
  end

  // Protocol and input engine faults require a coordinated system reset.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_error <= 1'b0;
    else if (w_frame_config_error || w_axi_resp_error || w_axi_len_error ||
             w_axi_id_error || w_fetch_error ||
             (I_FRAME_START && !w_frame_geometry_ok) ||
             (I_CTU_TAKE && O_CTU_AVAILABLE && !w_geometry_ok) ||
             (I_PRELOAD_START && !r_active) ||
             (I_CU_START && !w_cu_owner_ok))
      r_error <= 1'b1;
  end

  CTU_INPUT_ENGINE u_ctu_input (
    .I_CLK                            (I_CLK),
    .I_RST_N                          (I_RESETN),
    .I_FRAME_START                    (I_FRAME_START && O_FRAME_START_READY),
    .I_FRAME_WIDTH                    (I_FRAME_WIDTH),
    .I_FRAME_HEIGHT                   (I_FRAME_HEIGHT),
    .I_BASE_Y                         (I_BASE_Y),
    .I_BASE_U                         (I_BASE_CB),
    .I_BASE_V                         (I_BASE_CR),
    .I_STRIDE_Y                       (I_STRIDE_Y),
    .I_STRIDE_U                       (I_STRIDE_CB),
    .I_STRIDE_V                       (I_STRIDE_CR),
    .O_CTU_OUT_VALID                  (w_ctu_valid),
    .I_CTU_OUT_READY                  (w_take),
    .O_CTU_OUT_BUFFER_ID              (w_ctu_buffer_id),
    .O_CTU_OUT_META                   (w_ctu_meta),
    .I_BUF_RD_VALID                   (w_ram_req),
    .I_BUF_RD_BUFFER_ID               (w_ram_buffer_id),
    .I_BUF_RD_PLANE                   (w_ram_plane),
    .I_BUF_RD_ADDR                    (w_ram_addr),
    .O_BUF_RD_DATA                    (w_ram_data),
    .O_BUF_RD_DATA_VALID              (w_ram_valid),
    .I_CTU_RELEASE_VALID              (w_release),
    .I_CTU_RELEASE_BUFFER_ID          (r_buffer_id),
    .O_FRAME_START_READY              (w_frame_ready),
    .O_FRAME_CONFIG_ERROR             (w_frame_config_error),
    .O_FRAME_ISSUE_DONE               (O_FRAME_ISSUE_DONE),
    .O_SCHEDULER_BUSY                 (),
    .O_ISSUE_CTRL_BUSY                (),
    .O_FETCH_BUSY                     (),
    .O_OUTPUT_CTRL_BUSY               (),
    .O_AXI_BUSY                       (),
    .O_AXI_RESP_ERROR                 (w_axi_resp_error),
    .O_AXI_BURST_LEN_ERROR            (w_axi_len_error),
    .O_AXI_ID_ERROR                   (w_axi_id_error),
    .O_FETCH_ERROR_VALID              (w_fetch_error),
    .O_FETCH_ERROR_BUFFER_ID          (),
    .O_FETCH_ERROR_TASK               (),
    .O_BUFFER_FREE_VALID              (),
    .O_BUFFER_FREE_ID                 (),
    .O_READY_BUFFER_VALID             (),
    .O_READY_BUFFER_ID                (),
    .O_M_AXI_ARID                     (O_AXI_ARID),
    .O_M_AXI_ARADDR                   (O_AXI_ARADDR),
    .O_M_AXI_ARLEN                    (O_AXI_ARLEN),
    .O_M_AXI_ARSIZE                   (O_AXI_ARSIZE),
    .O_M_AXI_ARBURST                  (O_AXI_ARBURST),
    .O_M_AXI_ARVALID                  (O_AXI_ARVALID),
    .I_M_AXI_ARREADY                  (I_AXI_ARREADY),
    .I_M_AXI_RID                      (I_AXI_RID),
    .I_M_AXI_RDATA                    (I_AXI_RDATA),
    .I_M_AXI_RRESP                    (I_AXI_RRESP),
    .I_M_AXI_RLAST                    (I_AXI_RLAST),
    .I_M_AXI_RVALID                   (I_AXI_RVALID),
    .O_M_AXI_RREADY                   (O_AXI_RREADY)
  );

  ORIGINAL_SAMPLE_FEEDER u_sample_feeder (
    .I_CLK                            (I_CLK),
    .I_RESETN                         (I_RESETN),
    .I_PRELOAD_START                  (I_PRELOAD_START && r_active && !O_ERROR),
    .I_CU_START                       (I_CU_START && w_cu_owner_ok && !O_ERROR),
    .I_CTU_VALID_HEIGHT               (r_meta[119:112]),
    .I_CU_X                           (I_CU_X),
    .I_CU_Y                           (I_CU_Y),
    .I_CU_WIDTH                       (I_CU_WIDTH),
    .I_CU_HEIGHT                      (I_CU_HEIGHT),
    .I_CU_VALID_WIDTH                 (I_CU_VALID_WIDTH),
    .I_CU_VALID_HEIGHT                (I_CU_VALID_HEIGHT),
    .I_EPOCH                          (I_EPOCH),
    .I_CTU_ID                         (I_CU_CTU_ID),
    .I_CU_ID                          (I_CU_ID),
    .I_TU_BASE                        (I_TU_BASE),
    .O_RD_VALID                       (w_feed_req),
    .O_RD_ADDR                        (w_feed_addr),
    .I_RD_DATA_VALID                  (w_feed_valid),
    .I_RD_DATA                        (w_feed_data),
    .O_PRELOAD_VALID                  (O_PRELOAD_VALID),
    .I_PRELOAD_READY                  (I_PRELOAD_READY),
    .O_PRELOAD_X                      (O_PRELOAD_X),
    .O_PRELOAD_Y                      (O_PRELOAD_Y),
    .O_PRELOAD_DATA                   (O_PRELOAD_DATA),
    .O_CU_VALID                       (O_CU_VALID),
    .I_CU_READY                       (I_CU_READY),
    .O_CU_DATA                        (O_CU_DATA),
    .O_CU_MASK                        (O_CU_MASK),
    .O_CU_X                           (O_CU_X),
    .O_CU_Y                           (O_CU_Y),
    .O_CU_ROW_LAST                    (O_CU_ROW_LAST),
    .O_CU_LAST                        (O_CU_LAST),
    .O_CU_EPOCH                       (O_CU_EPOCH),
    .O_CU_CTU_ID                      (O_CU_CTU_ID),
    .O_CU_ID                          (O_CU_ID),
    .O_CU_TU_ID                       (O_CU_TU_ID),
    .O_PRELOAD_DONE                   (O_PRELOAD_DONE),
    .O_CU_DONE                        (O_CU_DONE),
    .O_BUSY                           (O_FEEDER_BUSY),
    .O_ERROR                          (w_feeder_error)
  );

  ORIGINAL_SAMPLE_READ_MUX u_read_mux (
    .I_CLK                            (I_CLK),
    .I_RESETN                         (I_RESETN),
    .I_ACTIVE                         (r_active),
    .I_BUFFER_ID                      (r_buffer_id),
    .I_PART_REQ                       (I_PART_REQ),
    .I_PART_ADDR                      (I_PART_ADDR),
    .O_PART_VALID                     (O_PART_VALID),
    .O_PART_DATA                      (O_PART_DATA),
    .I_NATIVE_REQ                     (I_NATIVE_REQ),
    .I_NATIVE_BUFFER_ID               (I_NATIVE_BUFFER_ID),
    .I_NATIVE_PLANE                   (I_NATIVE_PLANE),
    .I_NATIVE_ADDR                    (I_NATIVE_ADDR),
    .O_NATIVE_VALID                   (O_NATIVE_VALID),
    .O_NATIVE_DATA                    (O_NATIVE_DATA),
    .I_FEED_REQ                       (w_feed_req),
    .I_FEED_ADDR                      (w_feed_addr),
    .O_FEED_VALID                     (w_feed_valid),
    .O_FEED_DATA                      (w_feed_data),
    .O_RAM_REQ                        (w_ram_req),
    .O_RAM_BUFFER_ID                  (w_ram_buffer_id),
    .O_RAM_PLANE                      (w_ram_plane),
    .O_RAM_ADDR                       (w_ram_addr),
    .I_RAM_VALID                      (w_ram_valid),
    .I_RAM_DATA                       (w_ram_data),
    .O_IDLE                           (w_mux_idle),
    .O_ERROR                          (w_mux_error)
  );

endmodule: CTU_ORIGINAL_SOURCE
