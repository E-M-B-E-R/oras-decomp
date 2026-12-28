// file: src/main/unsorted/_ZN3app7vs_demo8MainViewD1Ev__DllVSDemo_0x00002B24.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! DllVSDemo:0x00002B24 _ZN3app7vs_demo8MainViewD1Ev
extern "C" void f_DllVSDemo_000003D0(void*);
extern "C" void f_DllVSDemo_000003D8(void*);
extern "C" void f_DllVSDemo_000003E0();
// The first base, known by its destructor.
class t_DllVSDemo_000003E8 {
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
namespace app {
namespace ui {
class UIInputListener {
public:
    virtual ~UIInputListener() {}
};
}  // namespace ui
}  // namespace app
namespace app { namespace vs_demo {
class MainView : public ::t_DllVSDemo_000003E8, public ::app::ui::UIInputListener {
public:
    virtual ~MainView();
};
MainView::~MainView() {
    f_DllVSDemo_000003D0(this);
    f_DllVSDemo_000003D8(this);
    f_DllVSDemo_000003E0();
}
}}
