// file: src/main/unsorted/f_DllSparring_00017368__DllSparring_0x00017368.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! DllSparring:0x00017368 f_DllSparring_00017368
struct Unk_Vec3 { f32 x, y, z; };
struct Unk_Actor { u8 pad_0[0x40]; Unk_Vec3 m_value; };
extern "C" void f_DllSparring_00017368(Unk_Vec3* out, const Unk_Actor* self) {
    *out = self->m_value;
}
