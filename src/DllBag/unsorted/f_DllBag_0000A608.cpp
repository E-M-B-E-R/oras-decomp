// file: src/main/unsorted/f_DllBag_0000A608__DllBag_0x0000A608.cpp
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
void f_DllBag_000001E8(void*, u32, u32, u32);
void f_DllBag_00000548(void*, u32, u32, u32, u32, u32, u32, u32, u32);
}

inline Unk_ItemEntry::Unk_ItemEntry() { f_DllBag_00000430(this, 0); }
inline Unk_ItemEntry::~Unk_ItemEntry() { f_DllBag_00000468(this); }

//! DllBag:0x0000A608 f_DllBag_0000A608
extern "C" void f_DllBag_0000A608(Unk_BagLayoutOwner* owner, u32 value, bool on) {
    if (on) {
        f_DllBag_000001E8(owner->m_layout, 2, 0xD, 1);
        f_DllBag_000001E8(owner->m_layout, 2, 0xF, 1);
        f_DllBag_000001E8(owner->m_layout, 2, 0x11, 1);
        f_DllBag_000001E8(owner->m_layout, 2, 0x17, 1);
        f_DllBag_000001E8(owner->m_layout, 2, 0x44, 1);
        f_DllBag_000001E8(owner->m_layout, 2, 0x46, 1);
        f_DllBag_000001E8(owner->m_layout, 2, 0x47, 1);
        f_DllBag_000001E8(owner->m_layout, 2, 0x49, 1);
        f_DllBag_00000548(owner->m_layout, 2, 0x11, 0x9E, value, 3, 0, 0, 1);
    } else {
        f_DllBag_000001E8(owner->m_layout, 2, 0xD, 0);
    }
}
