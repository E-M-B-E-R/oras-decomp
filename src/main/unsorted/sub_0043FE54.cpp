// file: src/main/unsorted/sub_0043FE54__0x0043FE54.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x0043FE54 sub_0043FE54
struct Unk_Part { u8 pad_0[0xd04]; bool m_on; };
struct Unk_Owner { u8 pad_0[0x20]; Unk_Part* m_part; u8 pad_24[0x33]; bool m_on; };
extern "C" void sub_0043FE54(Unk_Owner* me) {
    me->m_on = true;
    me->m_part->m_on = true;
}
