// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__2\n"); );
    // Body
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
            } else {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
            }
        } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][6U];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xaU];
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_group;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_mode) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][3U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][3U];
    }
    if ((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group;
    }
}

extern const VlUnpacked<CData/*1:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he1a2e337_0;
extern const VlUnpacked<CData/*1:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85c5f1cc_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__3(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__3\n"); );
    // Init
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*6:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*5:0*/ __Vtableidx70;
    __Vtableidx70 = 0;
    // Body
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xfU];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xbU];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [7U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [3U];
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
          << 2U)];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    if ((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
        vlSelf->__VdfgTmp_hfd918a8e__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [7U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [7U]));
        vlSelf->__VdfgTmp_hf215ca51__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [6U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [6U]));
        vlSelf->__VdfgTmp_h4accedcf__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [5U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [5U]));
        vlSelf->__VdfgTmp_heb75e572__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [4U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [4U]));
        vlSelf->__VdfgTmp_h0037f907__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [3U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [3U]));
        vlSelf->__VdfgTmp_h306d971f__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [2U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [2U]));
        vlSelf->__VdfgTmp_h58f418d0__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [1U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [1U]));
        vlSelf->__VdfgTmp_h101adac3__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [0U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0U]));
    } else {
        vlSelf->__VdfgTmp_hfd918a8e__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[4U] 
                                              << 2U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                                >> 0x1eU)));
        vlSelf->__VdfgTmp_hf215ca51__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                                >> 0xcU)));
        vlSelf->__VdfgTmp_h4accedcf__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                              << 6U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                                >> 0x1aU)));
        vlSelf->__VdfgTmp_heb75e572__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                              << 0x18U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                                >> 8U)));
        vlSelf->__VdfgTmp_h0037f907__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                              << 0xaU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                                >> 0x16U)));
        vlSelf->__VdfgTmp_h306d971f__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                              << 0x1cU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                                >> 4U)));
        vlSelf->__VdfgTmp_h58f418d0__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                              << 0xeU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[0U] 
                                                >> 0x12U)));
        vlSelf->__VdfgTmp_h101adac3__0 = (0x3ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[0U]);
    }
    if ((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
        vlSelf->__VdfgTmp_h65b6e9b0__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [3U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [3U]));
        vlSelf->__VdfgTmp_hc62521a8__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [2U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [2U]));
        vlSelf->__VdfgTmp_h71e411f6__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [1U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [1U]));
        vlSelf->__VdfgTmp_h5202742d__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [0U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0U]));
    } else {
        vlSelf->__VdfgTmp_h65b6e9b0__0 = (0x7ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[2U] 
                                              << 7U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                                >> 0x19U)));
        vlSelf->__VdfgTmp_hc62521a8__0 = (0x7ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                                >> 6U)));
        vlSelf->__VdfgTmp_h71e411f6__0 = (0x7ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                              << 0xdU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[0U] 
                                                >> 0x13U)));
        vlSelf->__VdfgTmp_h5202742d__0 = (0x7ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[0U]);
    }
    if ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
        vlSelf->__VdfgTmp_h72c973e2__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h777b5610__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h68209699__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h78347750__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h686b4597__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h4c1ab515__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h76d9722c__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h789b5385__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h1dc613a1__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h6b13fa66__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hdea98f51__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first);
        vlSelf->__VdfgTmp_he4fe8b67__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hab84599b__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first);
        vlSelf->__VdfgTmp_ha7c83835__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hb7ac5a08__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h76d21930__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first);
    } else {
        vlSelf->__VdfgTmp_h72c973e2__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[8U] 
                                              << 1U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                                >> 0x1fU)));
        vlSelf->__VdfgTmp_h777b5610__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                              << 0x12U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                                >> 0xeU)));
        vlSelf->__VdfgTmp_h68209699__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                              << 3U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                                >> 0x1dU)));
        vlSelf->__VdfgTmp_h78347750__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                                >> 0xcU)));
        vlSelf->__VdfgTmp_h686b4597__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                              << 5U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                                >> 0x1bU)));
        vlSelf->__VdfgTmp_h4c1ab515__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                              << 0x16U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                                >> 0xaU)));
        vlSelf->__VdfgTmp_h76d9722c__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                              << 7U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                                >> 0x19U)));
        vlSelf->__VdfgTmp_h789b5385__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                              << 0x18U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                                >> 8U)));
        vlSelf->__VdfgTmp_h1dc613a1__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                              << 9U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                                >> 0x17U)));
        vlSelf->__VdfgTmp_h6b13fa66__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                                >> 6U)));
        vlSelf->__VdfgTmp_hdea98f51__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                              << 0xbU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                                >> 0x15U)));
        vlSelf->__VdfgTmp_he4fe8b67__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                              << 0x1cU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                                >> 4U)));
        vlSelf->__VdfgTmp_hab84599b__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                              << 0xdU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                                >> 0x13U)));
        vlSelf->__VdfgTmp_ha7c83835__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                              << 0x1eU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                                >> 2U)));
        vlSelf->__VdfgTmp_hb7ac5a08__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                              << 0xfU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[0U] 
                                                >> 0x11U)));
        vlSelf->__VdfgTmp_h76d21930__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[0U]);
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0);
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x1cU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 4U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x18U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 8U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] 
                    = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                                  >> 0xcU));
            } else {
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0);
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x1cU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 4U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x18U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 8U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] 
                    = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                                  >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
    }
    vlSelf->__PVT__w_dct2_output_data[0U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[1U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[2U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[3U] = 0U;
    if ((7U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U))];
        vlSelf->__PVT__w_dct2_output_data[0U] = ((0xf0000000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                                 | vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0);
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(1U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[0U] = ((0xfffffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x1cU));
        vlSelf->__PVT__w_dct2_output_data[1U] = ((0xff000000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 4U));
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(2U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[1U] = ((0xffffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x18U));
        vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfff00000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 8U));
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(3U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x14U));
        vlSelf->__PVT__w_dct2_output_data[3U] = (0xffffU 
                                                 & (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 0xcU));
    }
    __Vtableidx4 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
                     << 6U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID) 
                                << 5U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                           << 3U) | 
                                          ((0x3ffffffcU 
                                            & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                >> 2U) 
                                               & ((3U 
                                                   == 
                                                   vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                   [4U]) 
                                                  << 2U))) 
                                           | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state)))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he1a2e337_0
        [__Vtableidx4];
    __Vtableidx70 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
                      << 5U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_16__I_DATA_VALID) 
                                 << 4U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                            << 3U) 
                                           | ((0x3ffffffcU 
                                               & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                   >> 2U) 
                                                  & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                     [4U] 
                                                     << 2U))) 
                                              | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state)))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85c5f1cc_0
        [__Vtableidx70];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
            } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                    [0xdU])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                [0xcU]))));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                        = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                            [0xeU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                          [0xdU])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                           [0xcU]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xeU] >> 8U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xfU] << 0x14U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                      [0xfU] >> 0xcU));
                } else {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                    [9U])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                [8U]))));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                        = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                            [0xaU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                          [9U])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                           [8U]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xaU] >> 8U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xbU] << 0x14U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                      [0xbU] >> 0xcU));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                [5U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                            [4U]))));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                    = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                        [6U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                    [5U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                     [4U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [6U] >> 8U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [7U] << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                  [7U] >> 0xcU));
            } else {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                [1U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                            [0U]))));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                    = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                        [2U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                    [1U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                     [0U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [2U] >> 8U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [3U] << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                  [3U] >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
        }
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U] = 0U;
    if (((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
         & (4U > (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)))) {
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                      << 2U))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] 
            = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U]) 
               | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(1U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] 
            = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] 
            = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(2U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] 
            = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] 
            = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(3U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] 
            = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U] 
            = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [3U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [0U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [1U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [2U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[0U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [0U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[1U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [1U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[2U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [2U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[3U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [3U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_hfd918a8e__0 
                        << 1U)) | vlSelf->__VdfgTmp_hfd918a8e__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_hf215ca51__0 
                        << 1U)) | vlSelf->__VdfgTmp_hf215ca51__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_h4accedcf__0 
                        << 1U)) | vlSelf->__VdfgTmp_h4accedcf__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_heb75e572__0 
                        << 1U)) | vlSelf->__VdfgTmp_heb75e572__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h0037f907__0 
                        << 1U)) | vlSelf->__VdfgTmp_h0037f907__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h306d971f__0 
                        << 1U)) | vlSelf->__VdfgTmp_h306d971f__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h58f418d0__0 
                        << 1U)) | vlSelf->__VdfgTmp_h58f418d0__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h101adac3__0 
                        << 1U)) | vlSelf->__VdfgTmp_h101adac3__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x80000U & (vlSelf->__VdfgTmp_h65b6e9b0__0 
                        << 1U)) | vlSelf->__VdfgTmp_h65b6e9b0__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x80000U & (vlSelf->__VdfgTmp_hc62521a8__0 
                        << 1U)) | vlSelf->__VdfgTmp_hc62521a8__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x80000U & (vlSelf->__VdfgTmp_h71e411f6__0 
                        << 1U)) | vlSelf->__VdfgTmp_h71e411f6__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x80000U & (vlSelf->__VdfgTmp_h5202742d__0 
                        << 1U)) | vlSelf->__VdfgTmp_h5202742d__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h72c973e2__0 
                        << 1U)) | vlSelf->__VdfgTmp_h72c973e2__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h777b5610__0 
                        << 1U)) | vlSelf->__VdfgTmp_h777b5610__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h68209699__0 
                        << 1U)) | vlSelf->__VdfgTmp_h68209699__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h78347750__0 
                        << 1U)) | vlSelf->__VdfgTmp_h78347750__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h686b4597__0 
                        << 1U)) | vlSelf->__VdfgTmp_h686b4597__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h4c1ab515__0 
                        << 1U)) | vlSelf->__VdfgTmp_h4c1ab515__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h76d9722c__0 
                        << 1U)) | vlSelf->__VdfgTmp_h76d9722c__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h789b5385__0 
                        << 1U)) | vlSelf->__VdfgTmp_h789b5385__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h1dc613a1__0 
                        << 1U)) | vlSelf->__VdfgTmp_h1dc613a1__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h6b13fa66__0 
                        << 1U)) | vlSelf->__VdfgTmp_h6b13fa66__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hdea98f51__0 
                        << 1U)) | vlSelf->__VdfgTmp_hdea98f51__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_he4fe8b67__0 
                        << 1U)) | vlSelf->__VdfgTmp_he4fe8b67__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hab84599b__0 
                        << 1U)) | vlSelf->__VdfgTmp_hab84599b__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_ha7c83835__0 
                        << 1U)) | vlSelf->__VdfgTmp_ha7c83835__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hb7ac5a08__0 
                        << 1U)) | vlSelf->__VdfgTmp_hb7ac5a08__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h76d21930__0 
                        << 1U)) | vlSelf->__VdfgTmp_h76d21930__0);
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
            = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                        [1U])) << 0x1cU) 
                       | (QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                         [0U]))));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
            = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                                            [1U])) 
                                            << 0x1cU) 
                                           | (QData)((IData)(
                                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                                             [0U]))) 
                                          >> 0x20U)));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
            = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                [3U] << 0x14U) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                  [2U] >> 8U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
            = (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
               [3U] >> 0xcU);
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0));
    vlSelf->__PVT__w_dst7_dct8_output_data[0U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[1U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[2U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[3U] = 0U;
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable) {
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U];
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U];
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U];
        vlSelf->__PVT__w_dst7_dct8_output_data[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U];
    } else if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable) {
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index))];
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = ((0xf0000000U & vlSelf->__PVT__w_dst7_dct8_output_data[0U]) 
               | vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(1U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = ((0xfffffffU & vlSelf->__PVT__w_dst7_dct8_output_data[0U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = ((0xff000000U & vlSelf->__PVT__w_dst7_dct8_output_data[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(2U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = ((0xffffffU & vlSelf->__PVT__w_dst7_dct8_output_data[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = ((0xfff00000U & vlSelf->__PVT__w_dst7_dct8_output_data[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(3U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = ((0xfffffU & vlSelf->__PVT__w_dst7_dct8_output_data[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__w_dst7_dct8_output_data[3U] 
            = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
    }
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1\n"); );
    // Init
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 = 0;
    // Body
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v63;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x10U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x11U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x12U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x13U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x14U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x15U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x16U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x17U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x18U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x19U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x1aU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x1bU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x1cU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x1dU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[0U][0x1eU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x10U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x11U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x12U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x13U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x14U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x15U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x16U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x17U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x18U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x19U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x1aU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x1bU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x1cU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x1dU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[1U][0x1eU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v63;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v64;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v65;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v66;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v67;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v68;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v69;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v70;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v71;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v72;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v73;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v74;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v75;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v76;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v77;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x10U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v78;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x11U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v79;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x12U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v80;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x13U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v81;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x14U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v82;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x15U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v83;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x16U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v84;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x17U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v85;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x18U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v86;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x19U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v87;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x1aU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v88;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x1bU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v89;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x1cU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v90;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x1dU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v91;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[2U][0x1eU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v92;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v93;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v94;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v95;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v96;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v97;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v98;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v99;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v100;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v101;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v102;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v103;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v104;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v105;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v106;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v107;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v108;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x10U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v109;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x11U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v110;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x12U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v111;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x13U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v112;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x14U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v113;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x15U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v114;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x16U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v115;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x17U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v116;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x18U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v117;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x19U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v118;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x1aU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v119;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x1bU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v120;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x1cU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v121;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x1dU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v122;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product[3U][0x1eU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v123;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[1U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[1U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[2U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[2U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[3U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[3U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[4U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[4U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[5U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[5U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[6U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[6U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[7U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[7U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[8U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[8U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[9U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[9U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xaU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xaU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xbU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xbU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xcU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xcU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xdU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xdU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xeU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xeU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xfU][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair[0xfU][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v31;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial[0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v15;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc[0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v15;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial[0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v15;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[8U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[9U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[0xaU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[0xbU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[0xcU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[0xdU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[0xeU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc[0xfU] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v15;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[0U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[1U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[2U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[3U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[4U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[5U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[6U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product[7U][7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v63;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[0U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[1U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[2U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[3U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v4) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[4U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[5U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[6U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input[7U] 
            = vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v7;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x[0U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v0;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x[1U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v1;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x[0U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v0;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x[1U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v1;
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                    [1U])) << 0x1cU) 
                   | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                     [0U]))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
            [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                                        [1U])) 
                                        << 0x1cU) | (QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                                                    [0U]))) 
                                      >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
            [3U] << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                              [2U] >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[3U] 
        = (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
           [3U] >> 0xcU);
    if ((8U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair23));
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[3U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[4U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[5U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[6U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    if ((8U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair23));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair01 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair23));
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[3U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[4U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[5U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[6U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[7U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
            << 0x1cU) | vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[8U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
            << 0x18U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                         >> 4U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[9U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xaU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xbU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xcU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xdU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                      >> 0x18U));
    if ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
        if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_4 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_odd_data;
        }
        if (((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                >> 1U))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[0U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_odd_data[0U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_odd_data[1U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[2U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_odd_data[2U];
        }
        if (((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                >> 2U))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[0U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[0U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[1U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[1U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[2U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[2U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[3U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[3U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[4U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[4U];
        }
        if (((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                >> 3U))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[0U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[0U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[1U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[1U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[2U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[2U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[3U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[3U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[4U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[4U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[5U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[5U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[6U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[6U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[7U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[7U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[8U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[8U];
        }
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
            [1U] << 0x10U) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[1U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [2U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [1U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [3U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[2U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [4U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [3U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [5U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[3U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [6U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [5U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [7U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[4U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [8U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [7U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [9U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[5U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0xaU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [9U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                           [0xbU] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[6U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0xcU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xbU] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0xdU] 
                                             << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[7U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0xeU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xdU] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0xfU] 
                                             << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[8U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x10U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0xfU] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                              [0x11U] 
                                              << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[9U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x12U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x11U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x13U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xaU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x14U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x13U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x15U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xbU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x16U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x15U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x17U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xcU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x18U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x17U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x19U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xdU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x1aU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x19U] >> 0x10U)) | ((IData)(
                                                       (((QData)((IData)(
                                                                         ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                           [0x1eU] 
                                                                           << 0x10U) 
                                                                          | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                          [0x1dU]))) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                            [0x1cU] 
                                                                            << 0x10U) 
                                                                           | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                           [0x1bU]))))) 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xeU] 
        = (((IData)((((QData)((IData)(((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                        [0x1eU] << 0x10U) 
                                       | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                       [0x1dU]))) << 0x20U) 
                     | (QData)((IData)(((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [0x1cU] << 0x10U) 
                                        | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                        [0x1bU]))))) 
            >> 0x10U) | ((IData)(((((QData)((IData)(
                                                    ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                      [0x1eU] 
                                                      << 0x10U) 
                                                     | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                     [0x1dU]))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                  [0x1cU] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                 [0x1bU])))) 
                                  >> 0x20U)) << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xfU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
            [0x1fU] << 0x10U) | ((IData)(((((QData)((IData)(
                                                            ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                              [0x1eU] 
                                                              << 0x10U) 
                                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                             [0x1dU]))) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                               [0x1cU] 
                                                               << 0x10U) 
                                                              | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                              [0x1bU])))) 
                                          >> 0x20U)) 
                                 >> 0x10U));
    if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready) 
         & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
            >> 2U))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_74_preadd_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_74_preadd;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_3b 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_55_x2_d 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_29_x3_d));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_0a 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_29_x0_d 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_74_x1_d));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_1a 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_55_x0_d 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_74_x1_d));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_0b 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_84_x2 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_55_x3_d));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_1b 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_29_x2_d 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_84_x3));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_3a 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_84_x0 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_74_x1_d));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair_group;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair_group;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][0U]));
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [0U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [1U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [2U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [3U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [4U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [5U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [6U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [3U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[4U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [4U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[5U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [5U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[6U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [6U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[7U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output 
        = (((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage2_y3)) 
            << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage2_y1)));
    if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x3ffffffU & VL_MULS_III(26, (0x3ffffffU 
                                             & VL_EXTENDS_II(26,18, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x3ffffffU 
                                         & VL_EXTENDS_II(26,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
    }
    if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [3U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [2U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [1U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product 
            = (0x1ffffffU & VL_MULS_III(25, (0x1ffffffU 
                                             & VL_EXTENDS_II(25,17, 
                                                             vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample
                                                             [0U])), 
                                        (0x1ffffffU 
                                         & VL_EXTENDS_II(25,8, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient)))));
    }
    if (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_ready) 
         & (5U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage0_difference 
            = (0x1fffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_0 
                            - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_1));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage0_sum 
            = (0x1fffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_0 
                            + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_1));
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_base_output 
        = (((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage1_coeff_1)) 
            << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage1_coeff_0)));
    if (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_4__O_DATA_READY) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_4__I_DATA_VALID))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_even_data 
            = (((QData)((IData)((0xfffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                << 0x14U) | (QData)((IData)((0xfffffU 
                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_odd_data 
            = (((QData)((IData)((0xfffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                             - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                << 0x14U) | (QData)((IData)((0xfffffU 
                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))));
    }
    if (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_8__O_DATA_READY) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_8__I_DATA_VALID))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_even_data[0U] 
            = (IData)((((QData)((IData)((0x7ffffU & 
                                         (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                        << 0x26U) | (((QData)((IData)(
                                                      (0x7ffffU 
                                                       & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                      << 0x13U) | (QData)((IData)(
                                                                  (0x7ffffU 
                                                                   & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                      + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_even_data[1U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                << 0x19U) | (IData)(((((QData)((IData)(
                                                       (0x7ffffU 
                                                        & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                                       << 0x26U) | 
                                      (((QData)((IData)(
                                                        (0x7ffffU 
                                                         & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                            + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                        << 0x13U) | (QData)((IData)(
                                                                    (0x7ffffU 
                                                                     & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                        + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))) 
                                     >> 0x20U)));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_even_data[2U] 
            = (0xfffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                         >> 7U));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_odd_data[0U] 
            = (IData)((((QData)((IData)((0x7ffffU & 
                                         (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                        << 0x26U) | (((QData)((IData)(
                                                      (0x7ffffU 
                                                       & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                      << 0x13U) | (QData)((IData)(
                                                                  (0x7ffffU 
                                                                   & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                      - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_odd_data[1U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                << 0x19U) | (IData)(((((QData)((IData)(
                                                       (0x7ffffU 
                                                        & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                                       << 0x26U) | 
                                      (((QData)((IData)(
                                                        (0x7ffffU 
                                                         & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                            - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                        << 0x13U) | (QData)((IData)(
                                                                    (0x7ffffU 
                                                                     & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                        - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))) 
                                     >> 0x20U)));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_odd_data[2U] 
            = (0xfffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                         >> 7U));
    }
    if (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_16__O_DATA_READY) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_16__I_DATA_VALID))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[0U] 
            = (IData)((((QData)((IData)((0x3ffffU & 
                                         (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                        << 0x24U) | (((QData)((IData)(
                                                      (0x3ffffU 
                                                       & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                      << 0x12U) | (QData)((IData)(
                                                                  (0x3ffffU 
                                                                   & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                      + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[1U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                << 0x16U) | (IData)(((((QData)((IData)(
                                                       (0x3ffffU 
                                                        & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                                       << 0x24U) | 
                                      (((QData)((IData)(
                                                        (0x3ffffU 
                                                         & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                            + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                        << 0x12U) | (QData)((IData)(
                                                                    (0x3ffffU 
                                                                     & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                        + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))) 
                                     >> 0x20U)));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[2U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                << 0x1aU) | ((0x3ffff00U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
                                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last) 
                                            << 8U)) 
                             | (0xffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                                         >> 0xaU))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[3U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                << 0x1eU) | ((0x3ffff000U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
                                              + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last) 
                                             << 0xcU)) 
                             | (0xfffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                                          >> 6U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[4U] 
            = (0xffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                          >> 2U));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[0U] 
            = (IData)((((QData)((IData)((0x3ffffU & 
                                         (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                        << 0x24U) | (((QData)((IData)(
                                                      (0x3ffffU 
                                                       & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                      << 0x12U) | (QData)((IData)(
                                                                  (0x3ffffU 
                                                                   & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                      - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[1U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                << 0x16U) | (IData)(((((QData)((IData)(
                                                       (0x3ffffU 
                                                        & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                                       << 0x24U) | 
                                      (((QData)((IData)(
                                                        (0x3ffffU 
                                                         & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                            - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                        << 0x12U) | (QData)((IData)(
                                                                    (0x3ffffU 
                                                                     & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                        - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))) 
                                     >> 0x20U)));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[2U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                << 0x1aU) | ((0x3ffff00U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
                                             - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last) 
                                            << 8U)) 
                             | (0xffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                                         >> 0xaU))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[3U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                << 0x1eU) | ((0x3ffff000U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
                                              - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last) 
                                             << 0xcU)) 
                             | (0xfffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                                          >> 6U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_odd_data[4U] 
            = (0xffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                          >> 2U));
    }
    if (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_32__O_DATA_READY) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_32__I_DATA_VALID))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[0U] 
            = (IData)((((QData)((IData)((0x1ffffU & 
                                         (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                        << 0x22U) | (((QData)((IData)(
                                                      (0x1ffffU 
                                                       & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                      << 0x11U) | (QData)((IData)(
                                                                  (0x1ffffU 
                                                                   & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                      + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[1U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                << 0x13U) | (IData)(((((QData)((IData)(
                                                       (0x1ffffU 
                                                        & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                                       << 0x22U) | 
                                      (((QData)((IData)(
                                                        (0x1ffffU 
                                                         & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                            + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                        << 0x11U) | (QData)((IData)(
                                                                    (0x1ffffU 
                                                                     & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                        + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))) 
                                     >> 0x20U)));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[2U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                << 0x15U) | ((0x1ffff0U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
                                            + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last) 
                                           << 4U)) 
                             | (0xfU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                                         + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                                        >> 0xdU))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[3U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                << 0x17U) | ((0x7fffc0U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
                                            + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last) 
                                           << 6U)) 
                             | (0x3fU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                                         >> 0xbU))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[4U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_last) 
                << 0x19U) | ((0x1ffff00U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first 
                                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_last) 
                                            << 8U)) 
                             | (0xffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                                          + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                                         >> 9U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[5U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_last) 
                << 0x1bU) | ((0x7fffc00U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first 
                                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_last) 
                                            << 0xaU)) 
                             | (0x3ffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first 
                                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_last) 
                                          >> 7U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[6U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_last) 
                << 0x1dU) | ((0x1ffff000U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first 
                                              + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_last) 
                                             << 0xcU)) 
                             | (0xfffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first 
                                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_last) 
                                          >> 5U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[7U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first 
                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_last) 
                << 0x1fU) | ((0x7fffc000U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first 
                                              + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_last) 
                                             << 0xeU)) 
                             | (0x3fffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first 
                                            + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_last) 
                                           >> 3U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[8U] 
            = (0xffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first 
                           + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_last) 
                          >> 1U));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[0U] 
            = (IData)((((QData)((IData)((0x1ffffU & 
                                         (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                        << 0x22U) | (((QData)((IData)(
                                                      (0x1ffffU 
                                                       & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                      << 0x11U) | (QData)((IData)(
                                                                  (0x1ffffU 
                                                                   & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                      - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[1U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                << 0x13U) | (IData)(((((QData)((IData)(
                                                       (0x1ffffU 
                                                        & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
                                                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last)))) 
                                       << 0x22U) | 
                                      (((QData)((IData)(
                                                        (0x1ffffU 
                                                         & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
                                                            - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last)))) 
                                        << 0x11U) | (QData)((IData)(
                                                                    (0x1ffffU 
                                                                     & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
                                                                        - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last)))))) 
                                     >> 0x20U)));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[2U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                << 0x15U) | ((0x1ffff0U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
                                            - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last) 
                                           << 4U)) 
                             | (0xfU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
                                         - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last) 
                                        >> 0xdU))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[3U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                << 0x17U) | ((0x7fffc0U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
                                            - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last) 
                                           << 6U)) 
                             | (0x3fU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last) 
                                         >> 0xbU))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[4U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_last) 
                << 0x19U) | ((0x1ffff00U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first 
                                             - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_last) 
                                            << 8U)) 
                             | (0xffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
                                          - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last) 
                                         >> 9U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[5U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_last) 
                << 0x1bU) | ((0x7fffc00U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first 
                                             - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_last) 
                                            << 0xaU)) 
                             | (0x3ffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first 
                                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_last) 
                                          >> 7U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[6U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_last) 
                << 0x1dU) | ((0x1ffff000U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first 
                                              - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_last) 
                                             << 0xcU)) 
                             | (0xfffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first 
                                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_last) 
                                          >> 5U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[7U] 
            = (((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first 
                 - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_last) 
                << 0x1fU) | ((0x7fffc000U & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first 
                                              - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_last) 
                                             << 0xeU)) 
                             | (0x3fffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first 
                                            - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_last) 
                                           >> 3U))));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_odd_data[8U] 
            = (0xffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first 
                           - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_last) 
                          >> 1U));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_mode 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_mode;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [0U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [1U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [2U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [3U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [4U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [5U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [6U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [7U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 2U)));
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[0U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[1U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[2U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[3U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[0U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[1U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[2U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2;
    }
    if (vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample[3U] 
            = vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3;
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_0 
        = ((0x100000U & ((IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4 
                                  >> 0x13U)) << 0x14U)) 
           | (0xfffffU & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_1 
        = ((0x100000U & ((IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4 
                                  >> 0x27U)) << 0x14U)) 
           | (0xfffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4 
                                  >> 0x14U))));
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [3U]));
    }
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product
                             [3U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair01 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_pair23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product
                             [3U]));
    }
    if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready) 
         & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
            >> 1U))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_74_preadd 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_preadd, 6U) 
                              + VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_preadd, 3U)) 
                             + VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_preadd, 1U)));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_55_x2_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_29_x3_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_29_x0_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_55_x0_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_55_x3_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_84_x2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x2 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x2));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_29_x2_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_84_x3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x3 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x3));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_74_x1_d 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_74_x1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_84_x0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x0 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x0));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_sign_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_sign_group;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_sign_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_sign_group;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
    if (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
    }
    if (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_coefficient 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient;
    }
    if ((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_mode 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_transform_mode;
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x10U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x10U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x11U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x11U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x12U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x12U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x13U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x13U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x14U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x14U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x15U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x15U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x16U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x16U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x17U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x17U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x18U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x18U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x19U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x19U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1aU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1aU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1bU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1bU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1cU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1cU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1dU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1dU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1eU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1eU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1fU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1fU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xfU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xfU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xeU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xeU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xdU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xdU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xcU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xcU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xbU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xbU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xaU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xaU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [9U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [9U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [8U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [8U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [7U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [7U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [6U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [6U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [5U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [5U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [4U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [4U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [3U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [3U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [2U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [2U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [1U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [1U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0U]);
    if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready) 
         & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_preadd 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                              [0U] - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                              [2U]) + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                             [3U]));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x2 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                            [2U], 6U) 
                              - VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                              [2U], 3U)) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                             [2U]));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x2 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                            [2U], 5U) 
                              - VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                              [2U], 1U)) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                             [2U]));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x3 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                            [3U], 5U) 
                              - VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                              [3U], 1U)) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                             [3U]));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x3 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                            [3U], 6U) 
                              - VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                              [3U], 3U)) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                             [3U]));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_74_x1 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                            [1U], 6U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                              [1U], 3U)) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                             [1U], 1U)));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_29_x0 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                            [0U], 5U) 
                              - VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                              [0U], 1U)) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                             [0U]));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_prod_55_x0 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                            [0U], 6U) 
                              - VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                                              [0U], 3U)) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext
                             [0U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_sign_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_group;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_sign_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_group;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [3U]);
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pre_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pre_group;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_group;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0U];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][7U];
    }
    if ((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pre_group 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][3U] = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
            } else {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][3U] = 1U;
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][3U] = 1U;
    }
}
