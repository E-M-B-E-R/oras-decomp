// file: src/main/unsorted/sub_004E9638__0x004E9638.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004E9638 sub_004E9638
struct Unk_Work { u8 unk_0[0x234]; u16 m_value; };
struct Unk_Owner { Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" bool sub_004E9638(Unk_Owner* owner) {
    if (owner->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return owner->m_work->m_value != 0;
}
