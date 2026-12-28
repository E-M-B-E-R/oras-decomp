// file: src/main/unsorted/f_DllHeading_00006E8C__DllHeading_0x00006E8C.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllHeading:0x00006E8C f_DllHeading_00006E8C
struct Unk_HeadingMenu;
extern "C" {
u32 f_DllHeading_00000660(u32 sound);
void f_DllHeading_00000658(u32 time, u32 a1, f32 volume);
void f_DllHeading_000005C0(void* layout);
void f_DllHeading_000050DC(void* a0);
void f_DllHeading_00001778(Unk_HeadingMenu* menu, void* a1, void* a2, void* a3);
void f_DllHeading_00004AE8(void* a0);
void f_DllHeading_00004E1C(void* a0);
void f_DllHeading_00008890(void* a0);
void f_DllHeading_00000280(void* anime, void* layout, u32 id);
void f_DllHeading_00000288(void* anime, void* layout, u32 id);
}
struct Unk_HeadingMenu {
    void Update(void* a1, void* a2, void* a3) {
        Unk_HeadingMenu* menu = this;
        if (unk_18 == 0) {
            f_DllHeading_00001778(menu, a1, a2, a3);
        }
        f_DllHeading_000005C0(unk_10);
    }
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[4];
    u8 unk_18;
};
struct Unk_HeadingLayout {
    u8 pad_0[0xc];
    void* unk_C;
};
struct Unk_HeadingBack {
    void Update() {
        f_DllHeading_00008890(this);
        f_DllHeading_000005C0(unk_10);
    }
    u8 pad_0[0x10];
    void* unk_10;
};
struct Unk_HeadingGuide {
    void Update() {
        f_DllHeading_00000280(unk_4, unk_10, 0x76);
        f_DllHeading_00000280(unk_4, unk_10, 0x87);
    }
    void Close() {
        f_DllHeading_00000288(unk_4, unk_10, 0x76);
        f_DllHeading_00000288(unk_4, unk_10, 0x87);
        unk_1C = 0;
    }
    u8 pad_0[4];
    u8 unk_4[0xc];
    void* unk_10;
    u8 pad_14[8];
    u8 unk_1C;
};
struct Unk_HeadingScene {
    u8 pad_0[0xa8];
    void* unk_A8;
    Unk_HeadingBack* unk_AC;
    Unk_HeadingGuide* unk_B0;
    u8 pad_B4[4];
    void* unk_B8;
    u8 pad_BC[4];
    Unk_HeadingMenu* unk_C0;
    void* unk_C4;
    Unk_HeadingLayout* unk_C8;
};
extern "C" u32 f_DllHeading_00006E8C(Unk_HeadingScene* self) {
    if (f_DllHeading_00000660(0x20002)) {
        f_DllHeading_00000658(0x400, 0, 0.0f);
    }
    f_DllHeading_000005C0(self->unk_C8->unk_C);
    f_DllHeading_000050DC(self->unk_B8);
    self->unk_C0->Update(self->unk_B8, self->unk_C4, self->unk_A8);
    f_DllHeading_00004AE8(self->unk_C4);
    f_DllHeading_00004E1C(self->unk_A8);
    self->unk_AC->Update();
    self->unk_B0->Update();
    if (self->unk_C0->unk_18 != 1) {
        return 1;
    }
    self->unk_B0->Close();
    return 2;
}
