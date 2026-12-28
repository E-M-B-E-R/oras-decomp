// file: src/main/unsorted/sub_00168A8C__0x00168A8C.cpp
// The same shape as 0x003B2E4C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x00168A8C sub_00168A8C
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_00168A8C(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BC00(pokemon, 1)[0x14] = value;
    sub_00168DCC(pokemon);
}
