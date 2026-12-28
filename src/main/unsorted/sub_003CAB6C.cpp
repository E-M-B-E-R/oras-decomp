// file: src/main/unsorted/sub_003CAB6C__0x003CAB6C.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x003CAB6C sub_003CAB6C
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const u16 data_00581FCA[];
extern "C" u16 sub_003CAB6C(u32 index) {
    if (index >= 30) {
        sub_0014EA9C(0, 0, 0);
        return 0x35F;
    }
    return data_00581FCA[index];
}
