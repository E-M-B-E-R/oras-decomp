// file: src/main/unsorted/f_DllPssAssistPower_00000938__DllPssAssistPower_0x00000938.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllPssAssistPower:0x00000938 f_DllPssAssistPower_00000938
struct Unk_PressState {
    u8 pad_0[0x10];
    u8 unk_10;
};
struct Unk_PressOwner {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x18];
    Unk_PressState* unk_28;
    u8 unk_2C;
    bool unk_2D;
};
extern "C" {
void f_DllPssAssistPower_00000368(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllPssAssistPower_00000370(void* a0, u32 a1);
}
static inline void Press(Unk_PressOwner* owner, u8 value) {
    owner->unk_2D = true;
    owner->unk_28->unk_10 = value;
    f_DllPssAssistPower_00000370(owner->unk_C, 0);
}
extern "C" void f_DllPssAssistPower_00000938(Unk_PressOwner* owner) {
    f_DllPssAssistPower_00000368(0x60008, 0, -1, 0);
    Press(owner, 3);
}
