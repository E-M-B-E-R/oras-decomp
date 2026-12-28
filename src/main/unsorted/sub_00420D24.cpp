// file: src/main/unsorted/sub_00420D24__0x00420D24.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00420D24 sub_00420D24
struct Unk_Holder { u8 pad_0[0x50]; void* m_thing; };
struct Unk_Slot { u8 pad_0[0x14]; Unk_Holder* m_holder; u8 pad_18[0x28]; };
struct Unk_SlotList { Unk_Slot** m_begin; Unk_Slot** m_end; };
struct Unk_Slots { u32 unk_0; Unk_Slot m_main; Unk_SlotList* m_list; };
extern "C" Unk_Slots data_0066AB78;
extern "C" const char data_005A5B54[];
extern "C" u32 sub_0010F394();
extern "C" u32 sub_00171F48();
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 flag);
static Unk_Holder* Current(Unk_Slots* slots, u32 index) {
    Unk_Slot* slot;
    if (index == 0) {
        slot = &slots->m_main;
    } else {
        Unk_SlotList* list = slots->m_list;
        if (index < (u32)(list->m_end - list->m_begin)) {
            slot = list->m_begin[index];
        } else {
            sub_001788F4(data_005A5B54, 0x49, 0xE0000003, 0);
            return (Unk_Holder*)-1;
        }
    }
    return slot->m_holder;
}
extern "C" void* sub_00420D24() {
    if (sub_0010F394() == 0) {
        return 0;
    }
    u32 index = sub_00171F48();
    return Current(&data_0066AB78, index)->m_thing;
}
