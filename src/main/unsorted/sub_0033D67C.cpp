// file: src/main/unsorted/_ZN3app2ui14UITouchBarViewD0Ev__0x0033D67C.cpp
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

//! 0x0033D67C _ZN3app2ui14UITouchBarViewD0Ev
extern "C" void sub_0033BD88(void*);
extern "C" void sub_0033D460(void*);
namespace app { namespace ui {
class UIResponder {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~UIResponder() {
        sub_0033BD88(this);
        SafeDelete(m_10);
    }
    virtual bool vf7();
    u8 pad_4[0xC];
    Unk_Owned* m_10;
    u8 pad_14[0x60];
};
class UIView : public UIResponder {
public:
    virtual ~UIView() {}
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
};
class UIInputListener {
public:
    virtual void lf0();
};
class UITouchBarView : public UIView, public UIInputListener {
public:
    virtual ~UITouchBarView();
};
UITouchBarView::~UITouchBarView() {
    sub_0033D460(this);
}
} }
