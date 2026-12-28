// file: src/main/unsorted/sub_004E9314__0x004E9314.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004E9314 sub_004E9314
struct Unk_Work { u8 unk_0[0x158]; u16 m_value; };
struct Unk_Owner { Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u16 sub_004E9314(Unk_Owner* owner) {
    if (owner->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return owner->m_work->m_value;
}
