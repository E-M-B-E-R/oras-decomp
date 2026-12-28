// file: src/main/unsorted/f_DllBox_0000CB34__DllBox_0x0000CB34.cpp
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

//! DllBox:0x0000CB34 f_DllBox_0000CB34
extern "C" void f_DllBox_0001145C(Unk_BoxScene* scene, void* place, u32 a2, u32 a3, u32 a4, u32 a5);
extern "C" u32 f_DllBox_000020AC(Unk_BoxTask*);
extern "C" void f_DllBox_0000FE38(Unk_BoxTask*, s32);
extern "C" u32 f_DllBox_0000FDC0(Unk_BoxTask*, u32, u32, u32, u32);
extern "C" u32 f_DllBox_0000CB34(Unk_BoxTask* task) {
    Unk_BoxWork* work = task->work;
    Unk_BoxState* state = &task->state;
    f_DllBox_0001145C(work->scene, state->place, 0, 0, 0, 0);
    u32 next = f_DllBox_000020AC(task);
    s16 before = state->cursor;
    f_DllBox_0000FE38(task, -1);
    return f_DllBox_0000FDC0(task, before, state->cursor, next, 1);
}
