// file: src/main/unsorted/sub_0034AE24__0x0034AE24.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x0034AE24 sub_0034AE24
struct Unk_Item { u8 pad_0[0x5c]; u8 on; };
struct Unk_Items { u8 pad_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
extern "C" void sub_0034AE24(Unk_Items* self, u8 on) {
    u32 i = 0;
    while (i < self->count) self->items[i++]->on = on;
}
