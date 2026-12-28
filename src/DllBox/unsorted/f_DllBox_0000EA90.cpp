// file: src/main/unsorted/f_DllBox_0000EA90__DllBox_0x0000EA90.cpp
#include "types.h"

// Names in this file are guesses.
struct Unk_BoxScene {
    u32 unk_0;
    void* layout;
};

struct Unk_BoxData {
    u8 unk_0[0x1C];
    void* boxes;
};

struct Unk_BoxPosition {
    u8 unk_0[0x1C];
};

struct Unk_BoxPicked {
    u8 unk_0[0x1C];
};

struct Unk_BoxWork {
    Unk_BoxScene* scene;
    Unk_BoxData* data;
    u8 unk_8[0x4ED];
    u8 unk_4F5;
    u8 unk_4F6[6];
    u8 unk_4FC;
    u8 unk_4FD;
    u8 unk_4FE;
    u8 unk_4FF;
    u8 unk_500;
    u8 unk_501;
    u8 unk_502[2];
    u8 unk_504[0x1C];
    u32 unk_520;
    u16 pane;
    u16 side;
    u8 unk_528[0xC];
    u8 unk_534;
    u8 unk_535[3];
    u8 unk_538;
    u8 unk_539;
    u8 unk_53A[6];
    u32 unk_540;
    u8 unk_544[0xD];
    u8 unk_551;
    u8 unk_552[2];
    u32 wait;
    u32 unk_558;
    u32 button;
};

struct Unk_BoxPane {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_BoxRequest {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
    u8 unk_C[0x10];
    u8 unk_1C;
};

struct Unk_BoxState {
    Unk_BoxScene* scene;
    u8 unk_4[0x19];
    u8 mode;
    u8 unk_1E;
    u8 unk_1F;
    s16 cursor;
    u8 unk_22[2];
    u8 place[0x10];
    u32 unk_34;
    u8 unk_38[4];
    u32 next;
    u8 unk_40[8];
    Unk_BoxRequest* request;
};

struct Unk_BoxTask {
    void* vtable;
    Unk_BoxState state;
    Unk_BoxWork* work;
    u8 unk_54[4];
};

//! DllBox:0x0000EA90 f_DllBox_0000EA90
extern "C" const Unk_BoxPane* f_DllBox_00012938(u32 group, u32 a1);
extern "C" void f_DllBox_000004D0(void* layout, u32 group, u32 pane, u32 alpha);
extern "C" void f_DllBox_0000EA90(Unk_BoxScene* scene, u32 group, u32 a2, u32 slot, u32 dim) {
    const Unk_BoxPane* panes;
    if (slot >= 0x1E) {
        panes = f_DllBox_00012938(group, 3);
        slot -= 0x1E;
    } else {
        panes = f_DllBox_00012938(group, 0);
    }
    if (dim != 0) {
        f_DllBox_000004D0(scene->layout, 2, panes[slot].unk_0, 0x80);
    } else {
        f_DllBox_000004D0(scene->layout, 2, panes[slot].unk_0, 0xFF);
    }
}
