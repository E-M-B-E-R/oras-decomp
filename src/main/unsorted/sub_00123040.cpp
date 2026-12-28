// file: src/main/unsorted/sub_00123040__0x00123040.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x00123040 sub_00123040
extern "C" const u32 data_005F4528[];
extern "C" void sub_0012EDC8(void* out, const void* from);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_00123040(void* out) {
    u32 matrix[16];
    sub_0012EDC8(matrix, data_005F4528);
    sub_00300CDC(out, matrix, 0x40);
}
