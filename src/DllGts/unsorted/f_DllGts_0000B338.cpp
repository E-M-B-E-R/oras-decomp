// file: src/main/unsorted/f_DllGts_0000B338__DllGts_0x0000B338.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllGts:0x0000B338 f_DllGts_0000B338
struct Unk_Result { u8 pad_0[0x654]; bool m_flag; };
struct Unk_Main { u8 pad_0[0x24]; Unk_Result* m_result; u8 pad_28[0x18]; bool m_done; };
static void SetFlag(Unk_Main* me, bool on) {
    me->m_result->m_flag = on;
}
extern "C" void f_DllGts_0000B338(Unk_Main* me) {
    me->m_done = true;
    SetFlag(me, false);
}
