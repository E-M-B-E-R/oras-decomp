// file: src/main/unsorted/sub_003CC994__0x003CC994.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x003CC994 sub_003CC994
struct Unk_Row { u8 pad_0[0x22]; u16 m_value; u8 pad_24[4]; };
extern "C" const Unk_Row data_005837DC[];
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u16 sub_003CC994(u32 row) {
    if (row >= 0xAE) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[row].m_value;
}
