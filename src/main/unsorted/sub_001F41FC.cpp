// file: src/main/unsorted/sub_001F41FC__0x001F41FC.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x001F41FC sub_001F41FC
extern "C" u32 sub_001F7C00(void* self, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_001F41FC(u8* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_001F7C00(self + 8, a1, a2, a3, a4);
}
