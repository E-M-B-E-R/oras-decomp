// file: src/main/unsorted/sub_003B36BC__0x003B36BC.cpp
// The same shape as 0x003B2E4C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x003B36BC sub_003B36BC
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_00176E84(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B36BC(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_00176E84(pokemon, 1)[0x2B] = value;
    sub_00168DCC(pokemon);
}
