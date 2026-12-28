// file: src/main/unsorted/f_DllBattle_000CF320.cpp
#include "types.h"

// Guess: a small fade/volume state object; only offsets are from the game
struct Unk_FadeState {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    f32 unk_C;
};

extern "C" {
void f_DllBattle_00001EE8(u32, f32);
}

//! DllBattle:0x000CF320 f_DllBattle_000CF320
extern "C" void f_DllBattle_000CF320(Unk_FadeState* me) {
    f32 v = 0.75f;
    f_DllBattle_00001EE8(30, v);
    me->unk_C = v;
}
