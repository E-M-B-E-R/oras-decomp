// file: src/main/unsorted/sub_004F03E8__0x004F03E8.cpp
// The same code as 0x001F41FC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004F03E8 sub_004F03E8
extern "C" u32 sub_0027FFF8(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_004F03E8(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_0027FFF8(self + 8, a1, a2, a3, a4);
}
