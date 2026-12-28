// file: src/main/unsorted/sub_0014FB5C__0x0014FB5C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0014FB5C sub_0014FB5C
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_0014FB5C(void* pokemon, u16 value) {
    sub_00168E3C(pokemon);
    *reinterpret_cast<u16*>(sub_0016BC00(pokemon, 1)) = value;
    sub_00168DCC(pokemon);
}
