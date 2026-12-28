// file: src/main/unsorted/sub_004DC6FC__0x004DC6FC.cpp
// The same shape as 0x004DC378 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
//! 0x004DC6FC sub_004DC6FC
struct PlaceHolder { u8 unk_0[0x864]; Vec3Like m_place; };
extern "C" void sub_004DC6FC(const PlaceHolder* me, Vec3Like* out) {
    *out = me->m_place;
}
