// file: src/main/unsorted/f_DllPuzzle_00005AC4__DllPuzzle_0x00005AC4.cpp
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
void f_DllPuzzle_00001E58(Unk_PuzzleScreen*);
void f_DllPuzzle_00002D5C(Unk_PuzzleScreen*);
void f_DllPuzzle_00002238(Unk_PuzzleScreen*);
void f_DllPuzzle_00002BBC(Unk_PuzzleScreen*);
void f_DllPuzzle_00002AB0(Unk_PuzzleScreen*);
bool f_DllPuzzle_000003D0(u32*, void*, u32);
void f_DllPuzzle_000003B8(u32*, void*, u32);
void f_DllPuzzle_00000380(u32*, void*, u32);
u32 f_DllPuzzle_00000678(void*);

}

//! DllPuzzle:0x00005AC4 f_DllPuzzle_00005AC4
static void Step(Unk_PuzzleScreen* me) {
    u8 step = me->m_step;
    switch (step) {
    case 0:
        f_DllPuzzle_00001E58(me);
        break;
    case 1:
        f_DllPuzzle_00002D5C(me);
        break;
    case 2:
        f_DllPuzzle_00002238(me);
        break;
    case 3:
        f_DllPuzzle_00002BBC(me);
        break;
    case 4:
        f_DllPuzzle_00002AB0(me);
        break;
    }
}

extern "C" u32 f_DllPuzzle_00005AC4(Unk_PuzzleScreen* me) {
    Step(me);
    if (f_DllPuzzle_000003D0(me->m_texts, me->m_layout, 1)) {
        f_DllPuzzle_000003B8(me->m_texts, me->m_layout, 1);
        f_DllPuzzle_00000380(me->m_texts, me->m_layout, 0x80);
    }
    if (f_DllPuzzle_000003D0(me->m_texts, me->m_layout, 0)) {
        f_DllPuzzle_000003B8(me->m_texts, me->m_layout, 0);
        f_DllPuzzle_00000380(me->m_texts, me->m_layout, 0x79);
    }
    return f_DllPuzzle_00000678(me->m_layout);
}
