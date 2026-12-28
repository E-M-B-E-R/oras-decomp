// file: src/main/unsorted/sub_004AADA8__0x004AADA8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AADA8 sub_004AADA8
struct Unk_Lazy { u8 unk_0[0x60]; u32 m_value; u8 unk_64; u8 m_ready; };
extern "C" void sub_00204FA4(Unk_Lazy* lazy, u8 ready);
extern "C" u32 sub_004AADA8(Unk_Lazy* lazy) {
    if (lazy->m_ready == 0) {
        sub_00204FA4(lazy, lazy->m_ready);
    }
    return lazy->m_value;
}
