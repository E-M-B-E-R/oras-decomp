// file: src/main/unsorted/sub_003A378C__0x003A378C.cpp
// The same code as 0x003A3618, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003A378C sub_003A378C set=fpreg
struct Unk_Globals {
    u8 pad_0[0x48];
    void* m_device;
};
extern "C" Unk_Globals data_006173F0;
extern "C" u8 data_005A4E94[];
extern "C" u8 data_005A4EA4[];
extern "C" u8 data_005A4ED4[];
extern "C" void sub_0017C064(void*, u32);
extern "C" void sub_0016DF6C(u8*, u32, u32);
extern "C" void sub_0017C2E0(void*, u32, u32);
extern "C" void sub_003A378C(u32 a0, u32 a1, u32 reset) {
    if (reset != 0) {
        sub_0017C064(data_006173F0.m_device, 1);
    }
    sub_0016DF6C(data_005A4E94, 0x10, 1);
    sub_0016DF6C(data_005A4EA4, 0x30, 1);
    sub_0017C2E0(data_006173F0.m_device, a0, a1);
    sub_0016DF6C(data_005A4ED4, 0x30, 1);
}
