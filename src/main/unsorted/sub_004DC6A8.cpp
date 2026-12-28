// file: src/main/unsorted/sub_004DC6A8__0x004DC6A8.cpp
// The same shape as 0x004CCFD8 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
//! 0x004DC6A8 sub_004DC6A8
struct PlaceHolder130 { u8 unk_0[0x870]; Vec3Like m_place; };
extern "C" void sub_004DC6A8(const PlaceHolder130* me, Vec3Like* out) {
    *out = me->m_place;
}
