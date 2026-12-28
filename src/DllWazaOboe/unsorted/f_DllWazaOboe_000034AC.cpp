// file: src/main/unsorted/f_DllWazaOboe_000034AC__DllWazaOboe_0x000034AC.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllWazaOboe:0x000034AC f_DllWazaOboe_000034AC set=fpreg
struct Unk_Panes {
    u32 id[8];
};
struct Unk_Tables {
    u8 pad_0[0x2BC];
    Unk_Panes appeal;
    Unk_Panes jam;
};
struct Unk_Layout {
    u32 unk_0;
    u32 unk_4;
    u32 handle;
};
struct Unk_ContestView {
    u8 pad_0[0x1C];
    Unk_Layout layout;
    u8 pad_28[0x1C];
    void* data;
};
extern "C" const Unk_Tables data_DllWazaOboe_00007400;
extern "C" u8 f_DllWazaOboe_000006A8(void* data, u32 skill);
extern "C" u8 f_DllWazaOboe_000006B0(void* data, u32 skill);
extern "C" u32 f_DllWazaOboe_000006B8(void* data, u32 skill);
extern "C" void f_DllWazaOboe_000004C8(Unk_Layout*, u32, u32);
extern "C" void f_DllWazaOboe_00000228(Unk_Layout*, u32, u32);
extern "C" void f_DllWazaOboe_00000190(Unk_Layout*, u32, u32, u32);
extern "C" void f_DllWazaOboe_000034AC(Unk_ContestView* me, u32 skill) {
    {
        Unk_Panes panes = data_DllWazaOboe_00007400.appeal;
        s32 count = f_DllWazaOboe_000006A8(me->data, skill) / 10;
        for (s32 i = 0; i < sizeof(panes.id) / sizeof(panes.id[0]); i++) {
            if (i < count) {
                f_DllWazaOboe_000004C8(&me->layout, me->layout.handle, panes.id[i]);
            } else {
                f_DllWazaOboe_00000228(&me->layout, me->layout.handle, panes.id[i]);
            }
        }
    }
    {
        Unk_Panes panes = data_DllWazaOboe_00007400.jam;
        s32 count = f_DllWazaOboe_000006B0(me->data, skill) / 10;
        for (s32 i = 0; i < sizeof(panes.id) / sizeof(panes.id[0]); i++) {
            if (i < count) {
                f_DllWazaOboe_000004C8(&me->layout, me->layout.handle, panes.id[i]);
            } else {
                f_DllWazaOboe_00000228(&me->layout, me->layout.handle, panes.id[i]);
            }
        }
    }
    u32 text = f_DllWazaOboe_000006B8(me->data, skill);
    f_DllWazaOboe_00000190(&me->layout, me->layout.handle, 0x14, text);
}
