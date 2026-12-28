// file: src/main/unsorted/sub_00168D70__0x00168D70.cpp
// The same shape as 0x003B2E4C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x00168D70 sub_00168D70
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_00168D70(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BCFC(pokemon, 1)[0x2F] = value;
    sub_00168DCC(pokemon);
}
