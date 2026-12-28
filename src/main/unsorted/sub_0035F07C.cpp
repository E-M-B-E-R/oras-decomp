// file: src/main/unsorted/sub_0035F07C__0x0035F07C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0035F07C sub_0035F07C
struct Unk_Item { u32 unk_0; u32 key; u8 unk_8[0x2D]; s8 value; };
struct Unk_List { u8 unk_0[0x10]; Unk_Item** items; u32 unk_14; u32 count; };
struct Unk_Owner { u8 unk_0[0x40]; Unk_List* list; };
static s32 Find(const Unk_List* list, u32 key) {
    u32 i = 0;
    while (i < list->count) {
        if (list->items[i]->key == key) {
            return list->items[i]->value;
        }
        i++;
    }
    return 0;
}
extern "C" s32 sub_0035F07C(const Unk_Owner* self, u32 key) {
    return Find(self->list, key);
}
