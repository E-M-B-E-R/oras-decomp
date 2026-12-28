// file: src/main/unsorted/sub_003FF174__0x003FF174.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x003FF174 sub_003FF174
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Owner { u8 pad_0[0x44]; void* part; };
extern "C" void sub_003FF174(Unk_Owner* self, void* part) {
    if (self->part != 0) {
        sub_0014EA9C(0, 0, 0);
    }
    self->part = part;
}
