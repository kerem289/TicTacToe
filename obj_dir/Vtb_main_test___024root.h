// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_main_test.h for the primary calling header

#ifndef VERILATED_VTB_MAIN_TEST___024ROOT_H_
#define VERILATED_VTB_MAIN_TEST___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_main_test__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_main_test___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_main_test__DOT__CLK;
    CData/*0:0*/ tb_main_test__DOT__nRST;
    IData/*17:0*/ tb_main_test__DOT__board;
    CData/*1:0*/ tb_main_test__DOT__result;
    CData/*2:0*/ tb_main_test__DOT__DUT__DOT__state;
    CData/*2:0*/ tb_main_test__DOT__DUT__DOT__next_state;
    CData/*1:0*/ tb_main_test__DOT__DUT__DOT__winner;
    CData/*1:0*/ tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_main_test__DOT__CLK__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_main_test__DOT__nRST__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h7481cc82__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_main_test__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_main_test___024root(Vtb_main_test__Syms* symsp, const char* v__name);
    ~Vtb_main_test___024root();
    VL_UNCOPYABLE(Vtb_main_test___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
