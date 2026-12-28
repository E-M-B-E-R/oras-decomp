// file: src/main/unsorted/f_DllStartMenu_00000900__DllStartMenu_0x00000900.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllStartMenu:0x00000900 f_DllStartMenu_00000900
struct Unk_TitleMenu {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x1c];
    u32 unk_38;
};
extern "C" void f_DllStartMenu_00000180(void* view, u8 on);
extern "C" void f_DllStartMenu_00000188(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllStartMenu_00000900(Unk_TitleMenu* self, u32 item) {
    self->unk_38 = item + 7;
    switch (item) {
        case 0:
        case 1:
            f_DllStartMenu_00000188(0x60066, 0, -1, 0);
            f_DllStartMenu_00000180(self->unk_18, 0);
            break;
        case 2:
        case 3:
            f_DllStartMenu_00000188(0x60066, 0, -1, 0);
            f_DllStartMenu_00000180(self->unk_18, 0);
            break;
    }
}
