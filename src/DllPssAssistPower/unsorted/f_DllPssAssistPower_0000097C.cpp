// file: src/main/unsorted/f_DllPssAssistPower_0000097C__DllPssAssistPower_0x0000097C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllPssAssistPower:0x0000097C f_DllPssAssistPower_0000097C
struct Unk_Mode { u8 pad_0[0x10]; u8 unk_10; };
struct Unk_Main { u8 pad_0[0xc]; void* m_view; u8 pad_10[0x18]; Unk_Mode* m_mode; u8 unk_2C; bool m_done; };
extern "C" void f_DllPssAssistPower_00000370(void*, u8);
static void SetMode(Unk_Main* me, u8 mode) {
    me->m_mode->unk_10 = mode;
}
extern "C" void f_DllPssAssistPower_0000097C(Unk_Main* me) {
    me->m_done = true;
    SetMode(me, 2);
    f_DllPssAssistPower_00000370(me->m_view, 0);
}
