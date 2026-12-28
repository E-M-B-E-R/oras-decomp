// file: src/main/unsorted/f_DllStartMenu_00001638.cpp
#include "types.h"

// Layout is a guess: a pair of pointers at +0x58.
struct Unk_StartMenuPair {
    void* unk_0;
    void* unk_4;
};

struct Unk_StartMenu {
    u8 pad_0[0x58];
    Unk_StartMenuPair unk_58;
};

extern "C" void f_DllStartMenu_000003D0(void*, void*, u32);

//! DllStartMenu:0x00001638 f_DllStartMenu_00001638
extern "C" void f_DllStartMenu_00001638(Unk_StartMenu* self) {
    f_DllStartMenu_000003D0(self->unk_58.unk_4, self->unk_58.unk_0, 0);
    Unk_StartMenuPair* pair = &self->unk_58;
    f_DllStartMenu_000003D0(pair->unk_4, pair->unk_0, 1);
}
