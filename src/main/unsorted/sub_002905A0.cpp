// file: src/main/unsorted/sub_002905A0__0x002905A0.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x002905A0 sub_002905A0
extern "C" u32 sub_0027E4E8(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_002905A0(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_0027E4E8(self + 0x18, a1, a2, a3, a4);
}
