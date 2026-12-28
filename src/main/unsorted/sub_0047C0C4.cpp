// file: src/main/unsorted/sub_0047C0C4__0x0047C0C4.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0047C0C4 sub_0047C0C4
struct Unk_Icon { u8 pad_0[0xA]; s8 m_state; };
extern "C" bool sub_0047C0C4(const Unk_Icon* me) {
    s8 state = me->m_state;
    return state == 0 || state == 1 || state == 2 || state == 5 || state == 6 || state == 7;
}
