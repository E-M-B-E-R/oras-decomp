// file: src/main/unsorted/sub_00493AB8__0x00493AB8.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x00493AB8 sub_00493AB8
struct Unk_FilePlace { u32 unk_0; u32 unk_4; };
struct Unk_ResourceB {
    virtual void v0(); virtual void v1();
    virtual u32 v2(Unk_FilePlace place, u32 wait, const char* name);
    virtual void v3(); virtual void v4();
    virtual s32 v5();
    u8 pad_4[8];
    Unk_FilePlace place;
};
struct Unk_SlotB { u8 pad_0[0x20]; Unk_ResourceB* resource; };
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_SlotsB {
    Unk_ResourceB* Get(u32 index) const {
        Unk_ResourceB* resource = 0;
        if (index < 20) {
            Unk_SlotB* slot = slots[index];
            if (slot != 0) {
                resource = slot->resource;
            }
        } else {
            sub_0014EA9C(0, 0, 0);
        }
        return resource;
    }
    u32 unk_0;
    Unk_SlotB* slots[20];
};
struct Unk_SystemB { u8 pad_0[0x3c]; Unk_SlotsB* slots; };
extern "C" Unk_SystemB* data_0062F818;
static inline Unk_SlotsB* Slots() { return data_0062F818->slots; }
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_PartOwnerB {
    u8 pad_0[0x1c];
    u32 shared;
    u32 slot;
    char name[0x40];
};
extern "C" void sub_004932B8(Unk_PartOwnerB* me, Unk_FilePlace place);
extern "C" u32 sub_00493AB8(Unk_PartOwnerB* me) {
    if (me->shared != 0) {
        Unk_ResourceB* resource = Slots()->Get(me->slot);
        if (resource->v5() >= 0) {
            u32 done = resource->v2(resource->place, 1, me->name);
            if (done != 0) {
                sub_004932B8(me, resource->place);
                done = 1;
            }
            return done;
        }
    }
    return 1;
}
