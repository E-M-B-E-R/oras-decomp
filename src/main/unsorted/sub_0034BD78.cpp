// file: src/main/unsorted/sub_0034BD78__0x0034BD78.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0034BD78 sub_0034BD78
struct Unk_Item { u32 unk_0; u32 id; u8 unk_8[0x2E]; u8 on; };
struct Unk_Items { u8 pad_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
static void SetOn(Unk_Item* item, u8 on) { item->on = on; }
extern "C" void sub_0034BD78(Unk_Items* self, u32 id) {
    u32 i = 0;
    while (i < self->count) {
        Unk_Item* item = self->items[i++];
        if (item->id == id) {
            SetOn(item, 1);
        }
    }
}
