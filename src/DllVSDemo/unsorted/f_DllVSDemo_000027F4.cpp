// file: src/main/unsorted/_ZN3app7vs_demo16BattleBeforeViewD0Ev.cpp
#include "types.h"

// The class names are the game's; the names of the virtual functions are guesses.
// The view's destructor is virtual slot 7/8 (complete/deleting) after seven earlier slots of the base.

namespace app {
namespace vs_demo {
class SubView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~SubView() {}
};

class BattleBeforeView : public SubView {
public:
    virtual ~BattleBeforeView();
    virtual void vf9();
    virtual void f_DllVSDemo_0000158C();  // slot 10; a guess: lets go of what the view holds
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};

// Matches with fpreg only: with the default set the same source differs.
//! DllVSDemo:0x000027F4 _ZN3app7vs_demo16BattleBeforeViewD0Ev set=fpreg
BattleBeforeView::~BattleBeforeView() {
    f_DllVSDemo_0000158C();
}
}  // namespace vs_demo
}  // namespace app
