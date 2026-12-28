// file: src/main/unsorted/sub_0014F430__0x0014F430.cpp
// The same shape as 0x003B2E4C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x0014F430 sub_0014F430
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_0014F430(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BCFC(pokemon, 0)[0x31] = value;
    sub_00168DCC(pokemon);
}
