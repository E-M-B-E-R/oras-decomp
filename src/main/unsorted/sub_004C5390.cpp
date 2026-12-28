// file: src/main/unsorted/sub_004C5390__0x004C5390.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004C5390 sub_004C5390
struct Unk_Item { u32 unk_0; u32 key; };
struct Unk_List { u8 unk_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
extern "C" u32 sub_004C5890(Unk_Item* item);
extern "C" u32 sub_004C5390(Unk_List* list, u32 key) {
    u32 i = 0;
    while (i < list->count) {
        if (list->items[i]->key == key) {
            return sub_004C5890(list->items[i]);
        }
        i++;
    }
    return 0;
}
