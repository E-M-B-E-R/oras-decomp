// file: src/main/unsorted/sub_004C52F0__0x004C52F0.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x004C52F0 sub_004C52F0
struct Unk_Item {
    u32 unk_0;
    u32 key;
    u8 unk_8[0x2D];
    s8 value;
};
struct Unk_List {
    u8 unk_0[0x10];
    Unk_Item** items;
    u32 unk_14;
    u32 count;
};
extern "C" s32 sub_004C52F0(Unk_List* list, u32 key) {
    u32 i = 0;
    while (i < list->count) {
        if (list->items[i]->key == key) {
            return list->items[i]->value;
        }
        i++;
    }
    return 0;
}
