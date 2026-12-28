// file: src/main/unsorted/sub_003B3874__0x003B3874.cpp
// The same shape as 0x003B2E4C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x003B3874 sub_003B3874
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_00176E84(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B3874(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_00176E84(pokemon, 1)[0x2E] = value;
    sub_00168DCC(pokemon);
}
