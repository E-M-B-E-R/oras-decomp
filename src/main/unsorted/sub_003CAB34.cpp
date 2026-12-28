// file: src/main/unsorted/sub_003CAB34__0x003CAB34.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003CAB34 sub_003CAB34
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const u16 data_00581F52[];
extern "C" u16 sub_003CAB34(u32 index) {
    if (index >= 30) {
        sub_0014EA9C(0, 0, 0);
        return 0xE9;
    }
    return data_00581F52[index];
}
