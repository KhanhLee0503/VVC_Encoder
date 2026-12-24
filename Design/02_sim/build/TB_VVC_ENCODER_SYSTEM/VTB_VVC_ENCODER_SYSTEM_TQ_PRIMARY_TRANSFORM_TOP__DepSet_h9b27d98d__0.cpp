// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0\n"); );
    // Init
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0;
    // Body
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 0U;
    if (vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_WRITE_EN) {
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
    }
    if (vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_WRITE_EN) {
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_write_data;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 = 1U;
        __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address;
    }
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_input_fire) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_last 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA_LAST;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
            = (((QData)((IData)((0xffffU & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data))) 
                << 0x30U) | (((QData)((IData)(((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data)))) 
                              << 0x10U) | (QData)((IData)(
                                                          (0xffffU 
                                                           & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data)))));
    }
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_input_fire) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_last 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA_LAST;
    }
    if (vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_READ_EN) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [1U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [1U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [1U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [1U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
    }
    if (vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_READ_EN) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [0U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [0U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [0U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory
            [(0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row) 
                        << vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                        [0U]) + VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column), 2U)))];
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory__v0;
    }
}
