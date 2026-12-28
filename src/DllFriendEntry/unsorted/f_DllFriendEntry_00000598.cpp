// file: src/main/unsorted/f_DllFriendEntry_00000598__DllFriendEntry_0x00000598.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllFriendEntry:0x00000598 f_DllFriendEntry_00000598
extern "C" u32 f_DllFriendEntry_000001A0(u32 key, u32 button, u32 kind);
struct Unk_MainSystem { u8 pad_0[0x54]; u8 m_54; };
extern "C" bool f_DllFriendEntry_00000598(Unk_MainSystem* me, u32 key) {
    if (f_DllFriendEntry_000001A0(key, 0x10, 0)) {
        if (me->m_54 == 0) {
            me->m_54 = 1;
        }
    } else if (f_DllFriendEntry_000001A0(key, 0x20, 0)) {
        if (me->m_54 == 0) {
            me->m_54 = 2;
        }
    } else {
        return true;
    }
    return false;
}
