// file: src/main/unsorted/sub_0029E238__0x0029E238.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0029E238 sub_0029E238
struct Unk_Pair { u64 unk_0; u64 unk_8; u64 unk_10; };
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_0029E238(void* message, const Unk_Pair* value) {
    sub_001797E4(message, &value->unk_8, 8);
    sub_001797E4(message, &value->unk_10, 8);
}
