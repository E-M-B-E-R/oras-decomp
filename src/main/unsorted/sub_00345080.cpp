// file: src/main/unsorted/_ZN3app3pss11pss_profile7MenuBarD0Ev__0x00345080.cpp
#include "types.h"
// Class names are from the game's type information; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T> static inline void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

//! 0x00345080 _ZN3app3pss11pss_profile7MenuBarD0Ev set=fpreg
class Unk_Drawn {  // an owned object whose destructor is its third virtual pair
public:
    virtual void vf0();
    virtual void vf1();
    virtual ~Unk_Drawn();
};
class t_0033E2D8 {  // app::ui::UIView, known by its destructor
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
    virtual void vf12();
    virtual void vf13();
    u8 pad_4[0x70];
};
class Unk_Listener {
public:
    virtual void Listener_vf0();
};
extern "C" void sub_0033E088(void*);
namespace app { namespace pss { namespace pss_profile {
class MenuBar : public ::t_0033E2D8, public ::Unk_Listener {
public:
    virtual ~MenuBar();
    u32 unk_78;
    ::Unk_Drawn* m_7C;
    ::Unk_Owned* m_80;
};
MenuBar::~MenuBar() {
    if (m_7C != 0) {
        delete m_7C;
        m_7C = 0;
    }
    SafeDelete(m_80);
    sub_0033E088(this);
}
} } }
