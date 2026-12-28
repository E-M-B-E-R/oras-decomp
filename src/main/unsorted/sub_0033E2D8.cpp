// file: src/main/unsorted/_ZN3app2ui6UIViewD1Ev__0x0033E2D8.cpp
#include "types.h"
//! 0x0033E2D8 _ZN3app2ui6UIViewD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void sub_0033BD88(void*);
namespace app { namespace ui {
class UIResponder {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~UIResponder() { Release(); }
    void Release() {
        sub_0033BD88(this);
        if (m_owned) {
            delete m_owned;
            m_owned = 0;
        }
    }
    u8 pad_4[0xC];
    ::Unk_Owned* m_owned;
};
class UIView : public UIResponder {
public:
    virtual ~UIView();
};
UIView::~UIView() {
}
} }
