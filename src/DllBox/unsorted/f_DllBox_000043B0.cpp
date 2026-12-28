// file: src/main/unsorted/f_DllBox_000043B0__DllBox_0x000043B0.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_BoxWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_BoxInput {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x4];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
    void* unk_1C;
    u8 unk_20;
    u8 pad_21[0x7];
    Unk_BoxWindow* unk_28;
};

struct Unk_BoxPane {
    u32 id;
    u32 unk_4;
};

struct Unk_BoxView {
    u32 unk_0;
    void* m_layout;
};

struct Unk_BoxData {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_BoxWork {
    Unk_BoxView* unk_0;
    Unk_BoxData* unk_4;
    u8 pad_8[0x51E];
    u16 unk_526;
};

struct Unk_BoxMode {
    u8 pad_0[0x24];
    u32 unk_24;
};

struct Unk_BoxState {
    Unk_BoxMode* unk_0;
    u8 pad_4[0x19];
    u8 unk_1D;
    u8 pad_1E[0x2];
    s16 unk_20;
    u8 pad_22[0x1A];
    u32 unk_3C;
};

struct Unk_BoxTask {
    u32 unk_0;
    Unk_BoxState unk_4;
    u8 pad_44[0xC];
    Unk_BoxWork* unk_50;
};

struct Unk_BoxFilter {
    u16 species;
    u8 gender;
    u8 unk_3;
    u32 level;
};

extern const Unk_BoxPane data_DllBox_000208D0[3];

extern "C" {
u32 f_DllBox_000001E0(void*);

void f_DllBox_000001B8(void*, u32, u32, u32);
void f_DllBox_00012230(Unk_BoxTask*, u32);
void f_DllBox_00012154(Unk_BoxTask*, u32);
void f_DllBox_000120E0(Unk_BoxTask*, u32);
void f_DllBox_0000F360(Unk_BoxTask*, u32);
void f_DllBox_00011350(Unk_BoxTask*, bool);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_000177F0(Unk_BoxTask*, s32, u32);


}

//! DllBox:0x000043B0 f_DllBox_000043B0 set=fpreg
static void ShowTwo(Unk_BoxView* view, bool on) {
    f_DllBox_000001B8(view->m_layout, 2, 0x10C, on);
    f_DllBox_000001B8(view->m_layout, 2, 0x10E, on);
}
extern "C" u32 f_DllBox_000043B0(Unk_BoxTask* task) {
    Unk_BoxState* state = &task->unk_4;
    Unk_BoxWork* work = task->unk_50;
    Unk_BoxView* view = work->unk_0;
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(view->m_layout, 2, data_DllBox_000208D0[i].id, 0);
    }
    f_DllBox_00012230(task, work->unk_526 ^ 1);
    f_DllBox_00012154(task, work->unk_526);
    f_DllBox_000120E0(task, work->unk_526);
    f_DllBox_0000F360(task, 0);
    ShowTwo(work->unk_0, 1);
    f_DllBox_00011350(task, 1);
    Unk_BoxData* data = work->unk_4;
    f_DllBox_000122D0(task, 1, state->unk_1D, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)));
    f_DllBox_000177F0(task, state->unk_20, f_DllBox_000001E0(work->unk_4->unk_1C));
    return state->unk_3C;
}
