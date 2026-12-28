// file: src/main/unsorted/f_DllFieldEventFlash_000003AC.cpp
#include "types.h"

void* f_DllFieldEventFlash_000001D8(void* a0);  // import veneer, code.bin 0x001E838C
void f_DllFieldEventFlash_000001E0(void* a0);   // import veneer, code.bin 0x002FFAAC

// calls the 0x1D8 veneer and forwards its return value to the 0x1E0 veneer
//! DllFieldEventFlash:0x000003AC f_DllFieldEventFlash_000003AC
void f_DllFieldEventFlash_000003AC(void* a0) {
    f_DllFieldEventFlash_000001E0(f_DllFieldEventFlash_000001D8(a0));
}
