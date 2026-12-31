// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vled_blink_tb.h for the primary calling header

#ifndef VERILATED_VLED_BLINK_TB___024ROOT_H_
#define VERILATED_VLED_BLINK_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vled_blink_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vled_blink_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ led_blink_tb__DOT__clk;
    ::CData/*0:0*/ led_blink_tb__DOT__expected_state;
    ::CData/*2:0*/ led_blink_tb__DOT__dut__DOT__counter;
    ::CData/*0:0*/ led_blink_tb__DOT__dut__DOT__state;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__led_blink_tb__DOT__clk__0;
    ::IData/*31:0*/ led_blink_tb__DOT__cycle_count;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h9447a706__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vled_blink_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vled_blink_tb___024root(Vled_blink_tb__Syms* symsp, const char* namep);
    ~Vled_blink_tb___024root();
    VL_UNCOPYABLE(Vled_blink_tb___024root);
    VL_UNMOVABLE(Vled_blink_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
