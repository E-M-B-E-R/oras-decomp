// file: src/main/unsorted/f_DllNuts_000011C0__DllNuts_0x000011C0.cpp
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

void f_DllNuts_00000210(void*, void*, u32);
void f_DllNuts_000001E8(void*, void*, u32, u32, u32);
void f_DllNuts_00000218(void*, u32, u32, u32, u32, u32);
void f_DllNuts_00000220(void*, void*, void*, void*, u32, u32);
void f_DllNuts_000012D0(Unk_NutsPanel*, void*, void*);
}

//! DllNuts:0x000011C0 f_DllNuts_000011C0 set=fpreg
static inline void ShowTime(Unk_NutsPanel* me, Unk_NutsTime* time) {
    s32 frames = time->m_frames;
    s32 seconds = frames / 30;
    if (frames <= 0) {
        seconds = 0;
        f_DllNuts_00000210(me->m_texts, me->m_layout, 2);
        f_DllNuts_000001E8(me->m_texts, me->m_layout, 3, 0, 1);
    } else if (frames == 180) {
        f_DllNuts_00000210(me->m_texts, me->m_layout, 3);
        f_DllNuts_000001E8(me->m_texts, me->m_layout, 2, 0, 1);
    }
    void* out = me->m_screen->m_out;
    void* words = me->m_screen->m_words;
    f_DllNuts_00000218(words, 1, seconds, 2, 2, 1);
    f_DllNuts_00000220(me->m_texts, me->m_layout, out, words, 2, 4);
}

extern "C" void f_DllNuts_000011C0(Unk_NutsPanel* me, void* a, void* b) {
    Unk_NutsTime* time = me->m_screen->m_time;
    if (time->m_state != 3) {
        ShowTime(me, time);
    }
    f_DllNuts_000012D0(me, a, b);
}
