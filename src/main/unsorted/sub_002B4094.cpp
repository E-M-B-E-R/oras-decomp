// file: src/main/unsorted/sub_002B4094__0x002B4094.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x002B4094 sub_002B4094
struct Unk_Steps { u8 pad_0[0x10]; s32 at; s32 count; };
extern "C" u32 sub_002B45B8(Unk_Steps* self, void* arg, u32 kind);
extern "C" u32 sub_002B4094(Unk_Steps* self, void* arg) {
    self->at++;
    if (self->at == self->count) { return 6; }
    return sub_002B45B8(self, arg, 4);
}
