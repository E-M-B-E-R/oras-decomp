// file: src/main/unsorted/sub_001E8798__0x001E8798.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x001E8798 sub_001E8798
extern "C" u32 sub_00145334(void* to, const void* from, u32 size);
extern "C" u32 sub_001E8798(const void* from, void* to) { return sub_00145334(to, from, 0x25c); }
