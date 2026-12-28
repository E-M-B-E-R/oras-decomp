// file: src/main/unsorted/_ZN3app10poroc_case17ScrollPaneManagerD1Ev__DllPorocCase_0x0000AEF4.cpp
#include "types.h"

// The destructor of a scrolled list. Class names are the game's, except the Unk_ and t_ ones; the fields and
// what the called steps do are guesses.

struct Unk_Node {
    Unk_Node* next;
    Unk_Node* prev;
};

struct Unk_List {
    u32 size;
    Unk_Node end;
};

extern "C" {
void f_DllPorocCase_00000AEC(Unk_List* list, Unk_Node* first, Unk_Node* last);  // takes them out
void f_DllPorocCase_00000AF4(void* array, void (*destructor)());                // deletes an array
void f_DllPorocCase_00000AFC(void* array);
void sub_00347DA0();
}

// app::ui::UIView
class t_DllPorocCase_00000214 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPorocCase_00000214();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 unk_4[0x70];
};

namespace app {
namespace ui {
class UIInputListener {
public:
    virtual bool Listener_vf0(u32 a1);
};
}
namespace poroc_case {
class ScrollPaneManager : public t_DllPorocCase_00000214, public ui::UIInputListener {
public:
    virtual ~ScrollPaneManager();
    virtual bool vf12(u32 a1);
    virtual bool vf13(u32 a1);
    virtual bool vf14(u32 a1, u32 a2);
    virtual void vf15(u32 a1);
    u8 unk_78[0xAC];
    Unk_List m_list;
    void* m_values;
    void* m_items;
};
}
}

//! DllPorocCase:0x0000AEF4 _ZN3app10poroc_case17ScrollPaneManagerD1Ev
app::poroc_case::ScrollPaneManager::~ScrollPaneManager() {
    f_DllPorocCase_00000AEC(&m_list, m_list.end.next, &m_list.end);
    f_DllPorocCase_00000AF4(m_items, sub_00347DA0);
    f_DllPorocCase_00000AFC(m_values);
}
