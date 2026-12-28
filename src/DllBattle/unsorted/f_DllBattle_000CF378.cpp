// file: src/main/unsorted/f_DllBattle_000CF378.cpp
#include "types.h"

// Guess: a small fade/volume state object; only offsets are from the game
struct Unk_FadeState {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    f32 unk_C;
};
//! DllBattle:0x000CF378 f_DllBattle_000CF378
extern "C" void f_DllBattle_000CF378(Unk_FadeState* me) {
    me->unk_0 = 0;
    me->unk_1 = 0;
    me->unk_4 = 0;
    me->unk_8 = 0;
    me->unk_C = 1.0f;
}
