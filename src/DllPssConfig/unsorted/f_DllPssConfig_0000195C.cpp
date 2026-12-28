// file: src/main/unsorted/_ZN3app3pss10pss_config11GraphicWorkD0Ev__DllPssConfig_0x0000195C.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllPssConfig:0x0000195C _ZN3app3pss10pss_config11GraphicWorkD0Ev set=fpreg
extern "C" void f_DllPssConfig_000003A8(void*);
extern "C" void f_DllPssConfig_000003B0(void*);
class t_DllPssConfig_000003B8 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPssConfig_000003B8();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    u8 pad_4[0x70];
};
class Unk_InputListener {  // app::ui::UIInputListener
public:
    virtual void Vf0();
};
namespace app { namespace pss { namespace pss_config {
class GraphicWork : public ::t_DllPssConfig_000003B8, public ::Unk_InputListener {
public:
    virtual ~GraphicWork();
};
GraphicWork::~GraphicWork() {
    f_DllPssConfig_000003A8(this);
    f_DllPssConfig_000003B0(this);
}
}}}
