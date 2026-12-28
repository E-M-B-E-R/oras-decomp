// file: src/main/unsorted/sub_004CD618__0x004CD618.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x004CD618 sub_004CD618
struct Words4 { u32 a, b, c, d; };
struct Group4 { u8 unk_0[0x40]; u8 m_place[0x114]; const void* Place() const { return m_place; } };
struct GroupOwner4 { u8 unk_0[0x30]; Group4* m_table; };
extern "C" Words4 sub_00371AB4(const void* group);
extern "C" void sub_004CD618(const GroupOwner4* me, u32 group, Words4* out) {
    const Group4* at = &me->m_table[group];
    *out = sub_00371AB4(at->Place());
}
