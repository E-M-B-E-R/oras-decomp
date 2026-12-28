// file: src/main/unsorted/f_DllGts_000188F0__DllGts_0x000188F0.cpp
// The same code as DllGts:0x0001C00C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllGts:0x000188F0 f_DllGts_000188F0
extern "C" void* f_DllGts_000004D4(void* a0, void* a1);
extern "C" void f_DllGts_00000E04(void* made, void* a1);
extern "C" void f_DllGts_000188F0(void* a0, void* a1, void* a2) {
    f_DllGts_00000E04(f_DllGts_000004D4(a0, a1), a2);
}
