// file: src/main/unsorted/f_DllPCMenu_0000158C__DllPCMenu_0x0000158C.cpp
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
//! DllPCMenu:0x0000158C f_DllPCMenu_0000158C set=fpreg
extern "C" void f_DllPCMenu_000002C8(u32 screens, const Unk_FadeColor& color);
extern "C" u32 f_DllPCMenu_000002D0(u32, u32);
extern "C" u32 f_DllPCMenu_0000158C(Unk_PcStep* me, u32 next) {
    f_DllPCMenu_000002C8(2, Unk_FadeColor(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllPCMenu_000002D0(2, 8);
    me->m_next = next;
    return 2;
}
