// file: src/main/unsorted/sub_00495DF0__0x00495DF0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00495DF0 sub_00495DF0 set=fpreg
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
static bool HasRows(const Unk_PartTable* table) { return table->count != 0 && table->rows != 0; }
static s16 Count(const Unk_PartTable* table, s32 part) {
    s16 count = 0;
    if (HasRows(table)) {
        s32 i = 0;
        for (s32 left = 0xE6; left != 0; left = (s16)(left - 1), i++) {
            if (table->rows[i].unk_0 == part) {
                count++;
            }
        }
    }
    return count;
}
extern "C" s16 sub_00495DF0(Unk_PartOwnerA* me, s32 part) {
    return Count(GetTable(me), part);
}
