// file: src/main/unsorted/f_DllBoxSearch_0000491C__DllBoxSearch_0x0000491C.cpp
#include "types.h"

// All type and field names in this file are guesses.
struct Unk_SearchList {
    u8 pad_0[0x14];
    void* m_list;
};

struct Unk_SearchPane {
    u32 unk_0;
    void* m_layout;
    u32 unk_8;
    void* m_text;
};

struct Unk_SearchScroll {
    Unk_SearchPane* m_pane;
    Unk_SearchList* m_owner;
    u8 pad_8[0x1C];
    f32 m_line;
    u8 m_row;
    u8 pad_29;
    u8 m_frame;
    s8 m_way;
};

struct Unk_SearchInput {
    u32 unk_0;
    void* m_layout;
    u32 unk_8;
    void* m_keys;
    u32 unk_10;
    void* m_list;
    u8 pad_18[0x10];
    Unk_SearchScroll* m_scroll;
};

extern "C" {
void f_DllBoxSearch_00000198(void*, u32, u32, u32);
void f_DllBoxSearch_000003E0(void*, u32, void*);
void f_DllBoxSearch_000003A8(void*, u32, u32, u32);
void* f_DllBoxSearch_000003F8(void*, u32);
void f_DllBoxSearch_00000400(void*, void*, void*);
void f_DllBoxSearch_00000408(void*, u32, u32, void*);
void f_DllBoxSearch_000001B8(u32, u32, u32);
}

//! DllBoxSearch:0x0000491C f_DllBoxSearch_0000491C set=fpreg
extern "C" void f_DllBoxSearch_0000491C(Unk_SearchInput* me, void* name) {
    f_DllBoxSearch_00000198(me->m_layout, 0, 0x120, 1);
    f_DllBoxSearch_00000198(me->m_layout, 0, 0x110, 0);
    f_DllBoxSearch_00000198(me->m_layout, 0, 0x127, 0);
    f_DllBoxSearch_00000198(me->m_layout, 0, 0x129, 0);
    f_DllBoxSearch_00000198(me->m_layout, 0, 0x123, 1);
    f_DllBoxSearch_00000198(me->m_layout, 0, 0x125, 1);
    if (name != 0) {
        f_DllBoxSearch_000003E0(me->m_layout, 0, name);
        f_DllBoxSearch_000003A8(me->m_layout, 0, 0x123, 0xAF);
        void* text = f_DllBoxSearch_000003F8(me->m_layout, 0);
        f_DllBoxSearch_00000400(me->m_list, name, text);
        f_DllBoxSearch_00000408(me->m_layout, 0, 0x125, text);
    } else {
        f_DllBoxSearch_000001B8(0, 0, 0);
    }
}
