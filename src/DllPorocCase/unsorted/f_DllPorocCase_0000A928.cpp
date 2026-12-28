// file: src/main/unsorted/f_DllPorocCase_0000A928__DllPorocCase_0x0000A928.cpp
#include "types.h"

// Methods of a scrolled list. The class name is the game's; all other names are guesses.

struct Unk_Node {
    Unk_Node* next;
    Unk_Node* prev;
};

struct Unk_Pane {
    u8 unk_0[0x18];
    Unk_Node link;
};

struct Unk_Iterator {
    Unk_Node* node;

    Unk_Iterator(Unk_Node* start) : node(start) {}
    Unk_Pane* Get() const { return reinterpret_cast<Unk_Pane*>(reinterpret_cast<u8*>(node) - 0x18); }
    void Next() { node = node->next; }
    bool operator==(Unk_Iterator other) const { return node == other.node; }
    bool operator!=(Unk_Iterator other) const { return !(*this == other); }
};

struct Unk_List {
    u32 size;
    Unk_Node last;

    Unk_Iterator Begin() { return Unk_Iterator(last.next); }
    Unk_Iterator End() { return Unk_Iterator(&last); }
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
    u8 unk_120[4];
    Unk_List m_panes;
    u8 unk_130[8];
    u32 unk_138;
};

struct Unk_Steps {
    u8 unk_0[0x14];
    Unk_Scroll::Step s14;
};

extern "C" {
s8 f_DllPorocCase_0000088C(Unk_Pane*);
u32 f_DllPorocCase_0000089C(Unk_Pane*);
u32 f_DllPorocCase_00000884(Unk_Pane*);
extern const Unk_Steps data_DllPorocCase_0000F000;
}

//! DllPorocCase:0x0000A928 f_DllPorocCase_0000A928 set=fpreg
static bool Shown(Unk_Pane* pane) {
    return f_DllPorocCase_0000088C(pane) != 0;
}
static u32 Id(Unk_Pane* pane) {
    return f_DllPorocCase_0000089C(pane);
}
extern "C" void f_DllPorocCase_0000A928(Unk_Scroll* list, u32 id) {
    for (Unk_Iterator pane = list->m_panes.Begin(); pane != list->m_panes.End(); pane.Next()) {
        if (Shown(pane.Get()) && Id(pane.Get()) == id) {
            list->m_listener->Choose(Id(pane.Get()), f_DllPorocCase_00000884(pane.Get()));
            list->To(data_DllPorocCase_0000F000.s14);
            return;
        }
    }
    if (list->m_button == id) {
        list->m_listener->Choose(*list->m_first, list->m_button);
        list->To(data_DllPorocCase_0000F000.s14);
    }
}
