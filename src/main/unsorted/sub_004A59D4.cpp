// file: src/main/unsorted/sub_004A59D4__0x004A59D4.cpp
// The same code as 0x00123040, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004A59D4 sub_004A59D4
extern "C" const u32 data_005F4558[];
extern "C" void sub_0012F098(void* out, const void* from);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_004A59D4(void* out) {
    u32 matrix[16];
    sub_0012F098(matrix, data_005F4558);
    sub_00300CDC(out, matrix, 0x40);
}
