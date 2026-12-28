// file: src/main/unsorted/sub_00389F1C__0x00389F1C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x00389F1C sub_00389F1C
struct Unk_Item { u8 pad_0[8]; u32 kind; u32 id; u32 part; };
struct Unk_List { u8 pad_0[6]; u16 count; u8 pad_8[0xC]; Unk_Item** items; };
struct Unk_Owner { u8 pad_0[0x38]; Unk_List* list; };
extern "C" Unk_Item* sub_00389F1C(Unk_Owner* me, u32 kind, u32 id, s32 part) {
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
