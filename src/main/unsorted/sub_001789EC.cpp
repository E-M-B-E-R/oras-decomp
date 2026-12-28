// file: src/main/unsorted/sub_001789EC__0x001789EC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001789EC sub_001789EC
struct Unk_Holder { u8 pad_0[0xC]; void* m_thing; };
struct Unk_Slot { u8 pad_0[0x34]; Unk_Holder* m_holder; u8 pad_38[8]; };
struct Unk_SlotList { Unk_Slot** m_begin; Unk_Slot** m_end; };
struct Unk_Slots { u32 unk_0; Unk_Slot m_main; Unk_SlotList* m_list; };
extern "C" Unk_Slots data_0066AB78;
extern "C" const char data_0059EAE0[];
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
            sub_001788F4(data_0059EAE0, 0x49, 0xE0000003, 0);
            return (Unk_Holder*)-1;
        }
    }
    return slot->m_holder;
}
extern "C" void* sub_001789EC() {
    u32 index = sub_00171F48();
    Unk_Holder* holder = Current(&data_0066AB78, index);
    if (holder != 0) {
        return holder->m_thing;
    }
    return 0;
}
