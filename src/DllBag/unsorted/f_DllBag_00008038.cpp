// file: src/main/unsorted/f_DllBag_00008038__DllBag_0x00008038.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The bag's steps. All names are guesses; the offsets, the calls and the constants are the game's.

struct Unk_ItemEntry {
    u32 unk_0[10];

};

struct Unk_BagLayoutOwner {
    u8 pad_0[8];
    void* m_layout;
    u8 pad_C[0x4C];
    void* m_mode;
};

struct Unk_BagWork {
    Unk_BagLayoutOwner* m_owner;
    u8 pad_4[0xC];
    void* m_items;
    u8 pad_14[0x18];
    bool unk_2C;
    u8 pad_2D[0x1B];
    u32 m_count;
    u16 m_item;
    u8 pad_4E[0xA];
    void* m_member;
    u8 pad_5C[2];
    s8 m_change;
    u8 pad_5F[0x5D];
    u32 m_before;
    u8 unk_C0[0x54];
    u8 unk_114[0x10];
    bool unk_124;
    u8 pad_125[3];
    u32 unk_128;
};

struct Unk_BagTeam {
    u8 m_kind;
    u8 pad_1[0x2B];
    void* m_members;
};

struct Unk_BagPart {
    Unk_BagTeam* m_team;
    u8 pad_4[0x30];
    u32 m_page;
    u32 unk_38;
    u32 m_next;
};

struct Unk_BagStep {
    u8 pad_0[8];
    Unk_BagPart m_part;
    u8 pad_48[0x10];
    Unk_BagWork* m_work;
    u8 pad_5C[4];
    void* unk_60;
};

extern "C" {
void f_DllBag_00000430(Unk_ItemEntry*, u32);
void f_DllBag_00000468(Unk_ItemEntry*);
void f_DllBag_00000438(void* items, u32 item, Unk_ItemEntry* out);
bool f_DllBag_00000640(Unk_ItemEntry*);
void* f_DllBag_000001F0(void* members, u32 index);
u32 f_DllBag_00000388(void* member, u32 what);
bool f_DllBag_00000428(void* member, u32 item, u32, void*);
}


//! DllBag:0x00008038 f_DllBag_00008038 set=fpreg
static inline void* GetMember(Unk_BagTeam* team, u32 index) {
    if (team->m_kind == 2) {
        return team->m_members;
    }
    return f_DllBag_000001F0(team->m_members, index);
}

static inline s32 FindUser(Unk_BagStep* step, u32 item) {
    for (u32 i = 0; i < step->m_work->m_count; i++) {
        void* member = GetMember(step->m_part.m_team, i);
        if (f_DllBag_00000388(member, 2) == 0 && f_DllBag_00000428(member, item, 0, step->unk_60)) {
            return i;
        }
    }
    return -1;
}

extern "C" u32 f_DllBag_00008038(Unk_BagStep* step, u32 item) {
    Unk_BagWork* work = step->m_work;
    Unk_ItemEntry entry;
    f_DllBag_00000430(&entry, 0);
    f_DllBag_00000438(work->m_items, item, &entry);
    if (f_DllBag_00000640(&entry)) {
        if (FindUser(step, item) != -1) {
            f_DllBag_00000468(&entry);
            return 1;
        }
        f_DllBag_00000468(&entry);
        return 2;
    }
    f_DllBag_00000468(&entry);
    return 0;
}
