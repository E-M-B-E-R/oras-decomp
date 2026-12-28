// file: src/main/unsorted/f_DllPorocCase_0000C9E4__DllPorocCase_0x0000C9E4.cpp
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
    bool unk_740;
};

extern "C" {
void* f_DllPorocCase_00000504(void*, u32);
void f_DllPorocCase_00000C04(void*, u32);
void f_DllPorocCase_000006FC(void*, u32, u32);
void f_DllPorocCase_000005DC(void*, u32, u32);
void f_DllPorocCase_000005E4(void*, u32, f32);
extern const u32 data_DllPorocCase_0000F8A0[];
extern const u32 data_DllPorocCase_0000F948[];
}

//! DllPorocCase:0x0000C9E4 f_DllPorocCase_0000C9E4
extern "C" void f_DllPorocCase_0000C9E4(Unk_BlenderView* view, u32 kind, s32 index) {
    view->unk_DC = index;
    if (index >= 0) {
        view->unk_E0 = index;
        view->shown.unk_0 = view->entries[index].unk_0;
        view->shown.unk_2 = view->entries[index].unk_2;
        view->shown.unk_4 = view->entries[index].unk_4;
        if (view->unk_740 == false && view->unk_738 < 0) {
            u32 pane = data_DllPorocCase_0000F8A0[kind];
            f_DllPorocCase_00000C04(f_DllPorocCase_00000504(view, 0), data_DllPorocCase_0000F948[kind]);
            f_DllPorocCase_000006FC(f_DllPorocCase_00000504(view, 0), pane, 1);
            f_DllPorocCase_000005DC(f_DllPorocCase_00000504(view, 0), pane, 1);
            f_DllPorocCase_000005E4(f_DllPorocCase_00000504(view, 0), pane, 0.0f);
        }
    } else {
        view->shown.unk_0 = 0;
        view->shown.unk_2 = 0;
        view->shown.unk_4 = 0;
    }
}
