// file: src/main/unsorted/sub_0041B5E4__0x0041B5E4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0041B5E4 sub_0041B5E4
struct Unk_Part { u32 unk_0; u32 flags; };
struct Unk_Owner { u8 pad_0[0x1C]; Unk_Part* part; };
extern "C" void sub_0041B5E4(Unk_Owner* self, u32 bits) { Unk_Part* part = self->part; part->flags &= ~bits; }
