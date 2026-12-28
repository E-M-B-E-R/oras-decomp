// file: src/main/unsorted/f_DllBattle_000CF264.cpp
#include "types.h"

// Sets a rate of 0.85 for kind 0x14 and keeps it at +0xC (names are guesses).
struct Unk_Rated {
    u8 unk_0[0xC];
    f32 rate;
};

extern "C" void f_DllBattle_00001EE8(u32 kind, f32 rate);

//! DllBattle:0x000CF264 f_DllBattle_000CF264
extern "C" void f_DllBattle_000CF264(Unk_Rated* me) {
    f32 rate = 0.85f;
    f_DllBattle_00001EE8(0x14, rate);
    me->rate = rate;
}
