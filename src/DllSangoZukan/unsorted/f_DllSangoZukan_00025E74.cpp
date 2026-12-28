// file: src/main/unsorted/f_DllSangoZukan_00025E74__DllSangoZukan_0x00025E74.cpp
#include "types.h"
// Names are guesses; only the offsets are known.
struct Unk_FadeColor {
    f32 r, g, b, a;
    Unk_FadeColor(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
struct Unk_PcStep { u8 pad_0[0x20]; u32 m_next; };
struct Unk_BoxStep { u8 pad_0[0x44]; u32 m_state; };
struct Unk_FadeDeletable { virtual ~Unk_FadeDeletable(); };
struct Unk_FadeMain {
    u8 pad_0[0x20];
    void* unk_20;
    void* unk_24;
    Unk_FadeDeletable* unk_28;
    Unk_FadeDeletable* unk_2C;
    u8 unk_30[4];
};
//! DllSangoZukan:0x00025E74 f_DllSangoZukan_00025E74
extern "C" void f_DllSangoZukan_00000BD0(void* a);
extern "C" void f_DllSangoZukan_00000308(u32 screens, const Unk_FadeColor& color);
extern "C" u32 f_DllSangoZukan_00025E74(Unk_FadeMain* self) {
    f_DllSangoZukan_00000BD0(self->unk_30);
    if (self->unk_2C) {
        delete self->unk_2C;
        self->unk_2C = 0;
    }
    if (self->unk_28) {
        delete self->unk_28;
        self->unk_28 = 0;
    }
    self->unk_24 = 0;
    self->unk_20 = 0;
    f_DllSangoZukan_00000308(2, Unk_FadeColor(0.0f, 0.0f, 0.0f, 1.0f));
    return 1;
}
