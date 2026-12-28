// file: src/main/unsorted/sub_00153200__0x00153200.cpp
// The same shape as 0x00153154 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00153200 sub_00153200
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00168E3C(void*);
extern "C" u8* sub_0016BC7C(void*, u32);
extern "C" void sub_00168DCC(void*);
extern "C" u8 sub_00153200(void* self, u32 at) {
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    sub_00168E3C(self);
    u8 value = sub_0016BC7C(self, 0)[at + 0x22];
    sub_00168DCC(self);
    return value;
}
