// file: src/main/unsorted/f_DllNuts_000048BC__DllNuts_0x000048BC.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All type and field names in this file are guesses.
struct Unk_PuzzleScreen {
    u32 unk_0;
    u32 m_texts[14];
    void* m_layout;
    u8 pad_40[8];
    u8 m_step;
};

struct Unk_PuzzleRow {
    s32 m_limits[7];
    u8 pad_1C[0x310 - 0x1C];
};

struct Unk_PuzzleTable {
    Unk_PuzzleRow m_rows[3];
    s32 m_limits[7];
};

struct Unk_PuzzleResult {
    u8 m_mode;
    u8 pad_1[0xF];
    s32 m_score;
};

struct Unk_PuzzleOwner {
    u8 pad_0[0x2C];
    Unk_PuzzleResult* m_result;
};

struct Unk_PuzzleRank {
    u8 pad_0[0xC];
    Unk_PuzzleOwner* m_owner;
    u8 pad_10[8];
    u8 m_state;
    u8 pad_19[3];
    s32 m_score;
    s32 unk_20;
    u8 pad_24[2];
    u8 m_rank;
};

struct Unk_NutsTime {
    s32 m_state;
    s32 m_frames;
};

struct Unk_NutsText {
    void* m_words;
    void* m_out;
};

struct Unk_NutsTouch;

struct Unk_NutsScreen {
    u8 pad_0[0x10];
    void* m_devices;
    u8 pad_14[0x30];
    void* m_out;
    void* m_words;
    Unk_NutsTime* m_time;
};

struct Unk_NutsSlot {
    Vec3 m_place;
    u8 m_busy;
    u8 pad_D[3];
    s32 m_holder;
    u8 pad_14[0x10];
};

struct Unk_NutsPanel {
    u32 unk_0;
    u32 m_texts[2];
    void* m_layout;
    u32 unk_10;
    Unk_NutsScreen* m_screen;
    u8 m_step;
    u8 pad_19[0x13];
    Unk_NutsSlot m_slots[9];
    u8 pad_170[0x14];
    s32 m_held;
    Vec3 m_grip;
};

struct Unk_NutsSlotInfo {
    u32 unk_0;
    u32 m_part;
    u32 unk_8;
    u8 m_heldPane;
    u8 m_pane;
    u8 pad_E[2];
};

extern "C" {
extern const Unk_NutsSlotInfo data_DllNuts_0000D064[];

void f_DllNuts_00002600(Unk_NutsPanel*);
u32 f_DllNuts_00000580(void*, void*, u32, u32);
void f_DllNuts_0000244C(Unk_NutsPanel*);
void f_DllNuts_000002D8(u32, u32, s32, u32);
void f_DllNuts_00004F04(Unk_NutsPanel*);
}

//! DllNuts:0x000048BC f_DllNuts_000048BC set=fpreg
static s32 FindSlot(u32 part, const s32& none) {
    for (u8 i = 0; i < 10; i++) {
        if (data_DllNuts_0000D064[i].m_part == part) {
            return static_cast<s8>(i);
        }
    }
    return none;
}

static void PickUp(Unk_NutsPanel* me, u32 hit, s32 none) {
    if (hit != 0xFFFF) {
        u8 slot = FindSlot(f_DllNuts_00000580(me->m_texts, me->m_layout, 0x3C, 0), none);
        if (slot < 10 && me->m_slots[slot].m_busy == 0) {
            me->m_held = slot;
            f_DllNuts_0000244C(me);
            f_DllNuts_000002D8(0x100012, 0, -1, 0);
            me->m_step = 1;
            return;
        }
    }
    if (me->m_held != -1) {
        me->m_slots[me->m_held].m_holder = none;
        me->m_held = none;
    }
}

extern "C" void f_DllNuts_000048BC(Unk_NutsPanel* me) {
    switch (me->m_step) {
    case 0:
        PickUp(me, f_DllNuts_00000580(me->m_texts, me->m_layout, 0x3C, 0), -1);
        break;
    case 1:
        f_DllNuts_00002600(me);
        break;
    }
    f_DllNuts_00004F04(me);
}
