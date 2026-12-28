// file: src/main/unsorted/sub_00461B00__0x00461B00.cpp
// The same shape as 0x00461590 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
void sub_0011F074(u32, u32, u32);
struct Unk_Order { u8 at[4]; };
}

//! 0x00461B00 sub_00461B00
struct Unk_Save { u8 pad_0[0x174]; u8 unk_155; };
struct Unk_Access { Unk_Save* save; };
extern "C" void sub_00461B00(Unk_Access* self, u8 value) {
    if (self->save == 0) {
        sub_0011F074(0, 0, 0);
    }
    self->save->unk_155 = value;
}
