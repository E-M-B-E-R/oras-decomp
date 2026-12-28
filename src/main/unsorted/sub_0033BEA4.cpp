// file: src/main/unsorted/_ZN3app2ui11UIResponderD0Ev__0x0033BEA4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x0033BEA4 _ZN3app2ui11UIResponderD0Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void sub_0033BD88(void* responder);
namespace app { namespace ui {
class UIResponder {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~UIResponder();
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
UIResponder::~UIResponder() { Release(); }
} }
