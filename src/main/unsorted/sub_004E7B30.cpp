// file: src/main/unsorted/sub_004E7B30__0x004E7B30.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004E7B30 sub_004E7B30
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Row8 { u8 unk_0[4]; u8 m_value; u8 unk_5[3]; };
struct RowOwner { const Row8* m_rows; };
extern "C" u8 sub_004E7B30(const RowOwner* me, u32 number) {
    if (number != 0) {
        return me->m_rows[number - 1].m_value;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
