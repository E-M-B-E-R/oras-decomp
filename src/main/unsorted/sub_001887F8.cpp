// file: src/main/unsorted/sub_001887F8__0x001887F8.cpp
// The same code as 0x00133218, for other callees and data; type and field names are guesses.
#include "types.h"

typedef unsigned long long u64;
typedef long long s64;
//! 0x001887F8 sub_001887F8
extern "C" u32 sub_00123E94(s64 value);
extern "C" u32 sub_00123860(u32 loops);
static u64 Add(u64 a, u64 b) { return a + b; }
static u64 Scale(u32 value, u32 rate) { return static_cast<u64>(value) * rate; }
extern "C" u32 sub_001887F8(s64 value) {
    if (value >= 0x3477) {
        return sub_00123E94(value);
    }
    return sub_00123860(static_cast<u32>(Add(Scale(static_cast<u32>(value), 0x44A2FA85) >> 32, Scale(static_cast<u32>(value >> 32), 0x44A2FA85))));
}
