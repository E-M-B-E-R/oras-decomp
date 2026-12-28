// file: src/main/unsorted/sub_001FA5C4__0x001FA5C4.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x001FA5C4 sub_001FA5C4
struct SystemPage { u8 unk_0[0x14]; u8 m_unit; };
extern "C" u32 sub_001FA5C4(u32 id, u32 extra) {
    u32 flags = 0;
    if ((reinterpret_cast<const SystemPage*>(0x1FF80000)->m_unit & 1) == 0) {
        flags = 0x80;
    }
    if (extra != 0) {
        flags |= 1;
    }
    return flags | ((id & ~0xF00000) << 8);
}
