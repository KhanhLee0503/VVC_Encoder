// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0;
extern const VlUnpacked<CData/*2:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcd91137_0;
extern const VlUnpacked<IData/*28:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h120dcfa8_0;
extern const VlUnpacked<CData/*3:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0e61957_0;
extern const VlUnpacked<IData/*28:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h723129ff_0;
extern const VlUnpacked<CData/*2:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4ef7e80b_0;
extern const VlUnpacked<CData/*4:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h48b2ac33_0;

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0\n"); );
    // Init
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*6:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*1:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & (- (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(1U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(2U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(3U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
           == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                    [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                    ? 7U : 3U) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                   ? 1U : 0U)));
    vlSelf->O_DATA_LAST = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_last) 
                           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid));
    __Vtableidx1 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx1];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 0U;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
          [0U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                   [0U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    } else if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                 [1U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                          [1U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 1U;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum 
        = (7U & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width) 
                 + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
    __Vtableidx3 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcd91137_0
        [__Vtableidx3];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h120dcfa8_0
        [__Vtableidx3];
    __Vtableidx5 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0e61957_0
        [__Vtableidx5];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h723129ff_0
        [__Vtableidx5];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select)
            ? (((QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data)) 
                << 0x30U) | (((QData)((IData)((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data) 
                                                << 0x10U) 
                                               | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data)))) 
                              << 0x10U) | (QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data))))
            : (((QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data)) 
                << 0x30U) | (((QData)((IData)((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data) 
                                                << 0x10U) 
                                               | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data)))) 
                              << 0x10U) | (QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable 
        = (((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)) 
            & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start)) 
           | ((~ ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done) 
                  | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start))) 
              & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 0U;
    if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [0U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
    } else if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [1U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 1U;
    }
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 
            = (3U & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row));
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select;
    } else {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select;
    }
    if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [0U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    } else if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [1U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    }
    vlSelf->O_TU_START = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid) 
                          & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) 
                             & ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index)) 
                                & (0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    if ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_size_w;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_current_row_mode;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable 
            = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first) 
               & ((3U != (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_current_row_mode)) 
                  & (3U != (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_current_column_mode))));
    } else {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable 
            = ((~ (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first)) 
               & (1U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state)));
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column) 
              == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                   ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                       [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                       ? 0x1fU : 0xfU) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                                           [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                           ? 7U : 3U))));
    vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0 
        = ((IData)(vlSelf->O_DATA_LAST) & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index) 
                                           == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & (- (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(1U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(2U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(3U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address 
        = (0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
                     << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width)) 
                    + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group)));
    __Vtableidx4 = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height) 
                     << 5U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height) 
                                << 3U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) 
                                           << 2U) | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4ef7e80b_0
        [__Vtableidx4];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h48b2ac33_0
        [__Vtableidx4];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
        = (((QData)((IData)((0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                >> 
                                                (0x3fU 
                                                 & VL_SHIFTL_III(6,6,32, 
                                                                 (3U 
                                                                  & ((IData)(3U) 
                                                                     + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U))))))) 
            << 0x30U) | (((QData)((IData)((((IData)(
                                                    (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                     >> 
                                                     (0x3fU 
                                                      & VL_SHIFTL_III(6,6,32, 
                                                                      (3U 
                                                                       & ((IData)(2U) 
                                                                          + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U)))) 
                                            << 0x10U) 
                                           | (0xffffU 
                                              & (IData)(
                                                        (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                         >> 
                                                         (0x3fU 
                                                          & VL_SHIFTL_III(6,6,32, 
                                                                          (3U 
                                                                           & ((IData)(1U) 
                                                                              + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U)))))))) 
                          << 0x10U) | (QData)((IData)(
                                                      (0xffffU 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                                  >> 
                                                                  (0x3fU 
                                                                   & VL_SHIFTL_III(6,6,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4), 4U)))))))));
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode;
    } else {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready 
            = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active)
                ? (0U != (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count))
                : ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count)) 
                   & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid)));
    }
    vlSelf->O_TU_LAST = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid) 
                         & (IData)(vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group) 
           == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid)) 
              | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
              == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last)));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_WRITE_EN 
        = ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target)) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_WRITE_EN 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count) 
              == (0x1ffU & (((IData)(4U) << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum)) 
                            - (IData)(1U)))));
}

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__0\n"); );
    // Init
    CData/*1:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*1:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*6:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    CData/*1:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & (- (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(1U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(2U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(3U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
           == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                    [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                    ? 7U : 3U) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                   ? 1U : 0U)));
    vlSelf->O_DATA_LAST = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_last) 
                           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid));
    __Vtableidx6 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx6];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 0U;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
          [0U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                   [0U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    } else if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                 [1U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                          [1U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 1U;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum 
        = (7U & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width) 
                 + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
    __Vtableidx8 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcd91137_0
        [__Vtableidx8];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h120dcfa8_0
        [__Vtableidx8];
    __Vtableidx10 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0e61957_0
        [__Vtableidx10];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h723129ff_0
        [__Vtableidx10];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select)
            ? (((QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data)) 
                << 0x30U) | (((QData)((IData)((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data) 
                                                << 0x10U) 
                                               | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data)))) 
                              << 0x10U) | (QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data))))
            : (((QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data)) 
                << 0x30U) | (((QData)((IData)((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data) 
                                                << 0x10U) 
                                               | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data)))) 
                              << 0x10U) | (QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable 
        = (((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)) 
            & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start)) 
           | ((~ ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done) 
                  | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start))) 
              & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 0U;
    if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [0U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
    } else if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [1U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 1U;
    }
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 
            = (3U & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row));
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select;
    } else {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select;
    }
    if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [0U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    } else if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [1U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    }
    vlSelf->O_TU_START = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid) 
                          & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) 
                             & ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index)) 
                                & (0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat)))));
    if ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_size_w;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first;
    } else {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable 
            = ((~ (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first)) 
               & (1U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state)));
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column) 
              == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                   ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                       [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                       ? 0x1fU : 0xfU) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                                           [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                           ? 7U : 3U))));
    vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0 
        = ((IData)(vlSelf->O_DATA_LAST) & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index) 
                                           == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & (- (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(1U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(2U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(3U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address 
        = (0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
                     << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width)) 
                    + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group)));
    __Vtableidx9 = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height) 
                     << 5U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height) 
                                << 3U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) 
                                           << 2U) | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4ef7e80b_0
        [__Vtableidx9];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h48b2ac33_0
        [__Vtableidx9];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
        = (((QData)((IData)((0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                >> 
                                                (0x3fU 
                                                 & VL_SHIFTL_III(6,6,32, 
                                                                 (3U 
                                                                  & ((IData)(3U) 
                                                                     + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U))))))) 
            << 0x30U) | (((QData)((IData)((((IData)(
                                                    (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                     >> 
                                                     (0x3fU 
                                                      & VL_SHIFTL_III(6,6,32, 
                                                                      (3U 
                                                                       & ((IData)(2U) 
                                                                          + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U)))) 
                                            << 0x10U) 
                                           | (0xffffU 
                                              & (IData)(
                                                        (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                         >> 
                                                         (0x3fU 
                                                          & VL_SHIFTL_III(6,6,32, 
                                                                          (3U 
                                                                           & ((IData)(1U) 
                                                                              + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U)))))))) 
                          << 0x10U) | (QData)((IData)(
                                                      (0xffffU 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                                  >> 
                                                                  (0x3fU 
                                                                   & VL_SHIFTL_III(6,6,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4), 4U)))))))));
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode;
    } else {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready 
            = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active)
                ? (0U != (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count))
                : ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count)) 
                   & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid)));
    }
    vlSelf->O_TU_LAST = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid) 
                         & (IData)(vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group) 
           == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid)) 
              | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
              == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last)));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_WRITE_EN 
        = ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target)) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_WRITE_EN 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count) 
              == (0x1ffU & (((IData)(4U) << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum)) 
                            - (IData)(1U)))));
}
