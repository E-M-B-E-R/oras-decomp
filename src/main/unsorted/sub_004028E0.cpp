// file: src/main/unsorted/sub_004028E0__0x004028E0.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x004028E0 sub_004028E0
struct Unk_Vec3 { f32 x, y, z; };
struct Unk_Placed { u8 pad_0[0x8c]; Unk_Vec3 m_place; };
extern "C" void sub_004028E0(Unk_Placed* self, const Unk_Vec3* place) {
    self->m_place = *place;
}
