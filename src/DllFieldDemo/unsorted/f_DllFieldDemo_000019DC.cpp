// file: src/main/unsorted/f_DllFieldDemo_000019DC__DllFieldDemo_0x000019DC.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllFieldDemo:0x000019DC f_DllFieldDemo_000019DC
extern "C" u32 f_DllFieldDemo_000003D8(u32 kind);
extern "C" bool f_DllFieldDemo_000019DC() {
    u32 state = f_DllFieldDemo_000003D8(1);
    return state == 3 || state == 4;
}
