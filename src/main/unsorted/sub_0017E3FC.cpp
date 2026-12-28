// file: src/main/unsorted/sub_0017E3FC__0x0017E3FC.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x0017E3FC sub_0017E3FC
extern "C" u8 data_00695D60[];
extern "C" u32 sub_001704D0(void*, u32, u32, u32);
static u32 Call(u32 a0, u32 a1, u32 size) { u32 from = a0; void* pool = data_00695D60; return sub_001704D0(pool, from, a1, size); }
extern "C" u32 sub_0017E3FC(u32 a0, u32 a1) { return Call(a0, a1, 0x1000); }
