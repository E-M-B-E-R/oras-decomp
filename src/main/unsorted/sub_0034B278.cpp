// file: src/main/unsorted/sub_0034B278__0x0034B278.cpp
// The same shape as 0x0034AE24 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0034B278 sub_0034B278
struct Unk_Item { u8 pad_0[0x46]; u8 on; };
struct Unk_Items { u8 pad_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
extern "C" void sub_0034B278(Unk_Items* self, u8 on) {
    u32 i = 0;
    while (i < self->count) self->items[i++]->on = on;
}
