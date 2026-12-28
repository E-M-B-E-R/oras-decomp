// file: src/main/unsorted/sub_003CCB74__0x003CCB74.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003CCB74 sub_003CCB74
struct Unk_Row { u8 pad_0[0xF]; u8 m_kind; u8 pad_10[0x18]; };
extern "C" const Unk_Row data_005837DC[];
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" bool sub_003CCB74(u32 row) {
    if (row >= 0xAE) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[row].m_kind == 2;
}
