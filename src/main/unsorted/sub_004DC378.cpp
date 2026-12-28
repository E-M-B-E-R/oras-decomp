// file: src/main/unsorted/sub_004DC378__0x004DC378.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x004DC378 sub_004DC378
struct PlaceHolder { u8 unk_0[0x84C]; Vec3Like m_place; };
extern "C" void sub_004DC378(const PlaceHolder* me, Vec3Like* out) {
    *out = me->m_place;
}
