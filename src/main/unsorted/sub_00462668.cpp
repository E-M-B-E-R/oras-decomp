// file: src/main/unsorted/sub_00462668__0x00462668.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00462668 sub_00462668
extern "C" void sub_0011F074(u32, u32, u32);
struct Unk_Save { u8 unk_0; };
struct Unk_Access { Unk_Save* save; };
extern "C" void sub_00462668(Unk_Access* self, u8 value) {
    if (self->save == 0) {
        sub_0011F074(0, 0, 0);
    }
    self->save->unk_0 = value;
}
