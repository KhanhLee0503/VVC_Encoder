// Candidate-local angular H control, reference preparation and credit/FIFO.
`timescale 1ns/1ps

module INTRA_ANGULAR_H_PRED_CORE_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1
)
(
  input                  I_CLK,
  input                  I_RESETN,
  input                  I_ABORT,

  input                  I_START_VALID,
  output logic           O_START_READY,
  input        [44:0]    I_START_OWNER,
  input        [1:0]     I_START_CANDIDATE_ID,
  input        [1:0]     I_START_CORE_SELECT,
  input        [2:0]     I_WIDTH_CODE,
  input        [2:0]     I_HEIGHT_CODE,
  input signed [7:0]     I_MAPPED_MODE,
  input        [1023:0]  I_UNFILT_TOP_REF,
  input        [1023:0]  I_UNFILT_LEFT_REF,
  input        [15:0]    I_UNFILT_TL_REF,
  input                  I_FILTERED_VALID,
  input        [1023:0]  I_FILTERED_TOP_REF,
  input        [1023:0]  I_FILTERED_LEFT_REF,
  input        [15:0]    I_FILTERED_TL_REF,

  input                  I_GROUP_VALID,
  output logic           O_GROUP_READY,
  input        [44:0]    I_GROUP_OWNER,
  input        [1:0]     I_GROUP_CANDIDATE_ID,
  input        [1:0]     I_GROUP_CORE_SELECT,
  input        [PARA_GROUP_ID_WD-1:0] I_GROUP_ID,
  input        [4:0]     I_GROUP_X_BASE,
  input        [4:0]     I_GROUP_Y_BASE,
  input        [PARA_NATIVE_LANES-1:0] I_GROUP_LANE_MASK,
  input                  I_GROUP_FIRST,
  input                  I_GROUP_LAST,

  output logic           O_VALID,
  input                  I_READY,
  output logic [10*PARA_NATIVE_LANES-1:0] O_PRED_SAMPLE,
  output logic [44:0]    O_OWNER,
  output logic [1:0]     O_CANDIDATE_ID,
  output logic [1:0]     O_CORE_SELECT,
  output logic [PARA_GROUP_ID_WD-1:0] O_GROUP_ID,
  output logic [PARA_NATIVE_LANES-1:0] O_LANE_MASK,
  output logic           O_FIRST,
  output logic           O_LAST,
  output logic           O_DONE,
  output logic           O_BUSY,
  output logic           O_ERROR
);

  localparam integer PARA_FIFO_DEPTH=8;
  typedef enum logic [2:0] {
    ST_IDLE, ST_PREP_REF, ST_WAIT_NEG_EXT, ST_LOAD_EXT_REF,
    ST_RUN, ST_DRAIN, ST_DONE
  } state_t;
  typedef struct packed {
    logic [PARA_GROUP_ID_WD-1:0] group_id;
    logic [PARA_NATIVE_LANES-1:0] mask;
    logic first;
    logic last;
  } meta_t;
  state_t r_current_state,w_next_state;
  logic r_error;
  logic [44:0] r_owner;
  logic [1:0] r_candidate,r_core;
  logic [2:0] r_wc;
  logic [5:0] r_width;
  logic [PARA_GROUP_COUNT_WD-1:0] r_group_count;
  logic [10:0] r_area;
  logic [PARA_GROUP_ID_WD-1:0] r_expected_group;
  logic signed [10:0] r_angle,w_angle;
  logic [14:0] r_inv,w_inv;
  logic r_negative,r_interp;
  logic [639:0] r_main,r_side,w_main,w_side;
  logic [9:0] r_tl,w_tl;
  logic [1535:0] r_projection;
  logic [319:0] w_neg_ref;
  logic [969:0] w_ext_ref;
  logic w_mode_valid,w_negative,w_ref_flag,w_ref_ready,w_neg_valid,w_ext_valid;
  logic w_size_ok,w_descriptor_ok,w_start,w_group_ok,w_group_fire,w_issue,w_fault;
  logic w_neg_start,w_bank_load,w_pop,w_last_pop,w_push,w_pipe_valid;
  logic [3:0] w_size_sum,w_ntbs;
  logic [10:0] w_area;
  logic [6:0] w_main_length;
  logic [9:0] w_endpoint;
  logic [5:0] w_threshold;
  logic signed [8:0] w_dist18_signed,w_dist50_signed;
  logic [8:0] w_dist18,w_dist50,w_min_dist;
  logic w_interp;
  logic [9:0] w_linear_base;
  logic [4:0] w_expected_x,w_expected_y;
  logic [PARA_NATIVE_LANES-1:0] w_expected_mask;
  logic w_expected_last;
  logic [10*PARA_NATIVE_LANES-1:0] w_pipe_pred;
  logic [4:0] r_meta_valid;
  meta_t r_meta [0:4];
  meta_t r_fifo_meta [0:PARA_FIFO_DEPTH-1];
  meta_t w_head;
  logic [10*PARA_NATIVE_LANES-1:0] r_fifo_data [0:PARA_FIFO_DEPTH-1];
  logic [2:0] r_wr_ptr,r_rd_ptr;
  logic [3:0] r_fifo_count,r_outstanding;

  initial begin
    if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
        (PARA_NATIVE_LANES != 32)) $fatal(1,"Unsupported native lane count");
  end

  INTRA_ANGULAR_ANGLE_LUT U_ANGLE (
    .I_ANGULAR_MODE(I_MAPPED_MODE), .O_MODE_VALID(w_mode_valid),
    .O_INTRA_PRED_ANGLE(w_angle), .O_INV_ANGLE_ABS(w_inv),
    .O_ANGLE_NEGATIVE(w_negative), .O_ANGLE_ZERO(), .O_REF_FILTER_FLAG(w_ref_flag)
  );
  INTRA_ANGULAR_REF_SELECT #(.PARA_VERTICAL_CORE(0)) U_REF_SELECT (
    .I_COMPONENT_ID(I_START_OWNER[1:0]), .I_TU_WIDTH_CODE(I_WIDTH_CODE),
    .I_TU_HEIGHT_CODE(I_HEIGHT_CODE), .I_REF_FILTER_FLAG(w_ref_flag),
    .I_UNFILT_TOP_REF(I_UNFILT_TOP_REF), .I_UNFILT_LEFT_REF(I_UNFILT_LEFT_REF),
    .I_UNFILT_TL_REF(I_UNFILT_TL_REF), .I_FILTERED_VALID(I_FILTERED_VALID),
    .I_FILTERED_TOP_REF(I_FILTERED_TOP_REF), .I_FILTERED_LEFT_REF(I_FILTERED_LEFT_REF),
    .I_FILTERED_TL_REF(I_FILTERED_TL_REF), .O_REF_READY(w_ref_ready),
    .O_USE_FILTERED(), .O_MAIN_REF(w_main), .O_SIDE_REF(w_side), .O_TL_REF(w_tl)
  );
  always_comb begin
    w_size_ok=1'b0;
    case(I_START_OWNER[1:0])
      2'd0: w_size_ok=(I_WIDTH_CODE>=3 && I_WIDTH_CODE<=5 && I_HEIGHT_CODE>=3 && I_HEIGHT_CODE<=5);
      2'd1,2'd2: w_size_ok=(I_WIDTH_CODE>=2 && I_WIDTH_CODE<=4 && I_HEIGHT_CODE>=2 && I_HEIGHT_CODE<=4);
      default: w_size_ok=1'b0;
    endcase
  end
  assign w_descriptor_ok=w_size_ok && w_mode_valid && (I_MAPPED_MODE<8'sd34);
  assign w_size_sum={1'b0,I_WIDTH_CODE}+{1'b0,I_HEIGHT_CODE};
  assign w_area=11'd1<<w_size_sum;
  assign w_main_length=7'd2<<I_HEIGHT_CODE;
  assign w_endpoint=w_size_ok?w_main[10*(int'(w_main_length)-1) +:10]:10'd0;

  // Same V1 H_CONTROL fC/fG threshold, calculated at candidate admission.
  assign w_ntbs=w_size_sum>>1;
  always_comb begin
    case(w_ntbs)
      4'd2: w_threshold=6'd24;
      4'd3: w_threshold=6'd14;
      4'd4: w_threshold=6'd2;
      default: w_threshold=6'd0;
    endcase
  end
  assign w_dist18_signed=$signed({I_MAPPED_MODE[7],I_MAPPED_MODE})-9'sd18;
  assign w_dist50_signed=$signed({I_MAPPED_MODE[7],I_MAPPED_MODE})-9'sd50;
  assign w_dist18=(w_dist18_signed<0)?9'(-w_dist18_signed):9'(w_dist18_signed);
  assign w_dist50=(w_dist50_signed<0)?9'(-w_dist50_signed):9'(w_dist50_signed);
  assign w_min_dist=(w_dist18<w_dist50)?w_dist18:w_dist50;
  assign w_interp=!w_ref_flag && (w_min_dist>{3'd0,w_threshold});

  // Invalid descriptor is consumed into fail-stop (unlike permissive V1
  // ready rejection); legal filtered candidate waits for references.
  assign O_START_READY=I_RESETN && !I_ABORT && !r_error && (r_current_state==ST_IDLE) &&
                       (!w_descriptor_ok || w_ref_ready);
  assign w_start=I_START_VALID && O_START_READY;
  assign w_neg_start=(r_current_state==ST_PREP_REF)&&r_negative&&!r_error&&!I_ABORT;
  assign w_bank_load=(r_current_state==ST_LOAD_EXT_REF)&&!r_error&&!I_ABORT;
  INTRA_ANGULAR_NEG_REF_EXTENSION U_NEG (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_VALID(w_neg_start),
    .I_INV_ANGLE_ABS(r_inv), .I_EXT_SIZE(r_width), .I_SIDE_REF(r_side),
    .O_VALID(w_neg_valid), .O_NEG_REF(w_neg_ref), .O_ACTIVE_MASK()
  );
  INTRA_ANGULAR_EXT_REF_BANK U_BANK (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_CLEAR(w_start),
    .I_LOAD_VALID(w_bank_load), .I_USE_NEG_REF(r_negative), .I_NEG_REF(w_neg_ref),
    .I_MAIN_REF(r_main), .I_TL_REF(r_tl), .O_VALID(w_ext_valid), .O_EXT_REF(w_ext_ref)
  );

  // Parallel once/candidate constant-column projection, 48 bits per column:
  // [10:0] signed iIdx, [15:11] phase, [47:16] c3,c2,c1,c0.
  for(genvar gen_col=0;gen_col<32;gen_col++) begin: GEN_PROJECTION
    logic signed [17:0] w_product;
    logic signed [10:0] w_idx;
    logic [4:0] w_phase;
    logic signed [7:0] w_c0,w_c1,w_c2,w_c3;
    localparam logic signed [6:0] PARA_FACTOR=7'(gen_col+1);
    assign w_product=PARA_FACTOR*r_angle;
    assign w_idx=11'(w_product>>>5);
    assign w_phase=w_product[4:0];
    INTRA_ANGULAR_COEFF_LUT U_COEFF (
      .I_IFACT(w_phase), .I_INTERP_FILTER_FLAG(r_interp),
      .O_COEFF_0(w_c0), .O_COEFF_1(w_c1), .O_COEFF_2(w_c2), .O_COEFF_3(w_c3)
    );
    always_ff @(posedge I_CLK) begin
      if(r_current_state==ST_PREP_REF && !I_ABORT)
        r_projection[48*gen_col +:48]<=(gen_col<r_width)?
          {w_c3,w_c2,w_c1,w_c0,w_phase,w_idx}:48'd0;
    end
  end

  assign w_linear_base={r_expected_group,{PARA_LANE_LOG2{1'b0}}};
  assign w_expected_x=5'(w_linear_base)&5'(r_width-6'd1);
  assign w_expected_y=5'(w_linear_base>>r_wc);
  for(genvar gen_mask=0;gen_mask<PARA_NATIVE_LANES;gen_mask++) begin: GEN_MASK
    assign w_expected_mask[gen_mask]=(11'(w_linear_base)+11'(gen_mask))<r_area;
  end
  assign w_expected_last=({1'b0,r_expected_group}+PARA_GROUP_COUNT_WD'(1)==r_group_count);
  assign w_group_ok=(I_GROUP_OWNER==r_owner)&&(I_GROUP_CANDIDATE_ID==r_candidate)&&
    (I_GROUP_CORE_SELECT==r_core)&&(I_GROUP_ID==r_expected_group)&&
    (I_GROUP_X_BASE==w_expected_x)&&(I_GROUP_Y_BASE==w_expected_y)&&(I_GROUP_LANE_MASK==w_expected_mask)&&
    (I_GROUP_FIRST==(r_expected_group==0))&&(I_GROUP_LAST==w_expected_last);

  assign O_VALID=I_RESETN&&!r_error&&!I_ABORT&&(r_fifo_count!=0);
  assign w_head=r_fifo_meta[r_rd_ptr];
  assign O_PRED_SAMPLE=O_VALID?r_fifo_data[r_rd_ptr]:'0;
  assign O_OWNER=O_VALID?r_owner:'0;
  assign O_CANDIDATE_ID=O_VALID?r_candidate:'0;
  assign O_CORE_SELECT=O_VALID?r_core:'0;
  assign O_GROUP_ID=O_VALID?w_head.group_id:'0;
  assign O_LANE_MASK=O_VALID?w_head.mask:'0;
  assign O_FIRST=O_VALID&&w_head.first;
  assign O_LAST=O_VALID&&w_head.last;
  assign w_pop=O_VALID&&I_READY;
  assign w_last_pop=w_pop&&w_head.last;
  // Reservations cover FIFO plus all five in-flight stages.
  assign O_GROUP_READY=I_RESETN&&!I_ABORT&&!r_error&&(r_current_state==ST_RUN)&&
                       w_ext_valid&&((r_outstanding<4'd8)||w_pop);
  assign w_group_fire=I_GROUP_VALID&&O_GROUP_READY;
  assign w_issue=w_group_fire&&w_group_ok;
  assign w_fault=I_ABORT||(w_start&&!w_descriptor_ok)||(w_group_fire&&!w_group_ok);
  assign w_push=w_pipe_valid&&r_meta_valid[4]&&!w_fault&&!r_error;

  INTRA_ANGULAR_H_DATAPATH_32 #(.PARA_NATIVE_LANES(PARA_NATIVE_LANES)) U_DATAPATH (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_CLEAR(w_fault||r_error),
    .I_VALID(w_issue), .I_WIDTH_CODE(r_wc), .I_LUMA(r_owner[1:0]==2'd0),
    .I_X_BASE(I_GROUP_X_BASE), .I_Y_BASE(I_GROUP_Y_BASE), .I_MASK(I_GROUP_LANE_MASK), .I_PROJECTION(r_projection),
    .I_EXT_REF(w_ext_ref), .O_VALID(w_pipe_valid), .O_PRED(w_pipe_pred)
  );
  always_comb begin
    w_next_state=r_current_state;
    case(r_current_state)
      ST_IDLE: if(w_start&&w_descriptor_ok) w_next_state=ST_PREP_REF;
      ST_PREP_REF: w_next_state=r_negative?ST_WAIT_NEG_EXT:ST_LOAD_EXT_REF;
      ST_WAIT_NEG_EXT: if(w_neg_valid) w_next_state=ST_LOAD_EXT_REF;
      ST_LOAD_EXT_REF: w_next_state=ST_RUN;
      ST_RUN: if(w_issue&&I_GROUP_LAST) w_next_state=ST_DRAIN;
      ST_DRAIN: if(w_last_pop) w_next_state=ST_DONE;
      ST_DONE: w_next_state=ST_IDLE;
      default: w_next_state=ST_IDLE;
    endcase
    if(w_fault||r_error) w_next_state=ST_IDLE;
  end
  assign O_BUSY=(r_current_state!=ST_IDLE)&&(r_current_state!=ST_DONE)&&!r_error;
  assign O_DONE=(r_current_state==ST_DONE)&&!r_error&&!I_ABORT;
  assign O_ERROR=r_error;
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if(!I_RESETN) begin
      r_current_state<=ST_IDLE; r_error<=1'b0; r_expected_group<='0;
      r_meta_valid<='0; r_fifo_count<='0; r_outstanding<='0; r_wr_ptr<='0; r_rd_ptr<='0;
    end else begin
      r_current_state<=w_next_state;
      if(w_fault||r_error) begin
        r_error<=1'b1; r_meta_valid<='0; r_fifo_count<='0;
        r_outstanding<='0; r_wr_ptr<='0; r_rd_ptr<='0;
      end else begin
        if(w_start) r_expected_group<='0;
        else if(w_issue&&!I_GROUP_LAST) r_expected_group<=r_expected_group+PARA_GROUP_ID_WD'(1);
        r_meta_valid<={r_meta_valid[3:0],w_issue};
        case({w_issue,w_pop})
          2'b10: r_outstanding<=r_outstanding+4'd1;
          2'b01: r_outstanding<=r_outstanding-4'd1;
          default: ;
        endcase
        case({w_push,w_pop})
          2'b10: r_fifo_count<=r_fifo_count+4'd1;
          2'b01: r_fifo_count<=r_fifo_count-4'd1;
          default: ;
        endcase
        if(w_push) r_wr_ptr<=r_wr_ptr+3'd1;
        if(w_pop) r_rd_ptr<=r_rd_ptr+3'd1;
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if(w_start&&w_descriptor_ok) begin
      r_owner<=I_START_OWNER; r_candidate<=I_START_CANDIDATE_ID; r_core<=I_START_CORE_SELECT;
      r_wc<=I_WIDTH_CODE; r_width<=6'd1<<I_WIDTH_CODE; r_area<=w_area;
      r_group_count<=PARA_GROUP_COUNT_WD'((w_area+11'(PARA_NATIVE_LANES-1))>>PARA_LANE_LOG2);
      r_angle<=w_angle; r_inv<=w_inv; r_negative<=w_negative; r_interp<=w_interp;
      r_side<=w_side; r_tl<=w_tl;
      for(integer i=0;i<64;i++)
        r_main[10*i +:10]<=(i<w_main_length)?w_main[10*i +:10]:w_endpoint;
    end
    if(w_issue) r_meta[0]<={I_GROUP_ID,I_GROUP_LANE_MASK,I_GROUP_FIRST,I_GROUP_LAST};
    for(integer s=1;s<5;s++) if(r_meta_valid[s-1]) r_meta[s]<=r_meta[s-1];
    if(w_push) begin
      r_fifo_meta[r_wr_ptr]<=r_meta[4]; r_fifo_data[r_wr_ptr]<=w_pipe_pred;
    end
  end
endmodule: INTRA_ANGULAR_H_PRED_CORE_32
