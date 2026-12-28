// file: src/main/unsorted/sub_0038A100__0x0038A100.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0038A100 sub_0038A100
struct Unk_Item { u8 pad_0[8]; u32 kind; u32 id; u32 part; };
struct Unk_List { u8 pad_0[9]; u8 count; u8 pad_A[0xE]; Unk_Item** items; };
struct Unk_Owner { u8 pad_0[0x38]; Unk_List* list; };
extern "C" Unk_Item* sub_0038A100(Unk_Owner* me, u32 kind, u32 id, s32 part) {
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
