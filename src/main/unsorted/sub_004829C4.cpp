// file: src/main/unsorted/sub_004829C4__0x004829C4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x004829C4 sub_004829C4
#include "Vec3.h"
struct Unk_Mover { u8 pad_0[0x1c]; Vec3 m_pos; u8 pad_28[0x48]; bool m_set; };
extern "C" void sub_004829C4(Unk_Mover* me, const Vec3& pos) {
    me->m_set = false;
    me->m_pos = pos;
}
