// file: src/main/unsorted/f_DllPorocCase_0000AAC4__DllPorocCase_0x0000AAC4.cpp
#include "types.h"

// Methods of a scrolled list. The class name is the game's; all other names are guesses.

class Unk_Pane;

struct Unk_Node {
    Unk_Node* next;
    Unk_Node* prev;
};

class Unk_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Choose(u32 id, u32 index);
};

class Unk_Scroll {
public:
    typedef void (Unk_Scroll::*Step)();

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();

    void To(Step next) {
        m_step = next;
        m_time = 0;
    }

    u8 unk_4[0x84];
    u32 m_button;
    u32* m_first;
    u8 unk_90[0x30];
    Unk_Listener* m_listener;
    u8 unk_C4[0xC];
    Step m_step;
    u32 m_time;
    s16 m_position;
    u8 unk_DE[0x41];
    u8 m_on;
    u8 unk_120[8];
    Unk_Node m_panes;
    u8 unk_130[8];
    u32 unk_138;
};

struct Unk_Steps {
    u8 unk_0[0x14];
    Unk_Scroll::Step s14;
};

extern "C" {
void f_DllPorocCase_0000073C(Unk_Scroll*);
s8 f_DllPorocCase_0000080C(Unk_Scroll*);
s32 f_DllPorocCase_00009184(Unk_Scroll*);
void f_DllPorocCase_0000A12C(Unk_Scroll*);
void f_DllPorocCase_00009B60(Unk_Scroll*);
}

//! DllPorocCase:0x0000AAC4 f_DllPorocCase_0000AAC4 set=fpreg
static s32 Limit(s32 value, s32 lowest, s32 highest) {
    if (highest <= value) {
        return highest;
    }
    return value <= lowest ? lowest : value;
}
static void Run(Unk_Scroll* list) {
    if (list->m_step == 0) {
        return;
    }
    (list->*list->m_step)();
}
extern "C" void f_DllPorocCase_0000AAC4(Unk_Scroll* list) {
    if (list->m_on != 0) {
        f_DllPorocCase_0000073C(list);
        if (!list->vf7() && f_DllPorocCase_0000080C(list)) {
            Run(list);
        }
        list->m_position = Limit(list->m_position, 0, f_DllPorocCase_00009184(list));
        f_DllPorocCase_0000A12C(list);
        f_DllPorocCase_00009B60(list);
        list->unk_138 = 0;
    }
}
