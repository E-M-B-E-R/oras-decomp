// file: src/main/unsorted/sub_002004C8__0x002004C8.cpp
// The same code as 0x001FF5DC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002004C8 sub_002004C8
extern "C" u32 data_0062B554;
extern "C" u32 data_0062B550;
extern "C" u32 sub_002003E4(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_001FFD1C(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_002004C8(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    if (data_0062B554 != 0) {
        return sub_002003E4(a0, a1, a2, a3, a4);
    }
    if (data_0062B550 != 0) {
        return sub_001FFD1C(a0, a1, a2, a3, a4);
    }
    return 0xE0810BF8;
}
