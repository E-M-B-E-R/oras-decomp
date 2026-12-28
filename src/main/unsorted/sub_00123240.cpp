// file: src/main/unsorted/sub_00123240__0x00123240.cpp
// The same code as 0x00123040, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00123240 sub_00123240
extern "C" const u32 data_005F4548[];
extern "C" void sub_0012F098(void* out, const void* from);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_00123240(void* out) {
    u32 matrix[16];
    sub_0012F098(matrix, data_005F4548);
    sub_00300CDC(out, matrix, 0x40);
}
