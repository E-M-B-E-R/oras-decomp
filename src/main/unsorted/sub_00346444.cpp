// file: src/main/unsorted/_ZN3app3pss4view19PssRuleDetailWindowD0Ev__0x00346444.cpp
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

//! 0x00346444 _ZN3app3pss4view19PssRuleDetailWindowD0Ev set=fpreg
namespace app {
namespace pss {
namespace view {
class PssRuleDetailWindow {
public:
    virtual ~PssRuleDetailWindow();
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    Unk_Owned* m_14;
    u8 m_18;
    Unk_Owned* m_1C;
    Unk_Owned* m_20;
};
PssRuleDetailWindow::~PssRuleDetailWindow() {
    if (m_1C != 0) {
        delete m_1C;
        m_1C = 0;
    }
    if (m_20 != 0) {
        delete m_20;
        m_20 = 0;
    }
    if (m_18 == 1) {
        if (m_14 != 0) {
            delete m_14;
            m_14 = 0;
        }
    }
    m_8 = 0;
}
}
}
}
