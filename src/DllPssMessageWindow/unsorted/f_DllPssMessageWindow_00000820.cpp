// file: src/main/unsorted/_ZN3app3pss18pss_message_window10MainSystemD1Ev__DllPssMessageWindow_0x00000820.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllPssMessageWindow:0x00000820 _ZN3app3pss18pss_message_window10MainSystemD1Ev
struct t_DllPssMessageWindow_00000210 {  // app::util::Heap, known by its destructor
    ~t_DllPssMessageWindow_00000210();
    u32 unk_0[9];
};
struct t_DllPssMessageWindow_00000208 {  // a member type known by its destructor
    ~t_DllPssMessageWindow_00000208();
    u32 unk_0[2];
};
class Unk_WindowPart {
public:
    virtual ~Unk_WindowPart();
};
class Unk_WindowView {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Close();
};
extern "C" {
void f_DllPssMessageWindow_000001F0(Unk_WindowPart* part);
void f_DllPssMessageWindow_000001F8(t_DllPssMessageWindow_00000210* heap);
}
namespace app {
namespace pss {
namespace pss_message_window {
class MainSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual ~MainSystem();
    void ClosePart() {
        if (m_part != 0) {
            f_DllPssMessageWindow_000001F0(m_part);
            if (m_part != 0) {
                delete m_part;
                m_part = 0;
            }
        }
    }

    ::Unk_WindowView* m_view;
    ::Unk_WindowPart* m_part;
    ::t_DllPssMessageWindow_00000210 m_heap;
    ::t_DllPssMessageWindow_00000208 unk_30;
    ::t_DllPssMessageWindow_00000208 unk_38;
};
MainSystem::~MainSystem() {
    ClosePart();
    if (m_view != 0) {
        m_view->Close();
        m_view = 0;
    }
    f_DllPssMessageWindow_000001F8(&m_heap);
}
}
}
}
