// file: src/main/unsorted/_ZN3app8wazaoboe5LowerD1Ev__DllWazaOboe_0x00004D2C.cpp
#include "types.h"

// Destructors of two drawers, and a box menu's input. The class names are the game's; the members and every other
// name are guesses.

struct Unk_Item {
    virtual ~Unk_Item();
};

class Unk_Pane {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Release();
};

struct t_DllWazaOboe_00000478 {
    ~t_DllWazaOboe_00000478();
    u32 unk_0[2];
};
struct t_DllWazaOboe_00000470 {
    ~t_DllWazaOboe_00000470();
    u32 unk_0[6];
};
struct t_DllPokeList_000005EC {
    ~t_DllPokeList_000005EC();
    u32 unk_0[2];
};
struct t_DllPokeList_000001D4 {
    virtual ~t_DllPokeList_000001D4();
    u32 unk_4;
};

extern "C" {
void f_DllWazaOboe_00000440(void* cursor);
void f_DllWazaOboe_00000448(void* cursor);
void f_DllWazaOboe_00000450(void* heap);
void* f_DllWazaOboe_00000458(void* message);  // a destructor
void f_DllWazaOboe_00000460(void* system, void* layout);
void f_DllWazaOboe_00000468(void* system, void* resource);
}

//! DllWazaOboe:0x00004D2C _ZN3app8wazaoboe5LowerD1Ev set=fpreg
namespace app {
namespace wazaoboe {

class Base {
public:
    virtual ~Base() {}

    u8 pad_4[0x10];
    void* m_system;
    u8 pad_18[4];
};

class Lower : public Base, public t_DllWazaOboe_00000478 {
public:
    virtual ~Lower();

    void* m_front;
    void* m_back;
    void* m_shared;
    void* m_resources[7];
    Unk_Item* m_buttons[2];
    void* m_message;
    u8 pad_58[8];
    Unk_Pane* m_pane;
    t_DllWazaOboe_00000470 m_heap;
    Unk_Item* m_cursor;
};

Lower::~Lower() {
    f_DllWazaOboe_00000440(m_cursor);
    f_DllWazaOboe_00000448(m_cursor);
    if (m_cursor != 0) {
        delete m_cursor;
        m_cursor = 0;
    }
    if (m_pane != 0) {
        m_pane->Release();
        m_pane = 0;
    }
    f_DllWazaOboe_00000450(&m_heap);
    if (m_message != 0) {
        operator delete(f_DllWazaOboe_00000458(m_message));
    }
    for (u8 i = 0; i < 2; i++) {
        delete m_buttons[i];
    }
    void* system = m_system;
    f_DllWazaOboe_00000460(system, m_back);
    f_DllWazaOboe_00000460(system, m_front);
    for (s32 i = 0; i < 7; i++) {
        f_DllWazaOboe_00000468(system, m_resources[i]);
    }
    f_DllWazaOboe_00000468(system, m_shared);
}

}
}
