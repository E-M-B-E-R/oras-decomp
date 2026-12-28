// file: src/main/unsorted/f_DllBattleVideoPlayer_0000C338__DllBattleVideoPlayer_0x0000C338.cpp
// The same shape as DllPCMenu:0x0000158C with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_FadeColor {
    f32 r, g, b, a;
    Unk_FadeColor(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
struct Unk_PcStep { u8 pad_0[0x28]; u32 m_next; };
//! DllBattleVideoPlayer:0x0000C338 f_DllBattleVideoPlayer_0000C338 set=fpreg
extern "C" void f_DllBattleVideoPlayer_00000818(u32 screens, const Unk_FadeColor& color);
extern "C" u32 f_DllBattleVideoPlayer_00000820(u32, u32);
extern "C" u32 f_DllBattleVideoPlayer_0000C338(Unk_PcStep* me, u32 next) {
    f_DllBattleVideoPlayer_00000818(2, Unk_FadeColor(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllBattleVideoPlayer_00000820(2, 8);
    me->m_next = next;
    return 2;
}
