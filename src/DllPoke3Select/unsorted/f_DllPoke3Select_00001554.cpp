// file: src/main/unsorted/f_DllPoke3Select_00001554__DllPoke3Select_0x00001554.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllPoke3Select:0x00001554 f_DllPoke3Select_00001554
extern "C" void f_DllPoke3Select_000001D4(u32, u32, u32);
extern "C" void f_DllPoke3Select_000002F4(void*, u32, u32, u32);
struct Unk_LowerView {
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x5C];
    u8 m_state;
};
extern "C" void f_DllPoke3Select_00001554(Unk_LowerView* me) {
    if (me->m_state == 4) {
        me->m_state = 5;
    } else if (me->m_state == 7) {
        me->m_state = 1;
        f_DllPoke3Select_000002F4(me->m_layout, 0, 7, 1);
    } else {
        f_DllPoke3Select_000001D4(0, 0, 0);
    }
}
