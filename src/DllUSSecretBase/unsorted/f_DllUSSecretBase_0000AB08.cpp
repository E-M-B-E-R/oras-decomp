// file: src/main/unsorted/f_DllUSSecretBase_0000AB08__DllUSSecretBase_0x0000AB08.cpp
#include "types.h"
#include "Vec3.h"
// The names are guesses; the offsets are the game's.

//! DllUSSecretBase:0x0000AB08 f_DllUSSecretBase_0000AB08
struct Unk_ViewColor {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    Unk_ViewColor(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
struct Unk_ViewSpot {
    f32 x;
    f32 y;
};
struct Unk_SecretBaseView {
    u8 pad_0[0x5C];
    void* m_layouts;
    u8 pad_60[0x1C];
    u32 m_step;
    u8 pad_80[4];
    void* m_screen;
    void* m_cursor;
    void* m_menu;
    void* m_list;
    u8 pad_94[4];
    void* m_touch;
    u8 pad_9C[0x30];
    void* m_scroll;
};
extern "C" bool f_DllUSSecretBase_00000590();
extern "C" void f_DllUSSecretBase_00000598(void* a0, void* a1, u32 a2);
extern "C" void f_DllUSSecretBase_000005A0(void* a0, u32 a1);
extern "C" void f_DllUSSecretBase_000005A8(void* a0, void* a1, u32 a2);
extern "C" void f_DllUSSecretBase_000005B0(void* a0, u32 a1, u32 a2, f32 depth, const Unk_ViewColor* a3, u32 a4, u32 a5, u32 a6);
extern "C" void f_DllUSSecretBase_000005B8(void* a0, void* a1);
extern "C" void f_DllUSSecretBase_00000478(void* a0, Unk_ViewSpot* spot, f32* at);
extern "C" void f_DllUSSecretBase_000005C0(void* a0, f32 at);
extern "C" void f_DllUSSecretBase_0000AB08(Unk_SecretBaseView* self) {
    if (!f_DllUSSecretBase_00000590()) {
        return;
    }
    f_DllUSSecretBase_00000598(self->m_layouts, self->m_screen, 0);
    f_DllUSSecretBase_000005A0(self->m_layouts, 0);
    switch (self->m_step) {
    case 0:
        break;
    case 1: {
        if (self->m_menu != 0) {
            f_DllUSSecretBase_000005A8(self->m_menu, self->m_screen, 0);
        }
        Unk_ViewColor color(0.0f, 0.0f, 0.0f, 0.0f);
        f_DllUSSecretBase_000005B0(self->m_screen, 0, 0, 1.0f, &color, 1, 0, 0);
        f_DllUSSecretBase_000005B8(self->m_cursor, self->m_screen);
        Unk_ViewSpot spot;
        f32 at;
        f_DllUSSecretBase_00000478(self->m_touch, &spot, &at);
        if (self->m_scroll != 0) {
            f_DllUSSecretBase_000005C0(self->m_scroll, at);
        }
        break;
    }
    case 2:
    case 3:
        break;
    case 4:
        if (self->m_list != 0) {
            f_DllUSSecretBase_000005A8(self->m_list, self->m_screen, 0);
        }
        break;
    }
}
