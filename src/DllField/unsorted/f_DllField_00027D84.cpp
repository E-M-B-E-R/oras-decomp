// file: src/main/unsorted/f_DllField_00027D84.cpp
#include "types.h"

// Guessed layout: a 3-component float vector.
struct Vec3_27D84 {
    f32 x;
    f32 y;
    f32 z;
};

// A vector of the executable at code.bin 0x00672DA0 (its meaning is a guess: a start value).
extern "C" const Vec3_27D84 data_00672DA0;

// Guessed layout; only the offsets are the game's.
struct Obj_27D84 {
    u8 unk_0[4];
    u8 unk_4;
    u8 unk_5[0x1B];
    Vec3_27D84 unk_20;
    Vec3_27D84 unk_2C;
    u32 unk_38;
    u32 unk_3C;
};

// Sets the kind byte, both vectors to the executable's start vector and clears two words.
//! DllField:0x00027D84 f_DllField_00027D84
extern "C" void f_DllField_00027D84(Obj_27D84* o, u8 kind) {
    o->unk_4 = kind;
    o->unk_2C = data_00672DA0;
    o->unk_20 = o->unk_2C;
    o->unk_3C = 0;
    o->unk_38 = 0;
}
