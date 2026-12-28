// file: src/main/unsorted/_ZN3app8pokelist6DrawerD1Ev__DllPokeList_0x000066AC.cpp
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

struct t_DllPokeList_000005EC {
    ~t_DllPokeList_000005EC();
    u32 unk_0[2];
};
struct t_DllPokeList_000001D4 {
    virtual ~t_DllPokeList_000001D4();
    u32 unk_4;
};

extern "C" {
void f_DllPokeList_000005CC(void* cursor);
void* f_DllPokeList_000005D4(void* message);  // a destructor
void f_DllPokeList_000005DC();
void* f_DllPokeList_000005E4(void* icons);  // a destructor
}

//! DllPokeList:0x000066AC _ZN3app8pokelist6DrawerD1Ev
namespace app {
namespace pokelist {

class DrawerBase {
public:
    virtual ~DrawerBase() {}

    u8 pad_4[8];
};

class Drawer : public DrawerBase, public t_DllPokeList_000001D4, public t_DllPokeList_000005EC {
public:
    virtual ~Drawer();

    void DeleteCursor() {
        if (m_cursor != 0) {
            f_DllPokeList_000005CC(m_cursor);
            delete m_cursor;
            m_cursor = 0;
        }
    }

    u8 pad_1C[0x10];
    void* m_icons;
    void* m_message;
    Unk_Item* m_window;
    u8 pad_38[4];
    Unk_Item* m_plates;
    Unk_Item* m_bars;
    Unk_Item* m_marks;
    u8 pad_48[0x10];
    Unk_Pane* m_pane;
    Unk_Item* m_cursor;
};

Drawer::~Drawer() {
    DeleteCursor();
    if (m_pane != 0) {
        m_pane->Release();
    }
    delete m_plates;
    delete m_bars;
    delete m_marks;
    delete m_window;
    if (m_message != 0) {
        operator delete(f_DllPokeList_000005D4(m_message));
    }
    f_DllPokeList_000005DC();
    if (m_icons != 0) {
        operator delete(f_DllPokeList_000005E4(m_icons));
    }
}

}
}
