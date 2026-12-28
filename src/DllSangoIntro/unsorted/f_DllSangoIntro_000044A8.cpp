// file: src/main/unsorted/f_DllSangoIntro_000044A8__DllSangoIntro_0x000044A8.cpp
#include "types.h"
//! DllSangoIntro:0x000044A8 f_DllSangoIntro_000044A8
// Shows the panes of the page that asks about the sound and starts its animations. Names are guesses.
struct Unk_Pane {
    u8 pad_0[0xB7];
    u8 flags;  // bit 0: shown
};
struct Unk_SaveOwner { u8** data; };
struct Unk_Holder {
    u8 pad_0[0x10];
    u8** data;
};
struct Unk_Page {
    u8 pad_0[0x18];
    Unk_Holder* holder;
    u8 pad_1C[0x28];
    void* ready;
    u8 pad_48[0x2C];
    void* layout;
};
extern "C" {
Unk_Pane* f_DllSangoIntro_00000438(void* layout, u32 pane);
u8 f_DllSangoIntro_000003E0(void* settings);
void f_DllSangoIntro_00000450(void* layout, u32 index, u32 frame);
void f_DllSangoIntro_00000458(void* layout, u32 index, u32 on);
f32 f_DllSangoIntro_000004D0(void* layout, u32 index);
void f_DllSangoIntro_00000460(void* layout, u32 index, f32 frame);
bool f_DllSangoIntro_00000440(void* layout, u32 index);
}
static inline void Show(Unk_Page* page, u32 pane, bool on) {
    Unk_Pane* shown = f_DllSangoIntro_00000438(page->layout, pane);
    u8 others = shown->flags & 0xFE;
    shown->flags = on ? others | 1 : others;
}
static inline void Restart(Unk_Page* page, u8 index) {
    f_DllSangoIntro_00000450(page->layout, index, 0);
    f_DllSangoIntro_00000458(page->layout, index, 1);
}
extern "C" void f_DllSangoIntro_000044A8(Unk_Page* page) {
    if (page->ready == 0) {
        return;
    }
    Show(page, 0x25, true);
    Show(page, 0x10, false);
    Show(page, 0x13, false);
    Show(page, 0x14, true);
    Show(page, 0x47, false);
    if (f_DllSangoIntro_000003E0(*page->holder->data + 0x129A0) == 0) {
        Restart(page, 9);
    } else {
        Restart(page, 0xB);
    }
    Restart(page, 6);
    Restart(page, 7);
    f_DllSangoIntro_00000460(page->layout, 6, f_DllSangoIntro_000004D0(page->layout, 6) - 1.0f);
    f_DllSangoIntro_00000460(page->layout, 7, f_DllSangoIntro_000004D0(page->layout, 7) - 1.0f);
    Restart(page, 8);
    if (!f_DllSangoIntro_00000440(page->layout, 0xD)) {
        f_DllSangoIntro_00000450(page->layout, 0xD, 0);
        f_DllSangoIntro_00000458(page->layout, 0xD, 1);
    }
    Show(page, 0x59, false);
}
