// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_main_test.h for the primary calling header

#include "Vtb_main_test__pch.h"
#include "Vtb_main_test___024root.h"

VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__0(Vtb_main_test___024root* vlSelf);
VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__1(Vtb_main_test___024root* vlSelf);

void Vtb_main_test___024root___eval_initial(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_main_test___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_main_test___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__CLK__0 
        = vlSelfRef.tb_main_test__DOT__CLK;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__nRST__0 
        = vlSelfRef.tb_main_test__DOT__nRST;
}

VL_INLINE_OPT VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__0(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::runFlushCallbacks();
    vlSelfRef.tb_main_test__DOT__nRST = 0U;
    vlSelfRef.tb_main_test__DOT__board = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         38);
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         38);
    vlSelfRef.tb_main_test__DOT__nRST = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         40);
    VL_WRITEF_NX("Board state: %6#\n%1#\n",0,18,vlSelfRef.tb_main_test__DOT__board,
                 2,(IData)(vlSelfRef.tb_main_test__DOT__result));
    vlSelfRef.tb_main_test__DOT__board = (0x15U | (0x3ffc0U 
                                                   & vlSelfRef.tb_main_test__DOT__board));
    VL_WRITEF_NX("Board state: %6#\n",0,18,vlSelfRef.tb_main_test__DOT__board);
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         48);
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         48);
    VL_WRITEF_NX("%1#\n",0,2,vlSelfRef.tb_main_test__DOT__result);
    VL_FINISH_MT("tb/tb_main_test.sv", 50, "");
}

VL_INLINE_OPT VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__1(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0xaULL, 
                                             nullptr, 
                                             "tb/tb_main_test.sv", 
                                             14);
        vlSelfRef.tb_main_test__DOT__CLK = (1U & (~ (IData)(vlSelfRef.tb_main_test__DOT__CLK)));
    }
}

void Vtb_main_test___024root___act_sequent__TOP__0(Vtb_main_test___024root* vlSelf);

void Vtb_main_test___024root___eval_act(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_main_test___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_main_test___024root___act_sequent__TOP__0(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb = 0U;
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__board)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__board) 
             == (3U & (vlSelfRef.tb_main_test__DOT__board 
                       >> 2U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                                           >> 2U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                              >> 4U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__board);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__board 
                        >> 6U))) & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                                           >> 6U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                     >> 0xaU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__board 
                     >> 6U));
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__board 
                        >> 0xcU))) & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                                             >> 0xcU)) 
                                      == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                                >> 0xeU)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                   >> 0xeU)) == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                       >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__board 
                     >> 0xcU));
    }
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__board)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__board) 
             == (3U & (vlSelfRef.tb_main_test__DOT__board 
                       >> 6U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                                           >> 6U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                              >> 0xcU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__board);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__board 
                        >> 2U))) & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                                           >> 2U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                     >> 0xeU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__board 
                     >> 2U));
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__board 
                        >> 4U))) & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                                           >> 4U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                              >> 0xaU)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__board 
                   >> 0xaU)) == (3U & (vlSelfRef.tb_main_test__DOT__board 
                                       >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__board 
                     >> 4U));
    }
}

void Vtb_main_test___024root___nba_sequent__TOP__0(Vtb_main_test___024root* vlSelf);

void Vtb_main_test___024root___eval_nba(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_main_test___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_main_test___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_main_test___024root___nba_sequent__TOP__0(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_main_test__DOT__nRST) {
        vlSelfRef.tb_main_test__DOT__result = vlSelfRef.tb_main_test__DOT__DUT__DOT__winner;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__winner 
            = vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb;
    } else {
        vlSelfRef.tb_main_test__DOT__result = 0U;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__winner = 0U;
    }
}

void Vtb_main_test___024root___timing_resume(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h7481cc82__0.resume(
                                                   "@(posedge tb_main_test.CLK)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_main_test___024root___timing_commit(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h7481cc82__0.commit(
                                                   "@(posedge tb_main_test.CLK)");
    }
}

void Vtb_main_test___024root___eval_triggers__act(Vtb_main_test___024root* vlSelf);

bool Vtb_main_test___024root___eval_phase__act(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_main_test___024root___eval_triggers__act(vlSelf);
    Vtb_main_test___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_main_test___024root___timing_resume(vlSelf);
        Vtb_main_test___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_main_test___024root___eval_phase__nba(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_main_test___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__nba(Vtb_main_test___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__act(Vtb_main_test___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_main_test___024root___eval(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_main_test___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_main_test.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_main_test___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_main_test.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_main_test___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_main_test___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_main_test___024root___eval_debug_assertions(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
