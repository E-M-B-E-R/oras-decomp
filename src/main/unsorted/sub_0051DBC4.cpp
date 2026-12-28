// file: src/main/unsorted/sub_0051DBC4__0x0051DBC4.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x0051DBC4 sub_0051DBC4
extern "C" u8 data_0062B5B0[];
extern "C" u8 data_0062B6B8[];
extern "C" u32 sub_0051C77C(void* self, const void* table, u32 count);
extern "C" u32 sub_0051C4F8(void* self, const void* table, u32 count);
extern "C" u32 sub_0051DBC4(void* self, u32 kind) {
    u32 result = 0;
    if (kind == 2) {
        result = sub_0051C4F8(self, data_0062B6B8, 0xc);
    } else if (kind == 1) {
        result = sub_0051C77C(self, data_0062B5B0, 0xb);
    }
    return result;
}
