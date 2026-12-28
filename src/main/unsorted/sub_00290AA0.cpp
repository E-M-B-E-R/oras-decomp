// file: src/main/unsorted/sub_00290AA0__0x00290AA0.cpp
// The same code as 0x002905A0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00290AA0 sub_00290AA0
extern "C" u32 sub_002837B0(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_00290AA0(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_002837B0(self + 0x18, a1, a2, a3, a4);
}
