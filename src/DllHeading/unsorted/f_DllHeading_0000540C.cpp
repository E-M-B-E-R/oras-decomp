// file: src/main/unsorted/f_DllHeading_0000540C__DllHeading_0x0000540C.cpp
#include "types.h"
// What the start of the game shows. Names are guesses.
struct Unk_Shared {
    u8 pad_0[0x44];
    void* unk_44;
    u8 pad_48[4];
    u32* m_level;
};
struct Unk_Start {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_Shared* m_shared;
    void* m_layout;
    void* m_resource;
    bool unk_18;
    s32 unk_1C;
};
extern "C" {
void f_DllHeading_00000288(void* a, void* layout, u32 pane);
void f_DllHeading_00000440(void* a, void* layout, u32 pane, void* text, u32 line);
}
//! DllHeading:0x0000540C f_DllHeading_0000540C
extern "C" void f_DllHeading_0000540C(Unk_Start* self) {
    self->unk_18 = false;
    self->unk_1C = -1;
    f_DllHeading_00000288(&self->unk_4, self->m_layout, 6);
    f_DllHeading_00000288(&self->unk_4, self->m_layout, 0x13);
    void* text = self->m_shared->unk_44;
    f_DllHeading_00000288(&self->unk_4, self->m_layout, 7);
    if (*self->m_shared->m_level == 3) {
        f_DllHeading_00000440(&self->unk_4, self->m_layout, 7, text, 0x34);
    } else {
        f_DllHeading_00000440(&self->unk_4, self->m_layout, 7, text, 0x33);
    }
    f_DllHeading_00000440(&self->unk_4, self->m_layout, 0x1E, text, 0x36);
    f_DllHeading_00000440(&self->unk_4, self->m_layout, 0x20, text, 0x37);
}
