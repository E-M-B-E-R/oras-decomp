// file: src/main/unsorted/sub_004A0234__0x004A0234.cpp
// The same code as 0x00499B28, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004A0234 sub_004A0234
extern "C" const u32 data_005F4588[];
extern "C" const u32 data_005F45A8[];
extern "C" void sub_0012F098(void* out, const void* from);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_004A0234(void* out, u32 kind) {
    u32 matrix[16];
    if (kind != 0) {
        sub_0012F098(matrix, data_005F4588);
    } else {
        sub_0012F098(matrix, data_005F45A8);
    }
    sub_00300CDC(out, matrix, 0x40);
}
