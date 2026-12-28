// file: src/main/unsorted/sub_00389F78__0x00389F78.cpp
// The same shape as 0x00389F1C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00389F78 sub_00389F78
struct Unk_Item { u8 pad_0[8]; u32 kind; u32 id; u32 part; };
struct Unk_List { u8 pad_0[2]; u16 count; u8 pad_8[0xC]; Unk_Item** items; };
struct Unk_Owner { u8 pad_0[0x38]; Unk_List* list; };
extern "C" Unk_Item* sub_00389F78(Unk_Owner* me, u32 kind, u32 id, s32 part) {
    Unk_List* list = me->list;
    s32 i = 0;
    Unk_Item** items;
    s32 count = list->count;
    for (; count > i; i++) {
        items = list->items;
        Unk_Item* item = items[i];
        if (item->kind == kind && item->id == id && (part == -2 || item->part == part)) {
            return item;
        }
    }
    return 0;
}
