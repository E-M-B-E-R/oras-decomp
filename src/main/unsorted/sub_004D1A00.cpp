// file: src/main/unsorted/sub_004D1A00__0x004D1A00.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004D1A00 sub_004D1A00
extern "C" u32 sub_003A7708(void* part, u32 id);
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" u32 sub_004D1A00(void* pokemon, u32 id) {
    sub_00168E3C(pokemon);
    u32 value = sub_003A7708(sub_0016BCFC(pokemon, 0), id);
    sub_00168DCC(pokemon);
    return value;
}
