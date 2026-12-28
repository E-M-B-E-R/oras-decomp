// file: src/main/unsorted/sub_00123274__0x00123274.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x00123274 sub_00123274
extern "C" void sub_002FFAAC(void* memory, u32 kind);
struct Unk_Buffer { u8 unk_0; u8 kind; u8 pad_2[6]; void* memory; };
static void Free(void* memory, u32 kind) {
    if (memory != 0) {
        sub_002FFAAC(memory, kind);
    }
}
extern "C" void sub_00123274(Unk_Buffer* self) {
    if (self->memory != 0) {
        Free(self->memory, self->kind);
        self->memory = 0;
    }
}
