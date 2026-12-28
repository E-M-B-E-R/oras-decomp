// file: src/main/unsorted/sub_004002D8__0x004002D8.cpp
// The same shape as 0x0040025C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004002D8 sub_004002D8
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Inner { u8 pad_0[0x9E]; u16 unk_9C; };
struct Unk_Part { u8 pad_0[0x90]; Unk_Inner* inner; };
struct Unk_Owner { u8 pad_0[0x34]; Unk_Part* part; };
extern "C" void sub_004002D8(Unk_Owner* self, u32 value) {
    if (self->part == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    self->part->inner->unk_9C = value;
}
