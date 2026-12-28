// file: src/main/unsorted/sub_002907E8__0x002907E8.cpp
// The same code as 0x002905A0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002907E8 sub_002907E8
extern "C" u32 sub_0027FFF8(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_002907E8(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_0027FFF8(self + 0x18, a1, a2, a3, a4);
}
