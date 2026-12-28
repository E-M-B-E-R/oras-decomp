// file: src/main/unsorted/sub_0034B07C__0x0034B07C.cpp
// The same shape as 0x0034AF28 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0034B07C sub_0034B07C
struct Unk_Item { u32 unk_0; u32 id; };
struct Unk_Items { u8 pad_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
extern "C" void sub_0034BDB4(Unk_Item* item, u32 on, u32 value);
extern "C" void sub_0034B07C(Unk_Items* self, u32 id, u32 value) {
    for (u32 i = 0; i < self->count; i++) {
        Unk_Item* item = self->items[i];
        if (item->id == id) {
            sub_0034BDB4(item, 0, value);
        }
    }
}
