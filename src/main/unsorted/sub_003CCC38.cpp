// file: src/main/unsorted/sub_003CCC38__0x003CCC38.cpp
// The same shape as 0x003B6FFC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003CCC38 sub_003CCC38
extern "C" const u16 data_0058537C[0xD];
extern "C" bool sub_003CCC38(u32 number) {
    for (u32 i = 0; i < 0xD; i++) {
        if (data_0058537C[i] == number) {
            return true;
        }
    }
    return false;
}
