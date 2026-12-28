// file: src/main/unsorted/sub_001FF574__0x001FF574.cpp
// The same code as 0x001FF50C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001FF574 sub_001FF574
extern "C" u32 data_0062B554;
extern "C" u32 data_0062B550;
extern "C" u32 sub_001FFFD0(u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FF908(u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FF574(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    if (data_0062B554 != 0) {
        return sub_001FFFD0(a0, a1, a2, a3, a4, a5);
    }
    if (data_0062B550 != 0) {
        return sub_001FF908(a0, a1, a2, a3, a4, a5);
    }
    return 0xE0810BF8;
}
