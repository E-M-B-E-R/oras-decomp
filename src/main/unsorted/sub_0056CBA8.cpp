// file: src/main/unsorted/sub_0056CBA8__0x0056CBA8.cpp
// The same shape as 0x0056CA48 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
u32 sub_00171F48();
u32 sub_001788F4(const char* text, u32 line, u32 code, u32 a3);
extern const char data_0059903C[];
struct Unk_Order { u8 at[4]; };
}

//! 0x0056CBA8 sub_0056CBA8 set=fpreg
struct Unk_Item {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void* vf40(u32 kind);
};
struct Unk_ItemList {
    Unk_Item* At(u32 at) const { return at >= count ? 0 : items[at]; }
    u32 count;
    Unk_Item** items;
};
struct Unk_Lists {
    Unk_ItemList*& Get() { u32 thread = sub_00171F48(); if (thread == 0) { return first; } return lists[thread]; }
    u8 pad_0[8];
    Unk_ItemList** lists;
    Unk_ItemList* first;
};
struct Unk_Kinds { u8 pad_0[0x20]; u32 unk_1C; };
extern "C" Unk_Lists data_006699D4;
extern "C" const Unk_Kinds data_0060EF28;
struct Unk_Target { u8 pad_0[0x58]; u32 id; };
struct Unk_Ref { u32 unk_0; Unk_Target* target; };
extern "C" bool sub_0056CBA8(Unk_Ref* self) {
    if (self->target == 0) {
        sub_001788F4(data_0059903C, 0xDC, 0xA0010004, 0);
        return false;
    }
    u32 at = self->target->id >> 22;
    if (data_006699D4.Get()->At(at)->vf40(data_0060EF28.unk_1C) != 0) {
        return true;
    }
    sub_001788F4(data_0059903C, 0xE3, 0xE001000C, 0);
    return false;
}
