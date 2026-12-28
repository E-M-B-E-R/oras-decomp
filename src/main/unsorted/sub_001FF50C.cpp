// file: src/main/unsorted/sub_001FF50C__0x001FF50C.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x001FF50C sub_001FF50C
extern "C" u32 data_0062B554;
extern "C" u32 data_0062B550;
extern "C" u32 sub_001FFF60(u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FF898(u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_001FF50C(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    if (data_0062B554 != 0) {
        return sub_001FFF60(a0, a1, a2, a3, a4, a5);
    }
    if (data_0062B550 != 0) {
        return sub_001FF898(a0, a1, a2, a3, a4, a5);
    }
    return 0xE0810BF8;
}
