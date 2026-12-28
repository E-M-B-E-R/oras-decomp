// file: src/main/unsorted/sub_004E9674__0x004E9674.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004E9674 sub_004E9674
struct Unk_Work { u8 unk_0[0x320]; u8 m_flag; };
struct Unk_Owner { u32 unk_0; Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u8 sub_004E9674(Unk_Owner* owner) {
    if (owner->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return owner->m_work->m_flag;
}
