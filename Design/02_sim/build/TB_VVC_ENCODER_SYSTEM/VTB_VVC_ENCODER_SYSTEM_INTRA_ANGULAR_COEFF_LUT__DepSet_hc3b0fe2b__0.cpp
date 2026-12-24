// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

extern const VlUnpacked<CData/*7:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0;
extern const VlUnpacked<CData/*7:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0;
extern const VlUnpacked<CData/*7:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0;
extern const VlUnpacked<CData/*7:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__0__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__0__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = ((0x3eU & (VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx1];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx1];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx1];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx1];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__1__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__1__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    __Vtableidx2 = ((0x3eU & (VL_MULS_III(18, (IData)(2U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx2];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx2];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx2];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx2];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__2__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__2__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    // Body
    __Vtableidx3 = ((0x3eU & (VL_MULS_III(18, (IData)(3U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx3];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx3];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx3];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx3];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__3__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__3__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    // Body
    __Vtableidx4 = ((0x3eU & (VL_MULS_III(18, (IData)(4U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx4];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx4];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx4];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx4];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__4__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__4__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    // Body
    __Vtableidx5 = ((0x3eU & (VL_MULS_III(18, (IData)(5U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx5];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx5];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx5];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx5];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__5__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__5__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    // Body
    __Vtableidx6 = ((0x3eU & (VL_MULS_III(18, (IData)(6U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx6];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx6];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx6];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx6];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__6__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__6__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    // Body
    __Vtableidx7 = ((0x3eU & (VL_MULS_III(18, (IData)(7U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx7];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx7];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx7];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx7];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__7__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__7__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    // Body
    __Vtableidx8 = ((0x3eU & (VL_MULS_III(18, (IData)(8U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx8];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx8];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx8];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx8];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__8__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__8__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    // Body
    __Vtableidx9 = ((0x3eU & (VL_MULS_III(18, (IData)(9U), 
                                          (0x3ffffU 
                                           & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                              << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx9];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx9];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx9];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx9];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__9__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__9__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    // Body
    __Vtableidx10 = ((0x3eU & (VL_MULS_III(18, (IData)(0xaU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx10];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx10];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx10];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx10];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__10__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__10__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    // Body
    __Vtableidx11 = ((0x3eU & (VL_MULS_III(18, (IData)(0xbU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx11];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx11];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx11];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx11];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__11__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__11__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    // Body
    __Vtableidx12 = ((0x3eU & (VL_MULS_III(18, (IData)(0xcU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx12];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx12];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx12];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx12];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__12__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__12__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    // Body
    __Vtableidx13 = ((0x3eU & (VL_MULS_III(18, (IData)(0xdU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx13];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx13];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx13];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx13];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__13__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__13__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    // Body
    __Vtableidx14 = ((0x3eU & (VL_MULS_III(18, (IData)(0xeU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx14];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx14];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx14];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx14];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__14__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__14__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    // Body
    __Vtableidx15 = ((0x3eU & (VL_MULS_III(18, (IData)(0xfU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx15];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx15];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx15];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx15];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__15__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__15__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx16;
    __Vtableidx16 = 0;
    // Body
    __Vtableidx16 = ((0x3eU & (VL_MULS_III(18, (IData)(0x10U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx16];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx16];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx16];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx16];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__16__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__16__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    // Body
    __Vtableidx17 = ((0x3eU & (VL_MULS_III(18, (IData)(0x11U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx17];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx17];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx17];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx17];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__17__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__17__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    // Body
    __Vtableidx18 = ((0x3eU & (VL_MULS_III(18, (IData)(0x12U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx18];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx18];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx18];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx18];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__18__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__18__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    // Body
    __Vtableidx19 = ((0x3eU & (VL_MULS_III(18, (IData)(0x13U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx19];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx19];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx19];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx19];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__19__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__19__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    // Body
    __Vtableidx20 = ((0x3eU & (VL_MULS_III(18, (IData)(0x14U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx20];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx20];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx20];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx20];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__20__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__20__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    // Body
    __Vtableidx21 = ((0x3eU & (VL_MULS_III(18, (IData)(0x15U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx21];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx21];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx21];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx21];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__21__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__21__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    // Body
    __Vtableidx22 = ((0x3eU & (VL_MULS_III(18, (IData)(0x16U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx22];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx22];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx22];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx22];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__22__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__22__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    // Body
    __Vtableidx23 = ((0x3eU & (VL_MULS_III(18, (IData)(0x17U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx23];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx23];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx23];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx23];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__23__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__23__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    // Body
    __Vtableidx24 = ((0x3eU & (VL_MULS_III(18, (IData)(0x18U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx24];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx24];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx24];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx24];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__24__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__24__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    // Body
    __Vtableidx25 = ((0x3eU & (VL_MULS_III(18, (IData)(0x19U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx25];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx25];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx25];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx25];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__25__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__25__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx26;
    __Vtableidx26 = 0;
    // Body
    __Vtableidx26 = ((0x3eU & (VL_MULS_III(18, (IData)(0x1aU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx26];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx26];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx26];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx26];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__26__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__26__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    // Body
    __Vtableidx27 = ((0x3eU & (VL_MULS_III(18, (IData)(0x1bU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx27];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx27];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx27];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx27];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__27__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__27__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    // Body
    __Vtableidx28 = ((0x3eU & (VL_MULS_III(18, (IData)(0x1cU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx28];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx28];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx28];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx28];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__28__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__28__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx29;
    __Vtableidx29 = 0;
    // Body
    __Vtableidx29 = ((0x3eU & (VL_MULS_III(18, (IData)(0x1dU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx29];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx29];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx29];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx29];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__29__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__29__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx30;
    __Vtableidx30 = 0;
    // Body
    __Vtableidx30 = ((0x3eU & (VL_MULS_III(18, (IData)(0x1eU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx30];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx30];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx30];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx30];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__30__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__30__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx31;
    __Vtableidx31 = 0;
    // Body
    __Vtableidx31 = ((0x3eU & (VL_MULS_III(18, (IData)(0x1fU), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx31];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx31];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx31];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx31];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__31__KET____DOT__U_COEFF__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__GEN_PROJECTION__BRA__31__KET____DOT__U_COEFF__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx32;
    __Vtableidx32 = 0;
    // Body
    __Vtableidx32 = ((0x3eU & (VL_MULS_III(18, (IData)(0x20U), 
                                           (0x3ffffU 
                                            & VL_EXTENDS_II(18,11, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_angle)))) 
                               << 1U)) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx32];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx32];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx32];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx32];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_datapath__DOT__GEN_ROW__BRA__0__KET____DOT__u_coeff__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_datapath__DOT__GEN_ROW__BRA__0__KET____DOT__u_coeff__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx33;
    __Vtableidx33 = 0;
    // Body
    __Vtableidx33 = ((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_datapath__DOT__r_phase1
                      [0U] << 1U) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx33];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx33];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx33];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx33];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_datapath__DOT__GEN_ROW__BRA__1__KET____DOT__u_coeff__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_datapath__DOT__GEN_ROW__BRA__1__KET____DOT__u_coeff__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx34;
    __Vtableidx34 = 0;
    // Body
    __Vtableidx34 = ((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_datapath__DOT__r_phase1
                      [1U] << 1U) | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_interp));
    vlSelf->O_COEFF_0 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7a5af3bb_0
        [__Vtableidx34];
    vlSelf->O_COEFF_1 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb900ddf5_0
        [__Vtableidx34];
    vlSelf->O_COEFF_2 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4e8768e_0
        [__Vtableidx34];
    vlSelf->O_COEFF_3 = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h472bb008_0
        [__Vtableidx34];
}
