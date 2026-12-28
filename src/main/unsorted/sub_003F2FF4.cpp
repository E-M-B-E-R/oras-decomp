// file: src/main/unsorted/sub_003F2FF4__0x003F2FF4.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x003F2FF4 sub_003F2FF4
struct Unk_Vec3 { f32 x, y, z; };
struct Unk_Placed { u8 pad_0[0x12c]; Unk_Vec3 m_place; };
extern "C" void sub_003F2FF4(Unk_Placed* self, const Unk_Vec3* place) {
    self->m_place = *place;
}
