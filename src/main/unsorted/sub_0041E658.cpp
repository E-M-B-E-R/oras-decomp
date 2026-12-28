// file: src/main/unsorted/sub_0041E658__0x0041E658.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0041E658 sub_0041E658
struct Unk_Owner { u8 pad_0[0x8]; void* part; };
extern "C" u32 sub_00354B68(void* part, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_0041E658(Unk_Owner* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_00354B68(self->part, a1, a2, a3, a4);
}
