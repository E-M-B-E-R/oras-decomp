// file: src/main/unsorted/sub_004CCFD8__0x004CCFD8.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x004CCFD8 sub_004CCFD8
struct PlaceHolder130 { u8 unk_0[0x130]; Vec3Like m_place; };
extern "C" void sub_004CCFD8(const PlaceHolder130* me, Vec3Like* out) {
    *out = me->m_place;
}
