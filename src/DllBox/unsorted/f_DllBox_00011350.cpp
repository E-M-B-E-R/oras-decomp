// file: src/main/unsorted/f_DllBox_00011350__DllBox_0x00011350.cpp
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


extern "C" {

void f_DllBox_00011350(Unk_BoxTask*, bool);
void f_DllBox_00000350(void* layout, u32 a1, u32 pane, u32 a3, u32 a4);


}

//! DllBox:0x00011350 f_DllBox_00011350
static void Show(Unk_BoxView* view, u32 group, u32 first, u32 offset, u32 kept, u32 on) {
    u32 part = group;
    f_DllBox_00000350(view->m_layout, part, first + offset, on, kept);
}
extern "C" void f_DllBox_00011350(Unk_BoxTask* task, bool on) {
    Unk_BoxState* state = &task->unk_4;
    Unk_BoxWork* work = task->unk_50;
    u32 first;
    if (on) {
        first = 0x57;
    } else {
        first = 0x45;
    }
    switch (state->unk_0->unk_24) {
    case 0:
        Show(work->unk_0, 2, first, 0x11, 1, 1);
        Show(work->unk_0, 2, first, 0xE, 1, 1);
        Show(work->unk_0, 2, first, 0xF, 1, 1);
        Show(work->unk_0, 2, first, 0x10, 1, 1);
        break;
    case 1:
    case 2:
        break;
    case 3:
        Show(work->unk_0, 2, first, 0x11, 1, 1);
        Show(work->unk_0, 2, first, 0xE, 1, 1);
        Show(work->unk_0, 2, first, 0xF, 1, 1);
        break;
    case 4:
    case 5:
    case 6:
        break;
    }
}
