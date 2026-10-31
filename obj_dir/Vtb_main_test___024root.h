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
    CData/*3:0*/ tb_main_test__DOT__move_pos;
    CData/*0:0*/ tb_main_test__DOT__move_req;
    CData/*1:0*/ tb_main_test__DOT__out;
    CData/*7:0*/ tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1;
    CData/*7:0*/ tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2;
    CData/*7:0*/ tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3;
    CData/*2:0*/ tb_main_test__DOT__DUT__DOT__state;
    CData/*2:0*/ tb_main_test__DOT__DUT__DOT__next_state;
    IData/*17:0*/ tb_main_test__DOT__DUT__DOT__board_reg;
    IData/*17:0*/ tb_main_test__DOT__DUT__DOT__updated_board;
    CData/*1:0*/ tb_main_test__DOT__DUT__DOT__winner_q;
    CData/*0:0*/ tb_main_test__DOT__DUT__DOT__update_signal;
    CData/*0:0*/ tb_main_test__DOT__DUT__DOT__did_it_get_updated;
    CData/*0:0*/ tb_main_test__DOT__DUT__DOT__current_player;
    CData/*1:0*/ tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb;
    CData/*0:0*/ tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full;
    CData/*0:0*/ tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid;
    CData/*1:0*/ tb_main_test__DOT__DUT__DOT__updateCell__DOT____Vlvbound_hf936dbe7__0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_main_test__DOT__CLK__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_main_test__DOT__nRST__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_main_test__DOT__DUT__DOT__checkWin__DOT__unnamedblk3__DOT__j;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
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
