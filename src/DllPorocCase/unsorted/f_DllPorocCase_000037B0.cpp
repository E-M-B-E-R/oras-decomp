// file: src/main/unsorted/f_DllPorocCase_000037B0__DllPorocCase_0x000037B0.cpp
#include "types.h"

// Structs, fields and names are guesses; offsets, types and calls are from the binary.

//! DllPorocCase:0x000037B0 f_DllPorocCase_000037B0 set=fpreg
struct Unk_CaseFrame { u8 pad_0[0xBC]; void* unk_BC; };
struct Unk_Count { u32 m_now; u32 m_max; };
struct Unk_CaseText { u32 unk_0[4]; };
struct Unk_CaseCursor {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    u8 unk_D;
};
struct Unk_CasePage {
    u8 pad_0[0x7C];
    void* m_heaps;
    u8 pad_80[0x14];
    Unk_CaseFrame* m_frame;
    u8 pad_98[0x2C];
    void* unk_C4;
    u8 pad_C8[8];
    void* m_buttons;
    void* unk_D4;
    void* unk_D8;
    u8 pad_DC[4];
    u32 unk_E0;
    Unk_Count m_count;
};
extern "C" {
void f_DllPorocCase_0000062C(Unk_CaseFrame*, u8);
void f_DllPorocCase_00009208(void*, u32);
void f_DllPorocCase_00000634(void*, u32, u32);
void f_DllPorocCase_0000063C(void*, u8);
void* f_DllPorocCase_000004DC(Unk_CasePage*);
void f_DllPorocCase_00000594(void*, u32, u32, u32);
void* f_DllPorocCase_00000584(void*);
void f_DllPorocCase_0000066C(void*, u32, Unk_Count);
void f_DllPorocCase_00000224(Unk_CasePage*, u32, u32, u32);
void f_DllPorocCase_00000524(Unk_CaseText*, void*, u32, u32);
void f_DllPorocCase_00000674(void*, u32, u32, const Unk_CaseText*);
void f_DllPorocCase_00000644(void*, u8);
void f_DllPorocCase_0000067C(void*);
void* f_DllPorocCase_000001C4(Unk_CasePage*);
void f_DllPorocCase_00003494(Unk_CasePage*, void*, void*);
void* f_DllPorocCase_00000684(void*, u32);
void f_DllPorocCase_0000068C(void*, void*, u32);
void f_DllPorocCase_00000694(void*, const Unk_CaseCursor*, void*);
void f_DllPorocCase_0000069C(void*, u32, u32);
}
static void ShowTwo(Unk_CasePage* me, u8 on) {
    u8 shown = on;
    f_DllPorocCase_00000634(me->m_buttons, 0, shown);
    f_DllPorocCase_00000634(me->m_buttons, 2, shown);
}
static void ShowFrame(Unk_CasePage* me, bool on) {
    Unk_CaseFrame* frame = me->m_frame;
    f_DllPorocCase_0000062C(frame, on);
    if (frame->unk_BC != 0) {
        f_DllPorocCase_00009208(frame->unk_BC, on);
    }
    ShowTwo(me, on);
}
static void ShowList(Unk_CasePage* me, u8 on) {
    f_DllPorocCase_0000063C(me->unk_C4, on);
    f_DllPorocCase_00000634(me->m_buttons, 1, on);
}
static void SetCount(void* layout, u32 pane, Unk_Count count) {
    Unk_Count copy = count;
    void* text = f_DllPorocCase_00000584(layout);
    f_DllPorocCase_0000066C(text, pane, copy);
}
static void Fill(Unk_CaseCursor& cursor, u8 at) {
    cursor.unk_0 = at;
    cursor.unk_4 = 0;
    cursor.unk_8 = at;
    cursor.unk_C = at;
    cursor.unk_D = 0;
}
static void AddCursor(Unk_CasePage* me, u32 at) {
    Unk_CaseCursor cursor;
    Fill(cursor, at);
    void* pane = f_DllPorocCase_00000684(f_DllPorocCase_000004DC(me), at);
    f_DllPorocCase_0000068C(f_DllPorocCase_000004DC(me), pane, 0x1E + at);
    f_DllPorocCase_00000694(me->unk_D8, &cursor, pane);
}
extern "C" void f_DllPorocCase_000037B0(Unk_CasePage* me) {
    ShowFrame(me, false);
    ShowList(me, false);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x2DF, 1);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x2E8, 0);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x350, 1);
    SetCount(f_DllPorocCase_000004DC(me), 0, me->m_count);
    f_DllPorocCase_00000224(me, 0, 0x351, 0xF);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x34E, 1);
    Unk_CaseText text;
    f_DllPorocCase_00000524(&text, f_DllPorocCase_000004DC(me), 0, me->unk_E0);
    f_DllPorocCase_00000674(f_DllPorocCase_000004DC(me), 0, 0x34E, &text);
    f_DllPorocCase_00000644(me->m_buttons, 0);
    f_DllPorocCase_0000067C(me->m_buttons);
    f_DllPorocCase_00003494(me, me->m_heaps, f_DllPorocCase_000001C4(me));
    AddCursor(me, 0);
    AddCursor(me, 1);
    f_DllPorocCase_0000069C(me->unk_D4, 1, 0xA);
}
