// file: src/main/unsorted/_ZN3app4tool17ScrollPaneManagerD1Ev__0x003546C4.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! 0x003546C4 _ZN3app4tool17ScrollPaneManagerD1Ev
struct Unk_Node {
    Unk_Node* next;
    Unk_Node* prev;
};
struct Unk_List {
    u32 size;
    Unk_Node end;
};
extern "C" {
void sub_00134924(Unk_List* list, Unk_Node* first, Unk_Node* last);
void sub_00300BDC(void* array, void (*destructor)());
void sub_00139DA4(void* memory);
void sub_00347DA0();
}
class t_0033E2D8 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_0033E2D8();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 unk_4[0x70];
};
class Unk_InputListener {
public:
    virtual bool Listener_vf0(u32 a1);
};
namespace app {
namespace tool {
class ScrollPaneManager : public t_0033E2D8, public Unk_InputListener {
public:
    virtual ~ScrollPaneManager();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 unk_78[0x94];
    Unk_List m_list;
    void* m_values;
    void* m_items;
};
ScrollPaneManager::~ScrollPaneManager() {
    sub_00134924(&m_list, m_list.end.next, &m_list.end);
    sub_00300BDC(m_items, sub_00347DA0);
    sub_00139DA4(m_values);
}
}
}
