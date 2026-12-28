// file: src/main/unsorted/sub_004F0710__0x004F0710.cpp
// The same code as 0x004F042C, for other callees and data; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
//! 0x004F0710 sub_004F0710
extern "C" bool sub_0027E368(void* protocol, u32 a, u32 b, u32 c, u32 d, const u64& e);
extern "C" bool sub_004F0710(u8* self, u32 a, u32 b, u32 c, u32 d, u64 e) {
    return sub_0027E368(self + 8, a, b, c, d, e);
}
