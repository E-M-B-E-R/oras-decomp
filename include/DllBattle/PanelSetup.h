#ifndef DLLBATTLE_PANELSETUP_H
#define DLLBATTLE_PANELSETUP_H

#include "types.h"

// What a panel of the battle's lower screen is made from, and the panel itself (all names are guesses).

struct Unk_PanelPoint {
    Unk_PanelPoint() {}
    void Set(f32 ax, f32 ay, f32 az);  // the program has no copy of it: src/DllBattle/inlined/PanelPoint.cpp

    f32 x;
    f32 y;
    f32 z;
};

struct Unk_PanelSize {
    Unk_PanelSize() {}
    Unk_PanelSize(f32 ax, f32 ay) : x(ax), y(ay) {}

    f32 x;
    f32 y;
};

struct Unk_PanelSetup {
    s32 file;  // -1: the file every panel shares
    u32 layout;
    Unk_PanelPoint place;
    Unk_PanelSize size;
    Unk_PanelPoint turn;
    u32 unk_28;
    u32 count;
    const u32* parts;
    u32 unk_34;
    s8 unk_38;
    u32 texts;  // 0xFFFF: none
    u32 unk_40;
};

struct Unk_PanelFiles {
    u8 unk_0[0x9B4];
    u32 file;
};

struct Unk_PanelView {
    u8 unk_0[0x6C];
    u32 pictures;
    u8 unk_70[0x10];
    void* graphics;
    u8 unk_84[0x10C];
    Unk_PanelFiles* files;
};

struct Unk_PanelRoom {
    u8 unk_0[0xC];
    u32 heap;
};

struct Unk_PanelBase {
    Unk_PanelView* view;
    u32 file;
    void* layout;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u8 unk_2C[0x78];
    f32 unk_A4;
    f32 unk_A8;
    s32 anim;
};

extern "C" void f_DllBattle_00064990(Unk_PanelBase* panel, u32 heap, const Unk_PanelSetup* setup, Unk_PanelView* view, u32 a);

#endif
