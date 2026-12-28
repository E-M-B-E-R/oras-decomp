// file: src/main/unsorted/_ZN3app3pss11pss_profile11GraphicWorkD1Ev__0x00341FD4.cpp
#include "types.h"
// Class names are the game's; the other names are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_View();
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x14];
};
class Unk_First {
public:
    virtual void First_vf0();
    virtual void First_vf1();
    virtual void First_vf2();
    virtual void First_vf3();
    virtual void First_vf4();
    virtual void First_vf5();
    virtual void First_vf6();
};
class Unk_Second {
public:
    virtual void Second_vf0();
};
extern "C" {
void sub_0033DA98(void*);
void sub_0033E088(void*);
void sub_0033DC80(void*);
}
//! 0x00341FD4 _ZN3app3pss11pss_profile11GraphicWorkD1Ev set=fpreg
namespace app { namespace pss { namespace pss_profile {
class GraphicWork : public ::t_0033E2D8, public ::Unk_First, public ::Unk_Second {
public:
    virtual ~GraphicWork();
    ::Unk_Owned* m_7C;
    ::Unk_Owned* m_80;
    ::Unk_Owned* m_84;
    u8 pad_88[0x100C];
    ::Unk_View* m_1094;
};
GraphicWork::~GraphicWork() {
    if (m_1094 != 0) {
        sub_0033DA98(this);
        delete m_1094;
        m_1094 = 0;
    }
    if (m_7C != 0) {
        delete m_7C;
        m_7C = 0;
    }
    if (m_80 != 0) {
        delete m_80;
        m_80 = 0;
    }
    if (m_84 != 0) {
        delete m_84;
        m_84 = 0;
    }
    sub_0033E088(this);
    sub_0033DC80(this);
}
} } }
