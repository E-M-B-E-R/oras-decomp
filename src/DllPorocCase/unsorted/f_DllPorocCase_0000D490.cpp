// file: src/main/unsorted/f_DllPorocCase_0000D490__DllPorocCase_0x0000D490.cpp
#include "types.h"

// Methods of the poroc case's views (select_poroc and blender). All names of functions and fields are guesses.

struct Unk_Shown {
    u8 unk_0[0x26D];
    u8 unk_26D;
    u8 unk_26E;
};

struct Unk_Sequence {
    u8 unk_0[0xC];
    Unk_Shown* unk_C;
};

struct Unk_Event {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u8 unk_C[8];
    Unk_Sequence* unk_14;
    u8 unk_18[0x80];
    u32 unk_98;
};

struct Unk_EventView {
    u8 unk_0[0x98];
    Unk_Event* event;
};

struct Unk_PorocView {
    u8 unk_0[0x5C];
    void* unk_5C;
    u8 unk_60[0x20];
    void* unk_80;
};

struct Unk_UpperView {
    u8 unk_0[0x5C];
    void* unk_5C;
    u8 unk_60[0x339];
    u8 unk_399;
};

struct Unk_Entry {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
};

struct Unk_BlenderView {
    u8 unk_0[0xDC];
    s32 unk_DC;
    s32 unk_E0;
    u8 unk_E4[0x44];
    Unk_Entry entries[256];
    u8 unk_728[4];
    Unk_Entry shown;
    u8 unk_732[6];
    s32 unk_738;
    u8 unk_73C[4];
    u8 unk_740;
};

extern "C" {
bool f_DllPorocCase_000004D4(void*);
void* f_DllPorocCase_0000021C(void*);
void f_DllPorocCase_000004E4(void*, void*, u32);
void f_DllPorocCase_00000C74(void*, u32);
}

//! DllPorocCase:0x0000D490 f_DllPorocCase_0000D490
extern "C" void f_DllPorocCase_0000D490(Unk_UpperView* view) {
    if (f_DllPorocCase_000004D4(view)) {
        f_DllPorocCase_000004E4(view->unk_5C, f_DllPorocCase_0000021C(view), 0);
        f_DllPorocCase_00000C74(view->unk_5C, 0);
    }
}
