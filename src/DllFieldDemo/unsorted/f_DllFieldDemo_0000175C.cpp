// file: src/main/unsorted/f_DllFieldDemo_0000175C__DllFieldDemo_0x0000175C.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllFieldDemo:0x0000175C f_DllFieldDemo_0000175C
extern "C" u32 f_DllFieldDemo_000003D8(u32 kind);
extern "C" bool f_DllFieldDemo_0000175C() {
    u32 state = f_DllFieldDemo_000003D8(1);
    return state == 0 || state == 1;
}
