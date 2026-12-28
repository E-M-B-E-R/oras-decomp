// file: src/main/unsorted/sub_00482CF8__0x00482CF8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x00482CF8 sub_00482CF8
#include "Vec3.h"
struct Unk_Mover { u8 pad_0[0x28]; Vec3 m_pos; u8 pad_34[0x3c]; bool m_set; };
extern "C" void sub_00482CF8(Unk_Mover* me, const Vec3& pos) {
    me->m_set = false;
    me->m_pos = pos;
}
