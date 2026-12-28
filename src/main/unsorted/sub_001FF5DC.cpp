// file: src/main/unsorted/sub_001FF5DC__0x001FF5DC.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x001FF5DC sub_001FF5DC
extern "C" u32 data_0062B554;
extern "C" u32 data_0062B550;
extern "C" u32 sub_00200040(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_001FF978(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_001FF5DC(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    if (data_0062B554 != 0) {
        return sub_00200040(a0, a1, a2, a3, a4);
    }
    if (data_0062B550 != 0) {
        return sub_001FF978(a0, a1, a2, a3, a4);
    }
    return 0xE0810BF8;
}
