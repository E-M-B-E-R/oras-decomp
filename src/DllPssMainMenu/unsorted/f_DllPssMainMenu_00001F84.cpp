// file: src/main/unsorted/_ZN3app3pss12pss_mainmenu11GraphicWorkD1Ev__DllPssMainMenu_0x00001F84.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllPssMainMenu:0x00001F84 _ZN3app3pss12pss_mainmenu11GraphicWorkD1Ev
class t_DllPssMainMenu_000003F0 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPssMainMenu_000003F0();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" {
void f_DllPssMainMenu_000003E0(void*);
void f_DllPssMainMenu_000003E8(void*);
}

namespace app { namespace pss { namespace pss_mainmenu {
class GraphicWork : public ::t_DllPssMainMenu_000003F0, public ::Unk_InputListener {
public:
    virtual ~GraphicWork();
    Unk_Owned* m_78;
};
GraphicWork::~GraphicWork() {
    f_DllPssMainMenu_000003E0(this);
    f_DllPssMainMenu_000003E8(this);
    SafeDelete(m_78);
}
} } }
