// file: src/main/unsorted/sub_003A3618__0x003A3618.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x003A3618 sub_003A3618 set=fpreg
struct Unk_Globals {
    u8 pad_0[0x48];
    void* m_device;
};
extern "C" Unk_Globals data_006173F0;
extern "C" u8 data_005A4E24[];
extern "C" u8 data_005A4E34[];
extern "C" u8 data_005A4E64[];
extern "C" void sub_0017C064(void*, u32);
extern "C" void sub_0016DF6C(u8*, u32, u32);
extern "C" void sub_0017C2E0(void*, u32, u32);
extern "C" void sub_003A3618(u32 a0, u32 a1, u32 reset) {
    if (reset != 0) {
        sub_0017C064(data_006173F0.m_device, 1);
    }
    sub_0016DF6C(data_005A4E24, 0x10, 1);
    sub_0016DF6C(data_005A4E34, 0x30, 1);
    sub_0017C2E0(data_006173F0.m_device, a0, a1);
    sub_0016DF6C(data_005A4E64, 0x30, 1);
}
