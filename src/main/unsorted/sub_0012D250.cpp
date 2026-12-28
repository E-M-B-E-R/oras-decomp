// file: src/main/unsorted/sub_0012D250__0x0012D250.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x0012D250 sub_0012D250
struct Unk_Part { u8 pad_0[0xd04]; bool m_on; };
struct Unk_Owner { u8 pad_0[0x20]; Unk_Part* m_part; u8 pad_24[0x33]; bool m_on; };
extern "C" void sub_0012D250(Unk_Owner* me) {
    me->m_on = false;
    me->m_part->m_on = false;
}
