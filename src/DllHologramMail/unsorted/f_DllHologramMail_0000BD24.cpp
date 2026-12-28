// file: src/main/unsorted/f_DllHologramMail_0000BD24__DllHologramMail_0x0000BD24.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllHologramMail:0x0000BD24 f_DllHologramMail_0000BD24
extern "C" void f_DllHologramMail_000001F8(void* system, u32 on);
struct Unk_NetworkMain { u8 pad_0[8]; void* m_system; u8 pad_C[4]; u8 m_step; bool m_started; };
extern "C" bool f_DllHologramMail_0000BD24(Unk_NetworkMain* me) {
    f_DllHologramMail_000001F8(me->m_system, 0);
    bool started = true;
    me->m_started = started;
    me->m_step = 2;
    return started;
}
