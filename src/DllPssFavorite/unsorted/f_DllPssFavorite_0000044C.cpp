// file: src/main/unsorted/f_DllPssFavorite_0000044C__DllPssFavorite_0x0000044C.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllPssFavorite:0x0000044C f_DllPssFavorite_0000044C
struct Unk_PressState {
    u8 pad_0[0x28];
    u8 unk_28;
};
struct Unk_PressOwner {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x18];
    Unk_PressState* unk_20;
    u8 unk_24;
    bool unk_25;
};
extern "C" {
void f_DllPssFavorite_00000180(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllPssFavorite_00000188(void* a0, u32 a1);
}
static inline void Press(Unk_PressOwner* owner, u8 value) {
    owner->unk_25 = true;
    owner->unk_20->unk_28 = value;
    f_DllPssFavorite_00000188(owner->unk_4, 0);
}
extern "C" void f_DllPssFavorite_0000044C(Unk_PressOwner* owner) {
    f_DllPssFavorite_00000180(0x60003, 0, -1, 0);
    Press(owner, 0);
}
