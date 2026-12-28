// file: src/main/unsorted/sub_004F042C__0x004F042C.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004F042C sub_004F042C
extern "C" bool sub_0028016C(void* protocol, u32 a, u32 b, u32 c, u32 d, const u64& e);
extern "C" bool sub_004F042C(u8* self, u32 a, u32 b, u32 c, u32 d, u64 e) {
    return sub_0028016C(self + 8, a, b, c, d, e);
}
