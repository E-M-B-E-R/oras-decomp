// file: src/main/unsorted/sub_001FC49C__0x001FC49C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001FC49C sub_001FC49C
extern "C" u8 data_0066E760[];
extern "C" u32 sub_001704D0(void*, u32, u32, u32);
static u32 Call(u32 a0, u32 a1, u32 size) { u32 from = a0; void* pool = data_0066E760; return sub_001704D0(pool, from, a1, size); }
extern "C" u32 sub_001FC49C(u32 a0, u32 a1) { return Call(a0, a1, 0); }
