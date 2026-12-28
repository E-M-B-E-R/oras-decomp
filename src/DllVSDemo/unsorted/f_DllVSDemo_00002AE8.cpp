// file: src/main/unsorted/_ZN3app7vs_demo8MainViewD0Ev__DllVSDemo_0x00002AE8.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllVSDemo:0x00002AE8 _ZN3app7vs_demo8MainViewD0Ev set=fpreg
extern "C" void f_DllVSDemo_000003D0(void*);
extern "C" void f_DllVSDemo_000003D8(void*);
extern "C" void f_DllVSDemo_000003E0();
class t_DllVSDemo_000003E8 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllVSDemo_000003E8();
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
namespace app { namespace vs_demo {
class MainView : public ::t_DllVSDemo_000003E8, public ::Unk_InputListener {
public:
    virtual ~MainView();
};
MainView::~MainView() {
    f_DllVSDemo_000003D0(this);
    f_DllVSDemo_000003D8(this);
    f_DllVSDemo_000003E0();
}
}}
