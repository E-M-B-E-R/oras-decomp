// file: src/main/unsorted/f_DllLangSelect_00000E68__DllLangSelect_0x00000E68.cpp
// The same shape as DllPCMenu:0x0000158C with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_FadeColor {
    f32 r, g, b, a;
    Unk_FadeColor(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
struct Unk_PcStep { u8 pad_0[0x14]; u32 m_next; };
//! DllLangSelect:0x00000E68 f_DllLangSelect_00000E68 set=fpreg
extern "C" void f_DllLangSelect_00000270(u32 screens, const Unk_FadeColor& color);
extern "C" u32 f_DllLangSelect_00000278(u32, u32);
extern "C" u32 f_DllLangSelect_00000E68(Unk_PcStep* me, u32 next) {
    f_DllLangSelect_00000270(2, Unk_FadeColor(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllLangSelect_00000278(2, 8);
    me->m_next = next;
    return 2;
}
