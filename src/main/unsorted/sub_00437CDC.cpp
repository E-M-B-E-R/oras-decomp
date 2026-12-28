// file: src/main/unsorted/sub_00437CDC__0x00437CDC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00437CDC sub_00437CDC
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Row22 { u8 m_kind; u8 unk_1[7]; u16 m_value; u8 unk_A[0xC]; };
extern "C" const Row22 data_00588B68[];
extern "C" u8 sub_00437CDC(u32 index) {
    if (index != 0 && index < 0x41) {
        return data_00588B68[index].m_kind;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
