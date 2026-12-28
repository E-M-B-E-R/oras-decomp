// file: src/main/unsorted/f_DllSecretBaseQR_00002C90__DllSecretBaseQR_0x00002C90.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllSecretBaseQR:0x00002C90 f_DllSecretBaseQR_00002C90
struct Unk_FadeColor {
    f32 r, g, b, a;
    Unk_FadeColor(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
struct Unk_QrStep { u8 pad_0[0xC0]; u32 next; };
extern "C" void f_DllSecretBaseQR_00000420(u32 screens, const Unk_FadeColor& color);
extern "C" u32 f_DllSecretBaseQR_00000428(u32, u32);
extern "C" u32 f_DllSecretBaseQR_00002C90(Unk_QrStep* me) {
    f_DllSecretBaseQR_00000420(2, Unk_FadeColor(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllSecretBaseQR_00000428(2, 8);
    me->next = 0xFF;
    return 6;
}
