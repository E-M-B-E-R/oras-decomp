// file: src/main/unsorted/sub_003B2E4C__0x003B2E4C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x003B2E4C sub_003B2E4C
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B2E4C(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BC00(pokemon, 1)[0x1a] = value;
    sub_00168DCC(pokemon);
}
