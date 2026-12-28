// file: src/main/unsorted/sub_00152510__0x00152510.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00152510 sub_00152510 set=fpreg
struct Unk_Color { f32 r, g, b, a; };
static inline f32 Clamp(f32 value, f32 least, f32 most) {
    if (value > most) {
        return most;
    }
    if (value < least) {
        return least;
    }
    return value;
}
static inline u8 ToByte(f32 most, f32 value) { return (u8)(u32)(0.5f + Clamp(value, 0.0f, most) * 255.0f); }
extern "C" u32 sub_00152510(const Unk_Color* color) {
    u8 r = ToByte(1.0f, color->r);
    u8 g = ToByte(1.0f, color->g);
    u8 b = ToByte(1.0f, color->b);
    u8 a = ToByte(1.0f, color->a);
    return a << 24 | b << 16 | g << 8 | r;
}
