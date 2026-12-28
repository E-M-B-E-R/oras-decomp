// file: src/main/unsorted/_ZN3app13sparring_menu2UID1Ev__DllSparringMenu_0x00005788.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
namespace app {
namespace sparring_menu {
class UI {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~UI();
    void Release() {
        if (m_work) {
            delete m_work;
            m_work = 0;
        }
    }
    u8 pad_4[0x14];
    ::Unk_Owned* m_work;
};
}  // namespace sparring_menu
}  // namespace app
namespace app {
namespace sparring_menu {
//! DllSparringMenu:0x00005788 _ZN3app13sparring_menu2UID1Ev
UI::~UI() {
    Release();
}
}  // namespace sparring_menu
}  // namespace app
