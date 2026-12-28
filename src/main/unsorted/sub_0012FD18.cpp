// file: src/main/unsorted/sub_0012FD18__0x0012FD18.cpp
// The same shape as 0x0012FCE4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0012FD18 sub_0012FD18
extern "C" void sub_00168E3C(void*);
extern "C" u8* sub_0016BC00(void*, u32);
extern "C" void sub_00168DCC(void*);
extern "C" u32 sub_0012FD18(void* self) {
    sub_00168E3C(self);
    u32 value = (sub_0016BC00(self, 0)[0xD] & 4) >> 2;
    sub_00168DCC(self);
    return value;
}
