// file: src/main/unsorted/f_DllBox_00012420__DllBox_0x00012420.cpp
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
//! DllBox:0x00012420 f_DllBox_00012420 set=fpreg
extern "C" void f_DllBox_00000598(u32 screens, const Unk_FadeColor& color);
extern "C" void f_DllBox_000005A0(u32, u32);
extern "C" u32 f_DllBox_00012420(Unk_BoxStep* me, u32 state) {
    f_DllBox_00000598(2, Unk_FadeColor(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllBox_000005A0(2, 8);
    me->m_state = state;
    return 2;
}
