// file: src/main/unsorted/_ZN3app3pss15pss_play_select11GraphicWorkD0Ev__DllPssPlaySelect_0x00000BD8.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllPssPlaySelect:0x00000BD8 _ZN3app3pss15pss_play_select11GraphicWorkD0Ev set=fpreg
extern "C" void f_DllPssPlaySelect_00000278(void*);
extern "C" void f_DllPssPlaySelect_00000280(void*);
class t_DllPssPlaySelect_00000288 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPssPlaySelect_00000288();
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
namespace app { namespace pss { namespace pss_play_select {
class GraphicWork : public ::t_DllPssPlaySelect_00000288, public ::Unk_InputListener {
public:
    virtual ~GraphicWork();
};
GraphicWork::~GraphicWork() {
    f_DllPssPlaySelect_00000278(this);
    f_DllPssPlaySelect_00000280(this);
}
}}}
