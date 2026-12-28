// file: src/main/unsorted/f_DllFieldDemo_00001D10__DllFieldDemo_0x00001D10.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllFieldDemo:0x00001D10 f_DllFieldDemo_00001D10
extern "C" u32 f_DllFieldDemo_000003D8(u32 kind);
extern "C" bool f_DllFieldDemo_00001D10() {
    return f_DllFieldDemo_000003D8(1) == 2;
}
