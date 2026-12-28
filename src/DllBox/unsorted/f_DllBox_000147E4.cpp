// file: src/main/unsorted/f_DllBox_000147E4__DllBox_0x000147E4.cpp
#include "types.h"

// Names in this file are guesses.
struct Unk_BoxScene {
    u32 unk_0;
    void* layout;
};

struct Unk_BoxData {
    u8 unk_0[0x14];
    void* map;
    u8 unk_18[4];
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
    u16 picked;
    u16 target;
    u8 unk_52C[8];
    u8 unk_534;
    u8 unk_535[3];
    u8 unk_538;
    u8 unk_539;
    u8 unk_53A[6];
    u32 unk_540;
    s32 unk_544;
    s32 unk_548;
    u8 unk_54C[4];
    u8 unk_550;
    u8 unk_551;
    u8 unk_552[2];
    u32 wait;
    u32 unk_558;
    u32 button;
    u32 kind;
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

//! DllBox:0x000147E4 f_DllBox_000147E4 set=fpreg
struct Unk_BoxButton {
    u32 pane;
    u32 unk_4;
};
extern "C" const Unk_BoxButton data_DllBox_000208D0[];
extern "C" u32 f_DllBox_0001DC14(Unk_BoxData*);
extern "C" u32 f_DllBox_00003EDC(Unk_BoxTask*);
extern "C" void f_DllBox_00000348(void* layout, u32 group, u32 pane, u32 a3);
extern "C" void f_DllBox_00000350(void* layout, u32 a1, u32 pane, u32 a3, u32 a4);
extern "C" void f_DllBox_0000FE38(Unk_BoxTask*, s32);
extern "C" u32 f_DllBox_0000FDC0(Unk_BoxTask*, u32, u32, u32, u32);
extern "C" void f_DllBox_0001145C(Unk_BoxScene* scene, void* place, u32 a2, u32 a3, u32 a4, u32 a5);
extern "C" void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
extern "C" void f_DllBox_000001B8(void*, u32, u32, u32);
extern "C" u32 f_DllBox_00000360(void*);
extern "C" void f_DllBox_00000368(void*, u16*, u16*);
template <u32 pane>
static void Play(Unk_BoxScene* scene) {
    f_DllBox_00000348(scene->layout, 2, pane, 0);
    f_DllBox_00000350(scene->layout, 2, pane, 1, 1);
}
static void Hide(Unk_BoxScene* scene) {
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(scene->layout, 2, data_DllBox_000208D0[i].pane, 0);
    }
}
static void Find(Unk_BoxData* data, u16* picked, u16* target) {
    if (f_DllBox_00000360(data->map) != 0 && picked != 0 && target != 0) {
        f_DllBox_00000368(data->map, picked, target);
    }
}
static u32 Turn(Unk_BoxTask* task, Unk_BoxState* state, s32 by) {
    u32 before = state->cursor;
    f_DllBox_0000FE38(task, by);
    return f_DllBox_0000FDC0(task, before, state->cursor, 0x26, 0);
}
extern "C" u32 f_DllBox_000147E4(Unk_BoxTask* task) {
    Unk_BoxState* state = &task->state;
    Unk_BoxWork* work = task->work;
    switch (f_DllBox_0001DC14(work->data)) {
    case 1:
        work->unk_558 = 0;
        return 0x28;
    case 2:
        return f_DllBox_00003EDC(task);
    case 3:
        Play<0x75>(work->scene);
    case 4:
        return Turn(task, state, -1);
    case 5:
        Play<0x76>(work->scene);
    case 6:
        return Turn(task, state, 1);
    case 7:
        f_DllBox_0001145C(work->scene, state->place, 1, 1, 1, 1);
        f_DllBox_000122D0(task, 0, 0, -1);
        Hide(work->scene);
        Find(work->data, &work->picked, &work->target);
        work->unk_544 = 3;
        work->unk_548 = -1;
        work->unk_550 = 0;
        work->unk_534 = 0;
        work->unk_558 = 0;
        return 0x51;
    }
    return 0x26;
}
