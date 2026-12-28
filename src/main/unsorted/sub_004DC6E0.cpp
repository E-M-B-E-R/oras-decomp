// file: src/main/unsorted/sub_004DC6E0__0x004DC6E0.cpp
// The same shape as 0x004DC378 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
//! 0x004DC6E0 sub_004DC6E0
struct PlaceHolder { u8 unk_0[0x858]; Vec3Like m_place; };
extern "C" void sub_004DC6E0(const PlaceHolder* me, Vec3Like* out) {
    *out = me->m_place;
}
