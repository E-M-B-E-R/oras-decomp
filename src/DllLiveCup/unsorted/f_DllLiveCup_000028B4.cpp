// file: src/main/unsorted/_ZN6netapp8live_cup16Select2ViewLowerD0Ev__DllLiveCup_0x000028B4.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! DllLiveCup:0x000028B4 _ZN6netapp8live_cup16Select2ViewLowerD0Ev
extern "C" void f_DllLiveCup_00000358(void*);
// The first base, known by its destructor.
class t_DllLiveCup_00000368 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllLiveCup_00000368();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    u8 pad_4[0x7c];
};
namespace app {
namespace ui {
class UIInputListener {
public:
    virtual ~UIInputListener() {}
};
}  // namespace ui
}  // namespace app
namespace netapp { namespace live_cup {
class Select2ViewLower : public ::t_DllLiveCup_00000368, public ::app::ui::UIInputListener {
public:
    virtual ~Select2ViewLower();
};
Select2ViewLower::~Select2ViewLower() {
    f_DllLiveCup_00000358(this);
}
}}
