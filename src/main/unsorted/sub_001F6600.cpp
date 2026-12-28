// file: src/main/unsorted/sub_001F6600__0x001F6600.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001F6600 sub_001F6600
typedef unsigned long long u64;
extern "C" u32 sub_004A7BAC(void* self);
extern "C" u32 sub_001F79BC(u32* session, u64 value);
extern "C" u32 sub_001F6600(void* self, u64 value) {
    u32 session = sub_004A7BAC(self);
    return sub_001F79BC(&session, value);
}
