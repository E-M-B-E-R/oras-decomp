// file: src/main/unsorted/f_DllStartMenu_00000480__DllStartMenu_0x00000480.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllStartMenu:0x00000480 f_DllStartMenu_00000480
struct Unk_Answer {
    u8 pad_0[2];
    u8 unk_2;
};
struct Unk_TitleMenu {
    u8 pad_0[4];
    Unk_Answer* unk_4;
    u8 pad_8[0x10];
    void* unk_18;
    u8 pad_1C[0x18];
    u8 unk_34;
};
extern "C" void f_DllStartMenu_00000180(void* view, u8 on);
extern "C" void f_DllStartMenu_00000188(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllStartMenu_00000480(Unk_TitleMenu* self) {
    f_DllStartMenu_00000180(self->unk_18, 0);
    self->unk_34 = 1;
    self->unk_4->unk_2 = 1;
    f_DllStartMenu_00000188(0x60065, 0, -1, 0);
}
