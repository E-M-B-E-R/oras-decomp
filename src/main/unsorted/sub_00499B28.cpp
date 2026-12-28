// file: src/main/unsorted/sub_00499B28__0x00499B28.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x00499B28 sub_00499B28
extern "C" const u32 data_005F4578[];
extern "C" const u32 data_005F4598[];
extern "C" void sub_0012EDC8(void* out, const void* from);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_00499B28(void* out, u32 kind) {
    u32 matrix[16];
    if (kind != 0) {
        sub_0012EDC8(matrix, data_005F4578);
    } else {
        sub_0012EDC8(matrix, data_005F4598);
    }
    sub_00300CDC(out, matrix, 0x40);
}
