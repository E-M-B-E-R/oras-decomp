// file: src/main/unsorted/f_DllBox_00009F38__DllBox_0x00009F38.cpp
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

//! DllBox:0x00009F38 f_DllBox_00009F38 set=fpreg
struct Unk_BoxRow {
    u32 pane;
    u32 unk_4;
};
struct Unk_BoxWideRow {
    u32 pane;
    u32 unk_4;
    u32 unk_8;
};
extern "C" const Unk_BoxRow data_DllBox_000208D0[];
extern "C" const Unk_BoxWideRow data_DllBox_000204F8[];
extern "C" void f_DllBox_000001B8(void* layout, u32 group, u32 pane, u32 a3);
static void HideWideRows(Unk_BoxScene* scene) {
    for (s32 i = 0; i < 6; i++) {
        f_DllBox_000001B8(scene->layout, 2, data_DllBox_000204F8[i].pane, 0);
    }
}
static void HideRows(Unk_BoxScene* scene) {
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(scene->layout, 2, data_DllBox_000208D0[i].pane, 0);
    }
}
extern "C" u32 f_DllBox_00009F38(Unk_BoxTask* task) {
    Unk_BoxState* state = &task->state;
    Unk_BoxWork* work = task->work;
    HideWideRows(work->scene);
    HideRows(work->scene);
    return state->next;
}
