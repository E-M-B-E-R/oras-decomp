// file: src/main/unsorted/f_DllGts_0000B990__DllGts_0x0000B990.cpp
// The same code as DllGts:0x0001C00C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllGts:0x0000B990 f_DllGts_0000B990
extern "C" void* f_DllGts_000004D4(void* a0, void* a1);
extern "C" void f_DllGts_000004F4(void* made, void* a1);
extern "C" void f_DllGts_0000B990(void* a0, void* a1, void* a2) {
    f_DllGts_000004F4(f_DllGts_000004D4(a0, a1), a2);
}
