// file: src/main/unsorted/sub_004335D4__0x004335D4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x004335D4 sub_004335D4
struct Unk_Thread { u8 pad_0[0x28]; u32 unk_28; u32 unk_2C; u8 pad_30[0xC8]; void* unk_F8; void* unk_FC; };
extern "C" void sub_002C5E38(Unk_Thread* self);
extern "C" void sub_00139DA4(void* memory);
static void Drop(void*& part) {
    if (part != 0) {
        sub_00139DA4(part);
        part = 0;
    }
}
extern "C" void sub_004335D4(Unk_Thread* self) {
    sub_002C5E38(self);
    Drop(self->unk_FC);
    Drop(self->unk_F8);
    self->unk_28 = 0;
    self->unk_2C = 0;
}
