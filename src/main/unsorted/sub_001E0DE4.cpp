// file: src/main/unsorted/sub_001E0DE4__0x001E0DE4.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001E0DE4 sub_001E0DE4
extern "C" void sub_00372374(s32 channel);
extern "C" void sub_001E0DE4() {
    for (s32 i = 1; i < 4; i++) {
        sub_00372374(i);
    }
}
