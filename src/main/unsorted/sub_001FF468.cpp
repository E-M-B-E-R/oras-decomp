// file: src/main/unsorted/sub_001FF468__0x001FF468.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x001FF468 sub_001FF468
extern "C" u32 data_0062B554;
extern "C" u32 data_0062B550;
extern "C" u32 sub_001FFEA4(u32, u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FF7DC(u32, u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FF468(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    if (data_0062B554 != 0) {
        return sub_001FFEA4(a0, a1, a2, a3, a4, a5, a6);
    }
    if (data_0062B550 != 0) {
        return sub_001FF7DC(a0, a1, a2, a3, a4, a5, a6);
    }
    return 0xE0810BF8;
}
