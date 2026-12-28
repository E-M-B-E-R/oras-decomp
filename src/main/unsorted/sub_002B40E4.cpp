// file: src/main/unsorted/sub_002B40E4__0x002B40E4.cpp
// The same shape as 0x002B4094 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002B40E4 sub_002B40E4
struct Unk_Steps { u8 pad_0[0x10]; s32 at; s32 count; };
extern "C" u32 sub_002B45B8(Unk_Steps* self, void* arg, u32 kind);
extern "C" u32 sub_002B40E4(Unk_Steps* self, void* arg) {
    self->at++;
    if (self->at == self->count) { return 6; }
    return sub_002B45B8(self, arg, 2);
}
