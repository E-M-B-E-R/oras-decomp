// file: src/main/unsorted/f_DllPssRuleSelect_000023F8__DllPssRuleSelect_0x000023F8.cpp
// The same code as DllVSDemo:0x0000283C, for other callees and data; type and field names are guesses.
#include "types.h"

struct Unk_VSDemo;

struct Unk_VSDemoProc {
    u8 pad_0[0x24];
    Unk_VSDemo* demo;
};

extern "C" bool f_DllPssRuleSelect_00000724(Unk_VSDemo* demo);
//! DllPssRuleSelect:0x000023F8 f_DllPssRuleSelect_000023F8
extern "C" bool f_DllPssRuleSelect_000023F8(Unk_VSDemoProc* me) {
    if (f_DllPssRuleSelect_00000724(me->demo)) {
        return false;
    }
    return true;
}
