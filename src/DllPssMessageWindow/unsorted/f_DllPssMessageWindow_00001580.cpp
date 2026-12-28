// file: src/main/unsorted/_ZN3app3pss18pss_message_window11GraphicWorkD1Ev__DllPssMessageWindow_0x00001580.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! DllPssMessageWindow:0x00001580 _ZN3app3pss18pss_message_window11GraphicWorkD1Ev
class Unk_Owned { public: virtual void o0(); virtual void o1(); virtual ~Unk_Owned(); };
extern "C" void f_DllPssMessageWindow_00000350(void* view);
extern "C" void f_DllPssMessageWindow_00000358(void* view);
class t_DllPssMessageWindow_00000360 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual ~t_DllPssMessageWindow_00000360();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    u8 pad_4[0x70];
};
class Unk_Listener { public: virtual void l0(); };
namespace app { namespace pss { namespace pss_message_window {
class GraphicWork : public ::t_DllPssMessageWindow_00000360, public ::Unk_Listener {
public:
    virtual ~GraphicWork();
    u8 pad_78[0x10];
    ::Unk_Owned* m_88;
};
GraphicWork::~GraphicWork() {
    if (m_88 != 0) {
        delete m_88;
        m_88 = 0;
    }
    f_DllPssMessageWindow_00000350(this);
    f_DllPssMessageWindow_00000358(this);
}
} } }
