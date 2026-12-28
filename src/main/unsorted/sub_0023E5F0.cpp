// file: src/main/unsorted/sub_0023E5F0__0x0023E5F0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0023E5F0 sub_0023E5F0
struct Unk_Globals { u8 pad_0[0x4C]; u32 unk_4C; u32 unk_50; u32 unk_54; u32 unk_58; };
extern "C" Unk_Globals data_00669D68;
struct Unk_Owner { u8 pad_0[0x158]; u32 unk_158; u32 unk_15C; u8 pad_160[0x174]; u32 unk_2D4; u32 unk_2D8; u32 unk_2DC; u32 unk_2E0; u32 unk_2E4; };
static void Clear(Unk_Globals* g) {
    g->unk_4C = 0;
    g->unk_50 = 0;
    g->unk_54 = 0;
    g->unk_58 = 0;
}
extern "C" void sub_0023E5F0(Unk_Owner* self) {
    self->unk_2D4 = 0;
    self->unk_2D8 = 0;
    self->unk_2DC = 0;
    self->unk_2E0 = 0;
    self->unk_2E4 = 0;
    self->unk_158 = 0;
    self->unk_15C = 0;
    Clear(&data_00669D68);
}
