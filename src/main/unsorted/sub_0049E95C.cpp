// file: src/main/unsorted/sub_0049E95C__0x0049E95C.cpp
// The same code as 0x00123040, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0049E95C sub_0049E95C
extern "C" const u32 data_005F4538[];
extern "C" void sub_0012EDC8(void* out, const void* from);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_0049E95C(void* out) {
    u32 matrix[16];
    sub_0012EDC8(matrix, data_005F4538);
    sub_00300CDC(out, matrix, 0x40);
}
