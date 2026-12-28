// file: src/main/unsorted/sub_003CC6F4__0x003CC6F4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003CC6F4 sub_003CC6F4
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const u16 data_00581F8E[];
extern "C" u16 sub_003CC6F4(u32 index) {
    if (index >= 30) {
        sub_0014EA9C(0, 0, 0);
        return 0xED;
    }
    return data_00581F8E[index];
}
