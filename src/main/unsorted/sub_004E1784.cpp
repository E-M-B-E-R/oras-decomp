// file: src/main/unsorted/sub_004E1784__0x004E1784.cpp
// The same code as 0x004E0B2C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004E1784 sub_004E1784
extern "C" u32 sub_004DDDF4(u32 a0, u32 a1, u32 a2, u32 a3, f32 s0, f32 s1, f32 s2, f32 s3, u32 a4, u32 a5, u32 a6, u32 a7);
static u32 Make(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 none, u32 one) {
    return sub_004DDDF4(a0, a1, a2, a3, 2.5714285f, 1.0f, 0.3f, 1.0f, a4, none, one, none);
}
extern "C" u32 sub_004E1784(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    return Make(a0, a1, a2, a3, a4, 0, 1);
}
