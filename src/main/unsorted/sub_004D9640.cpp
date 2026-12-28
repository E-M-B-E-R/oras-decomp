// file: src/main/unsorted/sub_004D9640__0x004D9640.cpp
#include "types.h"

//! 0x004D9640 sub_004D9640
extern "C" void sub_004D9EDC(void* me, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, f32 x, f32 y);
extern "C" void sub_004D9640(void* me, u32 a1, u32 a2, u32 a3, f32 x, f32 y, u32 a4, u32 a5, u32 a6) {
    sub_004D9EDC(me, a2, a6, a5, a4, a3, a1, y, x);
}
