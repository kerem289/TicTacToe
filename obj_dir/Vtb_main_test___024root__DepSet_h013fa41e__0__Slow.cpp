// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_main_test.h for the primary calling header

#include "Vtb_main_test__pch.h"
#include "Vtb_main_test___024root.h"

VL_ATTR_COLD void Vtb_main_test___024root___eval_static__TOP(Vtb_main_test___024root* vlSelf);
VL_ATTR_COLD void Vtb_main_test___024root____Vm_traceActivitySetAll(Vtb_main_test___024root* vlSelf);

VL_ATTR_COLD void Vtb_main_test___024root___eval_static(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_main_test___024root___eval_static__TOP(vlSelf);
    Vtb_main_test___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vtb_main_test___024root___eval_static__TOP(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_main_test__DOT__CLK = 0U;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
}

VL_ATTR_COLD void Vtb_main_test___024root___eval_final(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__stl(Vtb_main_test___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_main_test___024root___eval_phase__stl(Vtb_main_test___024root* vlSelf);

VL_ATTR_COLD void Vtb_main_test___024root___eval_settle(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_main_test___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_main_test.sv", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_main_test___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__stl(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_main_test___024root___stl_sequent__TOP__0(Vtb_main_test___024root* vlSelf);

VL_ATTR_COLD void Vtb_main_test___024root___eval_stl(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_main_test___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_main_test___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

extern const VlUnpacked<CData/*2:0*/, 256> Vtb_main_test__ConstPool__TABLE_h3b9b025f_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vtb_main_test__ConstPool__TABLE_h1768c23e_0;

VL_ATTR_COLD void Vtb_main_test___024root___stl_sequent__TOP__0(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb = 0U;
    vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg) 
             == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                       >> 2U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 2U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 4U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 6U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 6U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                     >> 0xaU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 6U));
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 0xcU))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                             >> 0xcU)) 
                                      == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                                >> 0xeU)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 0xeU)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                       >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 0xcU));
    }
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg) 
             == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                       >> 6U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 6U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 0xcU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 2U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 2U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                     >> 0xeU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 2U));
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 4U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 4U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 0xaU)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 0xaU)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                       >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 4U));
    }
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg) 
             == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                       >> 8U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 8U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 4U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 4U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                     >> 0xcU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 4U));
    }
    if ((0U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 1U;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__unnamedblk3__DOT__j = 9U;
        if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 2U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 4U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 6U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 8U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xaU)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xcU)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xeU)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0x10U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if (vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb = 3U;
        }
    }
    __Vtableidx1 = ((((IData)(vlSelfRef.tb_main_test__DOT__move_req) 
                      << 7U) | (((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__did_it_get_updated) 
                                 << 6U) | ((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player) 
                                           << 5U))) 
                    | (((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__winner_q) 
                        << 3U) | (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    vlSelfRef.tb_main_test__DOT__DUT__DOT__next_state 
        = Vtb_main_test__ConstPool__TABLE_h3b9b025f_0
        [__Vtableidx1];
    vlSelfRef.tb_main_test__DOT__DUT__DOT__update_signal 
        = Vtb_main_test__ConstPool__TABLE_h1768c23e_0
        [__Vtableidx1];
    vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid 
        = ((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__update_signal) 
           & ((9U > (IData)(vlSelfRef.tb_main_test__DOT__move_pos)) 
              & (0U == ((0x11U >= (0x1fU & VL_SHIFTL_III(5,5,32, (IData)(vlSelfRef.tb_main_test__DOT__move_pos), 1U)))
                         ? (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                  >> (0x1fU & VL_SHIFTL_III(5,5,32, (IData)(vlSelfRef.tb_main_test__DOT__move_pos), 1U))))
                         : 0U))));
}

VL_ATTR_COLD void Vtb_main_test___024root___eval_triggers__stl(Vtb_main_test___024root* vlSelf);

VL_ATTR_COLD bool Vtb_main_test___024root___eval_phase__stl(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_main_test___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_main_test___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__act(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_main_test.CLK)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_main_test.nRST)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__nba(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_main_test.CLK)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_main_test.nRST)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_main_test___024root____Vm_traceActivitySetAll(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vtb_main_test___024root___ctor_var_reset(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_main_test__DOT__CLK = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__nRST = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__move_pos = VL_RAND_RESET_I(4);
    vlSelf->tb_main_test__DOT__move_req = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__out = VL_RAND_RESET_I(2);
    vlSelf->tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0;
    vlSelf->tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0;
    vlSelf->tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0;
    vlSelf->tb_main_test__DOT__DUT__DOT__state = VL_RAND_RESET_I(3);
    vlSelf->tb_main_test__DOT__DUT__DOT__next_state = VL_RAND_RESET_I(3);
    vlSelf->tb_main_test__DOT__DUT__DOT__board_reg = VL_RAND_RESET_I(18);
    vlSelf->tb_main_test__DOT__DUT__DOT__updated_board = VL_RAND_RESET_I(18);
    vlSelf->tb_main_test__DOT__DUT__DOT__winner_q = VL_RAND_RESET_I(2);
    vlSelf->tb_main_test__DOT__DUT__DOT__update_signal = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__DUT__DOT__did_it_get_updated = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__DUT__DOT__current_player = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb = VL_RAND_RESET_I(2);
    vlSelf->tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__DUT__DOT__checkWin__DOT__unnamedblk3__DOT__j = 0;
    vlSelf->tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_main_test__DOT__DUT__DOT__updateCell__DOT____Vlvbound_hf936dbe7__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__tb_main_test__DOT__CLK__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_main_test__DOT__nRST__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
