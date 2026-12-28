// file: src/main/unsorted/sub_001FF738__0x001FF738.cpp
// The same code as 0x001FF468, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001FF738 sub_001FF738
extern "C" u32 data_0062B554;
extern "C" u32 data_0062B550;
extern "C" u32 sub_0020012C(u32, u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FFA64(u32, u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FF738(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    if (data_0062B554 != 0) {
        return sub_0020012C(a0, a1, a2, a3, a4, a5, a6);
    }
    if (data_0062B550 != 0) {
        return sub_001FFA64(a0, a1, a2, a3, a4, a5, a6);
    }
    return 0xE0810BF8;
}
