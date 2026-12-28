// file: src/main/unsorted/sub_004A9FA8__0x004A9FA8.cpp
// The same shape as 0x001E8798 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004A9FA8 sub_004A9FA8
extern "C" u32 sub_00300CDC(void* to, const void* from, u32 size);
extern "C" u32 sub_004A9FA8(const void* from, void* to) { return sub_00300CDC(to, from, 0x70); }
