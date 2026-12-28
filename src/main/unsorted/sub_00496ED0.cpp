// file: src/main/unsorted/sub_00496ED0__0x00496ED0.cpp
// The same code as 0x00493448, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00496ED0 sub_00496ED0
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
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_PartOwnerB {
    u8 pad_0[0x1c];
    u32 shared;
    u32 slot;
    char name[0x40];
};
extern "C" void sub_00300CDC(void* to, const void* from, u32 size);
extern "C" void sub_00496ED0(Unk_PartOwnerB* me, const char* name) {
    if (me->shared != 0) {
        Unk_ResourceB* resource = data_0062F818->slots->Get(me->slot);
        if (resource->v5() >= 0) {
            const char* from = name;
            sub_00300CDC(me->name, from, sizeof(me->name));
            resource->v2(resource->place, 1, me->name);
        }
    }
}
