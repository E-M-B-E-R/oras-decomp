// file: src/main/unsorted/sub_0040025C__0x0040025C.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0040025C sub_0040025C
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Inner { u8 pad_0[0x9C]; u16 unk_9C; };
struct Unk_Part { u8 pad_0[0x90]; Unk_Inner* inner; };
struct Unk_Owner { u8 pad_0[0x34]; Unk_Part* part; };
extern "C" void sub_0040025C(Unk_Owner* self, u32 value) {
    if (self->part == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    self->part->inner->unk_9C = value;
}
