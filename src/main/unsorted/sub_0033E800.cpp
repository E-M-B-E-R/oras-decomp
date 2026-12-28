// file: src/main/unsorted/_ZN3app3pss11pss_ir_menu10MainSystemD1Ev__0x0033E800.cpp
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

//! 0x0033E800 _ZN3app3pss11pss_ir_menu10MainSystemD1Ev
class t_003612E8 {
public:
    ~t_003612E8();
    u32 unk_0[9];
};
extern "C" void sub_003560F0(Unk_Owned* window);
extern "C" void sub_00361208(t_003612E8* heap);
namespace app {
namespace pss {
namespace pss_ir_menu {
class MainSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual ~MainSystem();
    void CloseWindow() {
        if (m_8 != 0) {
            sub_003560F0(m_8);
            if (m_8 != 0) {
                delete m_8;
                m_8 = 0;
            }
        }
    }
    Unk_View* m_4;
    Unk_Owned* m_8;
    t_003612E8 m_heap;
};
MainSystem::~MainSystem() {
    CloseWindow();
    if (m_4 != 0) {
        m_4->Close();
        m_4 = 0;
    }
    sub_00361208(&m_heap);
}
}
}
}
