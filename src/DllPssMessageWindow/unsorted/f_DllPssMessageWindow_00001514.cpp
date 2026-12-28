// file: src/main/unsorted/_ZN3app3pss18pss_message_window11GraphicWorkD0Ev__DllPssMessageWindow_0x00001514.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllPssMessageWindow:0x00001514 _ZN3app3pss18pss_message_window11GraphicWorkD0Ev set=fpreg
class t_DllPssMessageWindow_00000360 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPssMessageWindow_00000360();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" {
void f_DllPssMessageWindow_00000350(void*);
void f_DllPssMessageWindow_00000358(void*);
}

class Unk_Message {
public:
    virtual void vf0();
    virtual void vf1();
    virtual ~Unk_Message();
};
namespace app { namespace pss { namespace pss_message_window {
class GraphicWork : public ::t_DllPssMessageWindow_00000360, public ::Unk_InputListener {
public:
    virtual ~GraphicWork();
    u8 pad_78[0x10];
    ::Unk_Message* m_message;
};
GraphicWork::~GraphicWork() {
    if (m_message != 0) {
        delete m_message;
        m_message = 0;
    }
    f_DllPssMessageWindow_00000350(this);
    f_DllPssMessageWindow_00000358(this);
}
} } }
