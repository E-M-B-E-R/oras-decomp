// file: src/main/unsorted/sub_00495B54__0x00495B54.cpp
// The same code as 0x004924D0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00495B54 sub_00495B54
struct Unk_ResourceA {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void* v7();
};
struct Unk_SlotA { u8 pad_0[0x20]; Unk_ResourceA* resource; };
struct Unk_SlotsA { u32 unk_0; Unk_SlotA* slots[20]; };
struct Unk_SystemA { u8 pad_0[0x3c]; Unk_SlotsA* slots; };
extern "C" Unk_SystemA* data_0062F818;
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_PartRow { s16 unk_0; s16 value; s16 unk_4; };
struct Unk_PartTable { u8 pad_0[0x10]; u32 count; Unk_PartRow* rows; };
struct Unk_PartOwnerA {
    u8 pad_0[8];
    Unk_PartTable* table;
    u8 pad_c[0x10];
    u32 shared;
    u32 slot;
};
static inline Unk_ResourceA* GetResourceA(u32 index) {
    Unk_ResourceA* resource = 0;
    Unk_SlotsA* slots = data_0062F818->slots;
    if (index < 20) {
        Unk_SlotA* slot = slots->slots[index];
        if (slot != 0) {
            resource = slot->resource;
        }
    } else {
        sub_0014EA9C(0, 0, 0);
    }
    return resource;
}
static inline Unk_PartTable* GetTable(Unk_PartOwnerA* me) {
    if (me->shared == 0) {
        return me->table;
    }
    return static_cast<Unk_PartTable*>(GetResourceA(me->slot)->v7());
}
extern "C" s32 sub_00495B54(Unk_PartOwnerA* me, s32 part) {
    Unk_PartTable* table = GetTable(me);
    s32 value = -1;
    if (part >= 0 && table->count != 0 && table->rows != 0) {
        value = table->rows[part].value;
    }
    return value;
}
