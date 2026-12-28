// file: src/main/unsorted/f_DllBag_0000618C__DllBag_0x0000618C.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The bag's steps. All names are guesses; the offsets, the calls and the constants are the game's.

struct Unk_ItemEntry {
    u32 unk_0[10];

    Unk_ItemEntry();
    ~Unk_ItemEntry();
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
u32 f_DllBag_00000440(Unk_ItemEntry*);
u32 f_DllBag_00000470(void* member);
u32 f_DllBag_000005B8(void* member);
bool f_DllBag_00011AD8(Unk_BagStep*, void*, u32, u32, s32);
void f_DllBag_00009628(Unk_BagLayoutOwner*, u32, void*, u32*);
bool f_DllBag_000029B4(Unk_BagStep*, u32 item);
}

inline Unk_ItemEntry::Unk_ItemEntry() {}
inline Unk_ItemEntry::~Unk_ItemEntry() { f_DllBag_00000468(this); }

//! DllBag:0x0000618C f_DllBag_0000618C
static inline u32 End(Unk_BagStep* step, u32 next, bool on) {
    step->m_part.m_next = next;
    step->m_work->unk_2C = on;
    return 4;
}

extern "C" u32 f_DllBag_0000618C(Unk_BagStep* step) {
    Unk_BagWork* work = step->m_work;
    u32 value = f_DllBag_00000470(work->m_member);
    if (f_DllBag_00011AD8(step, work->unk_C0, value, f_DllBag_000005B8(work->m_member), work->m_change)) {
        Unk_ItemEntry entry;
        f_DllBag_00000430(&entry, 0);
        f_DllBag_00000438(work->m_items, work->m_item, &entry);
        value -= work->m_before;
        f_DllBag_00009628(work->m_owner, f_DllBag_00000440(&entry), work->m_member, &value);
        if (f_DllBag_000029B4(step, work->m_item)) {
            return End(step, 0xF, false);
        }
        return End(step, 0x10, true);
    }
    return 0x1D;
}
