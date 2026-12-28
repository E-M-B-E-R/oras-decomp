// file: src/main/unsorted/sub_004BF798__0x004BF798.cpp
// The same shape as 0x004BF764 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004BF798 sub_004BF798
struct Unk_Reference { u16 kind; u16 unk_2; s32 offset; };
struct Unk_Index { u32 count; Unk_Reference entries[1]; };
static inline const u8* Find(const Unk_Index* self, u32 index, u32 kind) {
    if (index < self->count && self->entries[index].kind == kind) {
        return reinterpret_cast<const u8*>(self) + self->entries[index].offset;
    }
    return 0;
}
extern "C" const u8* sub_004BF798(const Unk_Index* self, u32 index) { return Find(self, index, 0x4102); }
