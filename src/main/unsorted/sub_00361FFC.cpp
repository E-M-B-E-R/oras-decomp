// file: src/main/unsorted/sub_00361FFC__0x00361FFC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00361FFC sub_00361FFC
struct Unk_Owner { u8 pad_0[0x30]; void* part; };
extern "C" u32 sub_0045079C(void* part, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 sub_00361FFC(Unk_Owner* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_0045079C(self->part, a1, a2, a3, a4);
}
