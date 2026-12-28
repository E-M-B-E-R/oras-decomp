// file: src/main/unsorted/sub_00290AF4__0x00290AF4.cpp
// The same code as 0x0029081C, for other callees and data; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
//! 0x00290AF4 sub_00290AF4
extern "C" bool sub_0027E368(void* protocol, u32 a, u32 b, u32 c, u32 d, const u64& e);
extern "C" bool sub_00290AF4(u8* self, u32 a, u32 b, u32 c, u32 d, u64 e) {
    return sub_0027E368(self + 0x18, a, b, c, d, e);
}
