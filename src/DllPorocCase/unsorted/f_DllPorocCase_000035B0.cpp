// file: src/main/unsorted/f_DllPorocCase_000035B0__DllPorocCase_0x000035B0.cpp
#include "types.h"

// All type and field names in this file are guesses.
struct Unk_CaseParts {
    u8 pad_0[0xBC];
    void* m_cursor;
};

struct Unk_CaseView {
    u8 pad_0[0x94];
    Unk_CaseParts* m_parts;
    u8 pad_98[0x2C];
    void* m_grid;
    u8 pad_C8[8];
    void* m_buttons;
    u8 pad_D4[0x14];
    s32 m_count;
};

extern "C" {
void f_DllPorocCase_0000062C(void*, u8);
void f_DllPorocCase_00009208(void*, u32);
void f_DllPorocCase_00000634(void*, u32, u32);
void f_DllPorocCase_0000063C(void*, u32);
void* f_DllPorocCase_000004DC(void*);
void f_DllPorocCase_00000594(void*, u32, u32, u32);
void f_DllPorocCase_00000644(void*, u32);
void f_DllPorocCase_0000064C(void*);
u32 f_DllPorocCase_00000654(void*);
void f_DllPorocCase_00000224(void*, u32, u32, u32);
}

//! DllPorocCase:0x000035B0 f_DllPorocCase_000035B0
static void SetTouch(Unk_CaseView* me, u32 on) {
    Unk_CaseParts* parts = me->m_parts;
    f_DllPorocCase_0000062C(parts, on);
    if (parts->m_cursor != 0) {
        f_DllPorocCase_00009208(parts->m_cursor, on);
    }
    f_DllPorocCase_00000634(me->m_buttons, 0, on);
    f_DllPorocCase_00000634(me->m_buttons, 2, on);
}

static void ResetTouch(Unk_CaseView* me, u32 off) {
    f_DllPorocCase_0000063C(me->m_grid, off);
    f_DllPorocCase_00000634(me->m_buttons, 1, off);
}

extern "C" void f_DllPorocCase_000035B0(Unk_CaseView* me) {
    Unk_CaseView* view = me;
    SetTouch(view, 1);
    ResetTouch(view, 0);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x2DF, 1);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x2E8, 0);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x350, 0);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x34E, 0);
    f_DllPorocCase_00000644(me->m_buttons, 1);
    f_DllPorocCase_0000064C(me->m_buttons);
    f_DllPorocCase_00000654(me->m_buttons);
    if (me->m_count > 0) {
        f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x39A, 1);
    }
    f_DllPorocCase_00000224(me, 0, 0x2E1, 14);
}
