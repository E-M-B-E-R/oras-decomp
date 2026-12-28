// file: src/main/unsorted/f_DllPokeList_00003B54__DllPokeList_0x00003B54.cpp
//! DllPokeList:0x00003B54 f_DllPokeList_00003B54
#include "types.h"
extern "C" void* f_DllPokeList_00007E60(void* self);
extern "C" void f_DllPokeList_00000184(void* p);
// destroys the operator, then frees its memory
extern "C" void f_DllPokeList_00003B54(void* self) { f_DllPokeList_00000184(f_DllPokeList_00007E60(self)); }
