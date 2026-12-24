// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"

extern const VlUnpacked<CData/*1:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he1a2e337_0;
extern const VlUnpacked<CData/*1:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85c5f1cc_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1\n"); );
    // Init
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*6:0*/ __Vtableidx79;
    __Vtableidx79 = 0;
    CData/*5:0*/ __Vtableidx145;
    __Vtableidx145 = 0;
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
    __Vtableidx79 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
                      << 6U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID) 
                                 << 5U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                            << 3U) 
                                           | ((0x3ffffffcU 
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
        [__Vtableidx79];
    __Vtableidx145 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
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
        [__Vtableidx145];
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

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1\n"); );
    // Init
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*6:0*/ __Vtableidx154;
    __Vtableidx154 = 0;
    CData/*5:0*/ __Vtableidx220;
    __Vtableidx220 = 0;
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
    __Vtableidx154 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
                       << 6U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID) 
                                  << 5U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                             << 3U) 
                                            | ((0x3ffffffcU 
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
        [__Vtableidx154];
    __Vtableidx220 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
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
        [__Vtableidx220];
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

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1\n"); );
    // Init
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*6:0*/ __Vtableidx229;
    __Vtableidx229 = 0;
    CData/*5:0*/ __Vtableidx295;
    __Vtableidx295 = 0;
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
    __Vtableidx229 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
                       << 6U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID) 
                                  << 5U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                             << 3U) 
                                            | ((0x3ffffffcU 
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
        [__Vtableidx229];
    __Vtableidx295 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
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
        [__Vtableidx295];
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
