// file: src/main/unsorted/sub_003B38E4__0x003B38E4.cpp
// The same code as 0x003B2E4C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x003B38E4 sub_003B38E4
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B38E4(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BCFC(pokemon, 1)[0x1a] = value;
    sub_00168DCC(pokemon);
}
