// file: src/main/unsorted/f_DllPssFavorite_00000624__DllPssFavorite_0x00000624.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllPssFavorite:0x00000624 f_DllPssFavorite_00000624
struct Unk_PressState { u8 pad_0[0x28]; u8 unk_28; };
struct Unk_PressOwner { u32 unk_0; void* unk_4; u8 pad_8[0x18]; Unk_PressState* unk_20; u8 unk_24; bool unk_25; };
extern "C" void f_DllPssFavorite_00000180(u32 a0, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllPssFavorite_00000188(void* a0, u32 a1);
static inline void Press(Unk_PressOwner* owner, u8 value) {
    owner->unk_25 = true;
    owner->unk_20->unk_28 = value;
    f_DllPssFavorite_00000188(owner->unk_4, 0);
}
extern "C" void f_DllPssFavorite_00000624(Unk_PressOwner* owner) {
    f_DllPssFavorite_00000180(0x60008, 0, -1, 0);
    Press(owner, 1);
}
