// file: src/main/unsorted/sub_002E0148__0x002E0148.cpp
// The same shape as 0x001F41FC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002E0148 sub_002E0148
extern "C" u32 sub_002E1640(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_002E0148(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_002E1640(self + 4, a1, a2, a3, a4);
}
