// file: src/main/unsorted/f_DllPssRuleSelect_00000654__DllPssRuleSelect_0x00000654.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllPssRuleSelect:0x00000654 f_DllPssRuleSelect_00000654
struct Unk_Result { u8 pad_0[0x1c]; bool m_flag; };
struct Unk_Main { u8 pad_0[0x20]; Unk_Result* m_result; u8 unk_24; bool m_done; };
extern "C" void f_DllPssRuleSelect_00000654(Unk_Main* me) {
    me->m_done = true;
    me->m_result->m_flag = false;
}
