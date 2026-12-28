// file: src/main/unsorted/f_DllPokeList_00010060__DllPokeList_0x00010060.cpp
#include "types.h"
extern "C" {
void f_DllPokeList_00000184(void*);
void* f_DllPokeList_00010070(void*);
}

// Destroys the object with its complete destructor, then frees what that returns.
//! DllPokeList:0x00010060 f_DllPokeList_00010060
extern "C" void f_DllPokeList_00010060(void* work) {
    f_DllPokeList_00000184(f_DllPokeList_00010070(work));
}
