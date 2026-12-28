// file: src/main/unsorted/sub_00200440__0x00200440.cpp
// The same code as 0x001FF5DC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00200440 sub_00200440
extern "C" u32 data_0062B554;
extern "C" u32 data_0062B550;
extern "C" u32 sub_00200340(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_001FFC78(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_00200440(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    if (data_0062B554 != 0) {
        return sub_00200340(a0, a1, a2, a3, a4);
    }
    if (data_0062B550 != 0) {
        return sub_001FFC78(a0, a1, a2, a3, a4);
    }
    return 0xE0810BF8;
}
