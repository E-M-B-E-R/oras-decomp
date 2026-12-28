// file: src/main/unsorted/f_DllBoxSearch_00004E18__DllBoxSearch_0x00004E18.cpp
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
u32 f_DllBoxSearch_00000538(void*);
u32 f_DllBoxSearch_00000380(void*);
u32 f_DllBoxSearch_00000540(void*);
u32 f_DllBoxSearch_00000548(void*, u32, u32);
u32 f_DllBoxSearch_00000550(void*, u32);
}

//! DllBoxSearch:0x00004E18 f_DllBoxSearch_00004E18
extern "C" u32 f_DllBoxSearch_00004E18(Unk_SearchInput* me) {
    switch (f_DllBoxSearch_00000538(me->m_list)) {
    case 1:
        if (f_DllBoxSearch_00000380(me->m_list) >= 0x80000003) {
            return 10;
        }
        return 0;
    case 2:
    case 4:
        return 0;
    case 3: {
        u32 button = f_DllBoxSearch_00000540(me->m_list);
        if (button == 0x80000000) {
            return 4;
        }
        if (button == 0x80000001) {
            return 3;
        }
        if (button == 0x80000002) {
            return 1;
        }
        return button + 0x80000008;
    }
    case 0:
        break;
    }
    if (f_DllBoxSearch_00000548(me->m_keys, 0x20, 0)) {
        return 2;
    }
    if (f_DllBoxSearch_00000548(me->m_keys, 0x10, 0)) {
        return 5;
    }
    if (f_DllBoxSearch_00000550(me->m_layout, 4)) {
        return 6;
    }
    if (f_DllBoxSearch_00000550(me->m_layout, 8)) {
        return 7;
    }
    if (f_DllBoxSearch_00000550(me->m_layout, 1)) {
        return 8;
    }
    if (f_DllBoxSearch_00000550(me->m_layout, 2)) {
        return 9;
    }
    return 0;
}
