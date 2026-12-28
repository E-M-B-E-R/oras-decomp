// file: src/main/unsorted/_ZN3app3pss11pss_ir_menu11GraphicWorkD0Ev__0x0033EEE0.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x0033EEE0 _ZN3app3pss11pss_ir_menu11GraphicWorkD0Ev set=fpreg
extern "C" void sub_0033E088(void*);
extern "C" void sub_0033DC80(void*);
class t_0033E2D8 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_0033E2D8();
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
namespace app { namespace pss { namespace pss_ir_menu {
class GraphicWork : public ::t_0033E2D8, public ::Unk_InputListener {
public:
    virtual ~GraphicWork();
};
GraphicWork::~GraphicWork() {
    sub_0033E088(this);
    sub_0033DC80(this);
}
}}}
