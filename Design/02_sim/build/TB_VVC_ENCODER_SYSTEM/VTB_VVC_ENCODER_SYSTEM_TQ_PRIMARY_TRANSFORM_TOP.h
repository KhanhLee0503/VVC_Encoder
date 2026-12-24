// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#ifndef VERILATED_VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP_H_
#define VERILATED_VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE;


class VTB_VVC_ENCODER_SYSTEM__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP final : public VerilatedModule {
  public:
    // CELLS
    VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* __PVT__u_tq_2d_transform_controller__DOT__u_row_transform;
    VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* __PVT__u_tq_2d_transform_controller__DOT__u_column_transform;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(I_CLK,0,0);
        VL_IN8(I_RESETN,0,0);
        VL_IN8(I_DATA_VALID,0,0);
        VL_OUT8(I_DATA_READY,0,0);
        VL_IN8(I_TU_START,0,0);
        VL_IN8(I_TU_WIDTH_SIZE,1,0);
        VL_IN8(I_TU_HEIGHT_SIZE,1,0);
        VL_IN8(I_ROW_TRANSFORM_MODE,1,0);
        VL_IN8(I_COLUMN_TRANSFORM_MODE,1,0);
        VL_OUT8(O_DATA_VALID,0,0);
        VL_IN8(O_DATA_READY,0,0);
        VL_OUT8(O_DATA_LAST,0,0);
        VL_OUT8(O_TU_START,0,0);
        VL_OUT8(O_TU_LAST,0,0);
        VL_OUT8(O_TU_WIDTH_SIZE,1,0);
        VL_OUT8(O_TU_HEIGHT_SIZE,1,0);
        VL_OUT8(O_ROW_TRANSFORM_MODE,1,0);
        VL_OUT8(O_COLUMN_TRANSFORM_MODE,1,0);
        VL_OUT8(O_COLUMN_OVERFLOW,3,0);
        VL_OUT8(O_ROW_OVERFLOW_STICKY,0,0);
        VL_OUT8(O_COLUMN_OVERFLOW_STICKY,0,0);
        VL_OUT8(O_BUFFER_0_STATE,1,0);
        VL_OUT8(O_BUFFER_1_STATE,1,0);
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_state;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_next_state;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_width;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_height;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_mode;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode;
        CData/*2:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_write_final;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_input_size;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_core_in_valid;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_memory_read_ready;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_active;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_input_done;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_width;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_height;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_row_mode;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_mode;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_output_index;
        CData/*2:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_last_index;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_input_fire;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_input_size;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready;
        CData/*0:0*/ u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0;
        CData/*2:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_input_fire;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_last;
        CData/*3:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_overflow;
    };
    struct {
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row;
        CData/*2:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row;
        CData/*2:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width;
        CData/*2:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column;
        CData/*2:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select;
        CData/*1:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_vector_last;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last;
        CData/*0:0*/ u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_READ_EN;
        CData/*0:0*/ u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_WRITE_EN;
        CData/*0:0*/ u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_READ_EN;
        CData/*0:0*/ u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_WRITE_EN;
        CData/*7:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row;
        CData/*4:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row;
        CData/*1:0*/ u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0;
        CData/*3:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_input_fire;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid;
        CData/*0:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_last;
        CData/*3:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_overflow;
        VL_IN16(I_TU_ID,15,0);
        VL_OUT16(O_TU_ID,15,0);
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id;
        SData/*8:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_input_count;
        SData/*8:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_row_write_count;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__r_column_tu_id;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_write_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_write_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_write_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_write_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data;
    };
    struct {
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data;
        SData/*15:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data;
        IData/*31:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence;
        IData/*31:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data;
        IData/*28:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data;
        VL_IN64(I_DATA,63,0);
        VL_OUT64(O_DATA,63,0);
        QData/*63:0*/ __PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data;
        QData/*63:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data;
        QData/*63:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data;
        QData/*63:0*/ __PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_data;
        VlUnpacked<CData/*1:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state;
        VlUnpacked<CData/*1:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state;
        VlUnpacked<CData/*1:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width;
        VlUnpacked<CData/*1:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height;
        VlUnpacked<SData/*15:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id;
        VlUnpacked<CData/*1:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode;
        VlUnpacked<CData/*1:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode;
        VlUnpacked<IData/*31:0*/, 2> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory;
        VlUnpacked<SData/*15:0*/, 256> __PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory;
    };

    // INTERNAL VARIABLES
    VTB_VVC_ENCODER_SYSTEM__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP(VTB_VVC_ENCODER_SYSTEM__Syms* symsp, const char* v__name);
    ~VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP();
    VL_UNCOPYABLE(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
