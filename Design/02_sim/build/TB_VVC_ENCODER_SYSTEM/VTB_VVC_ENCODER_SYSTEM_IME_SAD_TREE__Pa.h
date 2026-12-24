// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#ifndef VERILATED_VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__PA_H_
#define VERILATED_VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__PA_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB_VVC_ENCODER_SYSTEM__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(I_CLK,0,0);
        VL_IN8(I_RESETN,0,0);
        VL_IN8(I_AD_VALID,0,0);
        VL_OUT8(__PVT__O_SAD_VALID,0,0);
        CData/*5:0*/ __PVT__r_valid_pipeline;
        CData/*5:0*/ __PVT__w_stage_enable;
        CData/*0:0*/ __Vlvbound_hd532603a__0;
        VL_OUT16(O_SAD,15,0);
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__4__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__5__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__6__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__7__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__8__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__9__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__10__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__11__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__12__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__13__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__14__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__15__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__16__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__17__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__18__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__19__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__20__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__21__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__22__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__23__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__24__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__25__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__26__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__27__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__28__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__29__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__30__KET____DOT__r_partial_sum;
        SData/*10:0*/ __PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__31__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__4__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__5__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__6__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__7__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__8__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__9__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__10__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__11__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__12__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__13__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__14__KET____DOT__r_partial_sum;
        SData/*11:0*/ __PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__15__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__4__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__5__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__6__KET____DOT__r_partial_sum;
        SData/*12:0*/ __PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__7__KET____DOT__r_partial_sum;
    };
    struct {
        SData/*13:0*/ __PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum;
        SData/*13:0*/ __PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum;
        SData/*13:0*/ __PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum;
        SData/*13:0*/ __PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum;
        SData/*14:0*/ __PVT__GEN_SAD_LEVEL__BRA__4__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum;
        SData/*14:0*/ __PVT__GEN_SAD_LEVEL__BRA__4__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum;
        SData/*15:0*/ __PVT__GEN_SAD_LEVEL__BRA__5__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum;
        VL_INW(I_AD_PIXELS,639,0,20);
        IData/*31:0*/ __PVT__unnamedblk1__DOT__stage;
    };

    // INTERNAL VARIABLES
    VTB_VVC_ENCODER_SYSTEM__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa(VTB_VVC_ENCODER_SYSTEM__Syms* symsp, const char* v__name);
    ~VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa();
    VL_UNCOPYABLE(VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
