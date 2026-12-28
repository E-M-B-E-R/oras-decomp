// file: src/main/unsorted/_ZN3app13sparring_menu2UID0Ev__DllSparringMenu_0x00005748.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllSparringMenu:0x00005748 _ZN3app13sparring_menu2UID0Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace app { namespace sparring_menu {
class UI {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~UI();
    void Release() {
        if (m_owned) {
            delete m_owned;
            m_owned = 0;
        }
    }
    u8 pad_4[0x14];
    ::Unk_Owned* m_owned;
};
UI::~UI() {
    Release();
}
} }
