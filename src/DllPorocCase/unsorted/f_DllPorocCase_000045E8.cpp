// file: src/main/unsorted/f_DllPorocCase_000045E8__DllPorocCase_0x000045E8.cpp
#include "types.h"
extern "C" {
void f_DllPorocCase_00000184(void*);
void* f_DllPorocCase_000045F8(void*);
}

// Destroys the object with its complete destructor, then frees what that returns.
// Destroys the view with its complete destructor, then frees what that returns.
//! DllPorocCase:0x000045E8 f_DllPorocCase_000045E8
extern "C" void f_DllPorocCase_000045E8(void* view) {
    f_DllPorocCase_00000184(f_DllPorocCase_000045F8(view));
}
