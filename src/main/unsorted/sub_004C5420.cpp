// file: src/main/unsorted/sub_004C5420__0x004C5420.cpp
// The same shape as 0x004C52F0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C5420 sub_004C5420
struct Unk_Item {
    u32 unk_0;
    u32 key;
    u8 unk_8[0x55];
    s8 value;
};
struct Unk_List {
    u8 unk_0[0x10];
    Unk_Item** items;
    u32 unk_14;
    u32 count;
};
extern "C" s32 sub_004C5420(Unk_List* list, u32 key) {
    u32 i = 0;
    while (i < list->count) {
        if (list->items[i]->key == key) {
            return list->items[i]->value;
        }
        i++;
    }
    return 0;
}
