// file: src/main/unsorted/sub_004E8EBC__0x004E8EBC.cpp
// The same shape as 0x004E8E40 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E8EBC sub_004E8EBC
struct Entry108 { u8 unk_0[0x51]; u8 m_used; u8 unk_52[0x16]; u8 m_data[0xA0]; };
struct EntryList { u8 unk_0[0x104]; Entry108 m_entries[24]; };
static Entry108* At(EntryList* me, u32 index) { return index < 24 ? &me->m_entries[index] : 0; }
static s32 State(EntryList* me, u32 index) { Entry108* entry = At(me, index); if (entry == 0) { return 0; } return entry->m_used; }
extern "C" void* sub_004E8EBC(EntryList* me, u32 index) {
    if (State(me, index) == 2) {
        Entry108* entry = At(me, index);
        if (entry != 0) {
            return entry->m_data;
        }
    }
    return 0;
}
