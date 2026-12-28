// file: src/main/unsorted/sub_004F0F7C__0x004F0F7C.cpp
// The same shape as 0x001F41FC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004F0F7C sub_004F0F7C
extern "C" u32 sub_001F7C00(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_004F0F7C(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_001F7C00(self + 4, a1, a2, a3, a4);
}
