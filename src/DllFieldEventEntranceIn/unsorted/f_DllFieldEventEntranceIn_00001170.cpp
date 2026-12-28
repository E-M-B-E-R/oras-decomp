// file: src/main/unsorted/f_DllFieldEventEntranceIn_00001170.cpp
#include "types.h"

// code.bin 0x001E838C and 0x002FFAAC, through this module's import veneers
void* f_DllFieldEventEntranceIn_000001A0(void* a0);
void f_DllFieldEventEntranceIn_000001A8(void* a0);

// calls the first import and passes its result to the second, as DllField's events do
//! DllFieldEventEntranceIn:0x00001170 f_DllFieldEventEntranceIn_00001170
void f_DllFieldEventEntranceIn_00001170(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}
