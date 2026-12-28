// file: src/main/unsorted/sub_004BF764__0x004BF764.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x004BF764 sub_004BF764
struct Unk_Reference { u16 kind; u16 unk_2; s32 offset; };
struct Unk_Index { u32 count; Unk_Reference entries[1]; };
static inline const u8* Find(const Unk_Index* self, u32 index, u32 kind) {
    if (index < self->count && self->entries[index].kind == kind) {
        return reinterpret_cast<const u8*>(self) + self->entries[index].offset;
    }
    return 0;
}
extern "C" const u8* sub_004BF764(const Unk_Index* self, u32 index) { return Find(self, index, 0x4101); }
