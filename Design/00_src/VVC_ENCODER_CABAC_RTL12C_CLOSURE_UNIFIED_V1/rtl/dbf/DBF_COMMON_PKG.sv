//-----------------------------------------------------------
// Description: This package defines the shared DBF numeric formats, packed records, and port widths.
//-----------------------------------------------------------
`timescale 1ns/1ps

package DBF_COMMON_PKG;
  localparam int PARA_SAMPLE_W = 10;
  localparam int PARA_BLOCK_DIM = 4;
  localparam int PARA_CORE_LATENCY = 13;
  localparam int PARA_HFE_COMMIT_LATENCY = 14;
  localparam int PARA_VFE_FEEDBACK_LATENCY = 15;
  localparam int PARA_FIFO_DEPTH = 16;
  localparam int PARA_CTU_COUNT = 135;
  localparam int PARA_FINAL_BLOCK_COUNT = 194400;
  localparam int PARA_HFE_CP_COUNT = 8100;
  localparam int PARA_VFE_CP_COUNT = 7680;

  typedef logic [9:0] SAMPLE_T;
  typedef logic signed [11:0] COORD_T;
  typedef logic signed [17:0] MV_T;
  typedef logic signed [6:0] QP_T;
  typedef logic signed [4:0] OFFSET_T;
  typedef logic [8:0] THRESHOLD_T;
  typedef logic [1:0] BS_T;
  typedef logic [2:0] LENGTH_T;
  typedef logic [3:0][3:0][9:0] BLOCK_T;
  typedef logic [3:0][15:0][9:0] WINDOW_T;
  typedef logic [15:0] BLOCK_MASK_T;
  typedef logic [3:0][15:0] WINDOW_MASK_T;

  typedef enum logic [1:0] {
    COMP_Y = 2'd0,
    COMP_CB = 2'd1,
    COMP_CR = 2'd2
  } COMPONENT_T;

  typedef enum logic [1:0] {
    SIZE_8 = 2'd0,
    SIZE_16 = 2'd1,
    SIZE_32 = 2'd2
  } SIZE_CODE_T;
  // This encoding identifies filter modes and does not imply normative verification.

  typedef enum logic [2:0] {
    MODE_NF = 3'd0,
    MODE_LLF = 3'd1,
    MODE_LSSF = 3'd2,
    MODE_LSNF = 3'd3,
    MODE_CLF = 3'd4,
    MODE_CSF = 3'd5
  } FILTER_MODE_T;

  typedef struct packed {
    logic [15:0] PICTURE_ID;
    logic [8:0] SESSION_ID;
    COMPONENT_T COMPONENT;
    logic [3:0] STRIP_ID;
    COORD_T BLOCK_X;
    COORD_T BLOCK_Y;
  } BLOCK_CONTEXT_T;

  typedef struct packed {
    BLOCK_T SAMPLES;
    BLOCK_MASK_T PEL_VALID;
    BLOCK_CONTEXT_T CTX;
  } BLOCK_PACKET_T;

  typedef struct packed {
    BLOCK_T SAMPLES;
    BLOCK_MASK_T PEL_VALID;
  } HISTORY_T;

  typedef struct packed {
    BLOCK_T SAMPLES;
    BLOCK_MASK_T WRITE_MASK;
    BLOCK_MASK_T PEL_VALID;
  } CANDIDATE_T;

  typedef struct packed {
    HISTORY_T [2:0] SHF;
    CANDIDATE_T [5:0] SEL;
  } HFE_CP_PAYLOAD_T;
  typedef HISTORY_T [2:0] VFE_CP_PAYLOAD_T;
  // This 65-bit record excludes validity. REF_DIFF assumes a common reference picture.
  // The caller must verify this assumption and provide validity independently.

  typedef struct packed {
    SIZE_CODE_T WIDTH_CODE;
    SIZE_CODE_T HEIGHT_CODE;
    logic IS_INTRA;
    QP_T QP_Y;
    QP_T QP_CB;
    QP_T QP_CR;
    logic CBF_Y;
    logic CBF_CB;
    logic CBF_CR;
    MV_T MV_X;
    MV_T MV_Y;
  } CU_META_T;
  // The raw 21-bit alias retains compatibility with the typed FD control.
  typedef logic [20:0] FO_SEGMENT_CONTROL_RAW_T;

  typedef struct packed {
    FILTER_MODE_T MODE;
    LENGTH_T SP;
    LENGTH_T SQ;
    THRESHOLD_T TC;
    logic SECOND_P;
    logic SECOND_Q;
    logic HCTU;
  } FO_CONTROL_T;

  typedef struct packed {
    COMPONENT_T COMP;
    logic HOR_EDGE; // Zero selects a vertical edge; one selects a horizontal edge.
    COORD_T X;
    COORD_T Y;
    logic ENABLE;
    logic P_VALID;
    logic Q_VALID;
    logic [15:0] P_ID; // The identifier concatenates CTU_ID and CU_ID.
    logic [15:0] Q_ID;
    CU_META_T P;
    CU_META_T Q;
    OFFSET_T BETA_OFF;
    OFFSET_T TC_OFF;
  } FD_EDGE_T;

  typedef struct packed {
    logic ELIGIBLE;
    logic ERROR;
    logic HCTU;
    logic LARGE_C;
    LENGTH_T RAW_P;
    LENGTH_T RAW_Q;
    LENGTH_T EFF_P;
    LENGTH_T EFF_Q;
  } FL_T;

  typedef struct packed {
    logic signed [11:0] DP;
    logic signed [11:0] DQ;
    logic signed [11:0] FP;
    logic signed [11:0] FQ;
    logic signed [11:0] SP;
    logic signed [11:0] SQ;
    logic signed [11:0] AP;
    logic signed [11:0] AQ;
    logic signed [11:0] EP;
    logic signed [11:0] EQ;
    logic signed [11:0] E;
  } SA_DIFF_T;

  typedef struct packed {
    logic [10:0] DP;
    logic [10:0] DQ;
    logic [10:0] FP;
    logic [10:0] FQ;
    logic [10:0] SP;
    logic [10:0] SQ;
    logic [10:0] AP;
    logic [10:0] AQ;
    logic [10:0] EP;
    logic [10:0] EQ;
    logic [10:0] E;
  } SA_ABS_T;

  typedef struct packed {
    logic [10:0] DP;
    logic [10:0] DQ;
    logic [10:0] DPL;
    logic [10:0] DQL;
    logic [10:0] SP;
    logic [10:0] SQ;
    logic [10:0] SPL;
    logic [10:0] SQL;
    logic [10:0] E;
  } SA_T;

  typedef struct packed {
    logic [11:0] D;
    logic [11:0] DL;
    logic [11:0] S;
    logic [11:0] SL;
    logic [10:0] DP;
    logic [10:0] DQ;
    logic [10:0] E;
  } LINE_T;

  typedef struct packed {
    logic [12:0] D;
    logic [12:0] DL;
    logic [11:0] DP;
    logic [11:0] DQ;
    LINE_T A;
    LINE_T B;
  } SEG_T;

  typedef struct packed {
    THRESHOLD_T BETA;
    THRESHOLD_T TC;
    logic [8:0] B2;
    logic [8:0] B3;
    logic [8:0] B4;
    logic [8:0] B_LONG;
    logic [8:0] SIDE;
    logic [9:0] EDGE_THR;
  } THR_T;

  typedef struct packed {
    FL_T FL;
    BS_T BS;
    THRESHOLD_T BETA;
    THRESHOLD_T TC;
    FO_CONTROL_T CTRL0;
    FO_CONTROL_T CTRL1;
  } FD_RESULT_T;

  // These constants derive flat port widths from the packed ABI types.
  localparam int PARA_WINDOW_WD = $bits(WINDOW_T);
  localparam int PARA_WINDOW_MASK_WD = $bits(WINDOW_MASK_T);
  localparam int PARA_FD_EDGE_WD = $bits(FD_EDGE_T);
  localparam int PARA_FD_RESULT_WD = $bits(FD_RESULT_T);
  localparam int PARA_FL_WD = $bits(FL_T);
  localparam int PARA_BS_WD = $bits(BS_T);
  localparam int PARA_COMPONENT_WD = $bits(COMPONENT_T);
  localparam int PARA_SEG_WD = $bits(SEG_T);
  localparam int PARA_THR_WD = $bits(THR_T);
  localparam int PARA_FO_CONTROL_WD = $bits(FO_CONTROL_T);
  localparam int PARA_SA_DIFF_WD = $bits(SA_DIFF_T);
  localparam int PARA_THRESHOLD_WD = $bits(THRESHOLD_T);

endpackage: DBF_COMMON_PKG
