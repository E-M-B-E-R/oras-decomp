// file: src/main/unsorted/sub_00290A0C__0x00290A0C.cpp
// The same code as 0x002905A0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00290A0C sub_00290A0C
extern "C" u32 sub_00286C34(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_00290A0C(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_00286C34(self + 0x18, a1, a2, a3, a4);
}
