// file: src/main/unsorted/sub_0034AE94__0x0034AE94.cpp
// The same shape as 0x0034AE24 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0034AE94 sub_0034AE94
struct Unk_Item { u8 pad_0[0x45]; u8 on; };
struct Unk_Items { u8 pad_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
extern "C" void sub_0034AE94(Unk_Items* self, u8 on) {
    u32 i = 0;
    while (i < self->count) self->items[i++]->on = on;
}
