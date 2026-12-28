// file: src/main/unsorted/f_DllUSSecretBase_00001C44__DllUSSecretBase_0x00001C44.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! DllUSSecretBase:0x00001C44 f_DllUSSecretBase_00001C44
struct Unk_Vec3 { f32 x, y, z; };
struct Unk_Placed { u8 pad_0[0x24]; Unk_Vec3 m_place; };
extern "C" void f_DllUSSecretBase_00001C44(Unk_Placed* self, const Unk_Vec3* place) {
    self->m_place = *place;
}
