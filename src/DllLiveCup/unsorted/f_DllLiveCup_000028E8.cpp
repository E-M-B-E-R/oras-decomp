// file: src/main/unsorted/_ZN6netapp8live_cup16Select2ViewLowerD1Ev__DllLiveCup_0x000028E8.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllLiveCup_00000358(void*);
// the first base, known by its destructor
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
    u8 pad_4[0x7C];
};
namespace app {
namespace ui {
class UIInputListener {
public:
    virtual ~UIInputListener() {}
};
}  // namespace ui
}  // namespace app
namespace netapp {
namespace live_cup {
class Select2ViewLower : public ::t_DllLiveCup_00000368, public ::app::ui::UIInputListener {
public:
    virtual ~Select2ViewLower();
};
}  // namespace live_cup
}  // namespace netapp
namespace netapp {
namespace live_cup {
//! DllLiveCup:0x000028E8 _ZN6netapp8live_cup16Select2ViewLowerD1Ev
Select2ViewLower::~Select2ViewLower() {
    f_DllLiveCup_00000358(this);
}
}  // namespace live_cup
}  // namespace netapp
