// file: src/main/unsorted/f_DllGts_00012D44__DllGts_0x00012D44.cpp
// The same code as DllGts:0x0001C00C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllGts:0x00012D44 f_DllGts_00012D44
extern "C" void* f_DllGts_000004D4(void* a0, void* a1);
extern "C" void f_DllGts_000004F4(void* made, void* a1);
extern "C" void f_DllGts_00012D44(void* a0, void* a1, void* a2) {
    f_DllGts_000004F4(f_DllGts_000004D4(a0, a1), a2);
}
