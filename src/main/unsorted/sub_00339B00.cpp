// file: src/main/unsorted/sub_00339B00__0x00339B00.cpp
// The same shape as 0x001E0DE4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00339B00 sub_00339B00
extern "C" void sub_0050B498(s32 channel);
extern "C" void sub_00339B00() {
    for (s32 i = 0; i < 4; i++) {
        sub_0050B498(i);
    }
}
