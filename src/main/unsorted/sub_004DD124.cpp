// file: src/main/unsorted/sub_004DD124__0x004DD124.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x004DD124 sub_004DD124
struct Unk_Vec3 { f32 x, y, z; };
struct Unk_Matrix { f32 m[3][3]; };
struct Unk_Camera { u8 pad_0[0x1C]; Unk_Vec3 place; u8 pad_28[0xC0]; u16 mode; };
extern "C" void sub_003EF460(Unk_Camera* self, Unk_Matrix* out);
extern "C" void sub_00195BC0(Unk_Vec3* out, const Unk_Matrix* by, const Unk_Vec3* from);
extern "C" void sub_004DD124(Unk_Camera* self, Unk_Vec3* out) {
    if (out == 0) {
        return;
    }
    *out = self->place;
    if (self->mode == 1) {
        Unk_Matrix turn;
        sub_003EF460(self, &turn);
        sub_00195BC0(out, &turn, out);
    }
}
