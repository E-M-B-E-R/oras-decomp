// file: src/main/unsorted/sub_003B6FFC__0x003B6FFC.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003B6FFC sub_003B6FFC
extern "C" const u16 data_005A695C[0x43];
extern "C" bool sub_003B6FFC(u32 number) {
    for (u32 i = 0; i < 0x43; i++) {
        if (data_005A695C[i] == number) {
            return true;
        }
    }
    return false;
}
