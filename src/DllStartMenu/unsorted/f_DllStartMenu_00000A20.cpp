// file: src/main/unsorted/f_DllStartMenu_00000A20__DllStartMenu_0x00000A20.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllStartMenu:0x00000A20 f_DllStartMenu_00000A20
struct Unk_View {
    u8 pad_0[0x5c];
    void* unk_5C;
};
struct Unk_TitleMenu {
    u8 pad_0[0x18];
    Unk_View* unk_18;
    u8 pad_1C[0x39];
    s8 unk_55;
};
extern "C" void f_DllStartMenu_0000117C(Unk_View* view, u32 on);
extern "C" void f_DllStartMenu_000001B0(void* layout, u32 a1, u32 a2, s32 a3);
extern "C" void f_DllStartMenu_00000188(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllStartMenu_00000A20(Unk_TitleMenu* self) {
    f_DllStartMenu_0000117C(self->unk_18, 0);
    f_DllStartMenu_000001B0(self->unk_18->unk_5C, 0, 0x3e, self->unk_55);
    f_DllStartMenu_00000188(0x60065, 0, -1, 0);
}
