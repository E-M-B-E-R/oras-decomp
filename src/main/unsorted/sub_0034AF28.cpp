// file: src/main/unsorted/sub_0034AF28__0x0034AF28.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x0034AF28 sub_0034AF28
struct Unk_Item { u32 unk_0; u32 id; };
struct Unk_Items { u8 pad_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
extern "C" void sub_0034BDB4(Unk_Item* item, u32 on, u32 value);
extern "C" void sub_0034AF28(Unk_Items* self, u32 id, u32 value) {
    for (u32 i = 0; i < self->count; i++) {
        Unk_Item* item = self->items[i];
        if (item->id == id) {
            sub_0034BDB4(item, 1, value);
        }
    }
}
