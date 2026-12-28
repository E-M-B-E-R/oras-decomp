// file: src/main/unsorted/sub_0013AA98__0x0013AA98.cpp
// The same shape as 0x004225D8 with other constants or offsets; type and field names are guesses.
#include "Unk_ResultRetry.h"
#include "types.h"

u32 sub_00146568(void* obj);

struct Unk_GflnetDeletable {
    virtual ~Unk_GflnetDeletable();
    u32 m_unk4;
    u32 m_unk8;
};

struct Unk_GflnetOwner1A0 {
    u8 m_pad0[0x134];
    Unk_GflnetDeletable* m_obj12C;
    u8 m_pad130[0x70];
    Unk_GflnetDeletable* m_obj1A0;
};
//! 0x0013AA98 sub_0013AA98
u32 sub_0013AA98(Unk_GflnetOwner1A0* self) {
    if (!self->m_obj12C) {
        return 0;
    }
    if (!self->m_obj12C->m_unk8) {
        return 0;
    }
    u32 res = sub_00146568(self->m_obj12C);
    if (self->m_obj12C) {
        delete self->m_obj12C;
        self->m_obj12C = 0;
    }
    return res;
}

