// file: src/main/unsorted/sub_00414990__0x00414990.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x00414990 sub_00414990
struct Unk_TextCache { u8 copied; u8 pad_1[2]; u8 counted; u8 pad_4[8]; u32 count; };
extern "C" Unk_TextCache data_0062AC90;
extern "C" const u16* data_0062AC7C;
extern "C" u16 data_0068DDF4[];
extern "C" const u16 data_005B0870[];
extern "C" void sub_001003CC(u16* to, const u16* from);
extern "C" void sub_00102DEC(u16* to, const u16* from);
extern "C" u32 sub_001003E8(const u16* text);
extern "C" u32 sub_00414990() {
    if (!data_0062AC90.counted) {
        if (!data_0062AC90.copied) {
            sub_001003CC(data_0068DDF4, data_0062AC7C);
            sub_00102DEC(data_0068DDF4, data_005B0870);
            data_0062AC90.copied = 1;
        }
        data_0062AC90.count = sub_001003E8(data_0068DDF4);
        data_0062AC90.counted = 1;
    }
    return data_0062AC90.count;
}
