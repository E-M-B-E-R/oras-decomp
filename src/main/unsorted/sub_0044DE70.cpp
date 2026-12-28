// file: src/main/unsorted/sub_0044DE70__0x0044DE70.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0044DE70 sub_0044DE70
struct Unk_Global { u32 unk_0; void* m_player; };
extern "C" Unk_Global data_005F4F88;
extern "C" void sub_0044C330(void* player, u32 a, u32 b, u32 c);
extern "C" void sub_0044BB10(void* player, u32 a);
extern "C" void sub_0044C0D0(void* player);
extern "C" void sub_0044DE70() {
    sub_0044C330(data_005F4F88.m_player, 0, 0, 1);
    sub_0044BB10(data_005F4F88.m_player, 0);
    sub_0044C0D0(data_005F4F88.m_player);
}
