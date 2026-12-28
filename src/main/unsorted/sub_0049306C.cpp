// file: src/main/unsorted/sub_0049306C__0x0049306C.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0049306C sub_0049306C set=fpreg
struct Unk_Value { u32 first; u32 second; };
struct Unk_Entry {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 Find();
    u32 m_4;
    u32 m_8;
    Unk_Value m_value;
};
struct Unk_Slot { u8 pad_0[0x20]; Unk_Entry* entry; };
struct Unk_Table { u32 unk_0; Unk_Slot* slots[0x14]; };
struct Unk_Global { u8 pad_0[0x3C]; Unk_Table* table; };
struct Unk_Item { u32 unk_0; s16 id; const void* name; };
struct Unk_Row { u8 bytes[0x10]; };
struct Unk_View { u8 pad_0[0x1C]; u32 state; s32 index; u8 text[0x40]; };
extern "C" Unk_Global* data_0062F818;
extern "C" const Unk_Row data_005F41B8[];
extern "C" s32 sub_0049F564(Unk_Table* table, const Unk_Item* item, u32 a2);
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" void sub_0012EDC8(void* out, const Unk_Row* row);
extern "C" void sub_00300CDC(void* to, const void* from, u32 size);
extern "C" u32 sub_004932B8(Unk_View* self, u32 first, u32 second);
extern "C" void sub_0014EA9C(u32, u32, u32);
static inline Unk_Entry* GetEntry(Unk_Table* table, u32 index) {
    Unk_Entry* entry = 0;
    if (index < 0x14) {
        Unk_Slot* slot = table->slots[index];
        if (slot != 0) {
            entry = slot->entry;
        }
    } else {
        sub_0014EA9C(0, 0, 0);
    }
    return entry;
}
static void Open(Unk_View* self, const Unk_Item* item) {
    if (data_0062F818 != 0) {
        self->state = 1;
        self->index = sub_0049F564(data_0062F818->table, item, 1);
        if (self->index < 0) {
            sub_0011F074(0, 0, 0);
        }
    }
}
extern "C" u32 sub_0049306C(Unk_View* self, u32 first, u32 second, const Unk_Item* item) {
    Open(self, item);
    if (item->id != -1) {
        u8 text[0x40];
        sub_0012EDC8(text, &data_005F41B8[item->id]);
        const u8* from = text;
        sub_00300CDC(self->text, from, 0x40);
    } else {
        sub_00300CDC(self->text, item->name, 0x40);
    }
    Unk_Entry* entry = GetEntry(data_0062F818->table, self->index);
    if (entry->Find() >= 0) {
        return sub_004932B8(self, entry->m_value.first, entry->m_value.second);
    }
    return sub_004932B8(self, first, second);
}
