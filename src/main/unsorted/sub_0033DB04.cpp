// file: src/main/unsorted/sub_0033DB04__0x0033DB04.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0033DB04 sub_0033DB04
struct Unk_Rect { Unk_Rect(u32 w, u32 h) { Size(w, h); Move(0, 0); }
    void Size(u32 w, u32 h) { width = w; height = h; }
    void Move(u32 t, u32 l) { left = l; top = t; }
    u32 left, top, width, height; };
extern "C" void sub_0033D8E0(void* a, void* b, void* c, f32 x, f32 y, f32 z, f32 w, Unk_Rect rect);
extern "C" void sub_0033DB04(void* a, void* b, void* c, f32 w) {
    sub_0033D8E0(a, b, c, 0.0f, 0.0f, 0.0f, w, Unk_Rect(320, 240));
}
