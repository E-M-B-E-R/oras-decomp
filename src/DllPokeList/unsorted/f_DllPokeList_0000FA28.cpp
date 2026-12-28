// file: src/main/unsorted/_ZN3app8pokelist8TouchBarD0Ev.cpp
// TouchBar deleting destructor; the base (reached through the import veneer at 0x8b4) and its
// slots before the destructor are guesses.
#include "types.h"

class t_DllPokeList_000008B4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPokeList_000008B4();
};

namespace app {
namespace pokelist {
class TouchBar : public t_DllPokeList_000008B4 {
public:
    virtual ~TouchBar();
};

//! DllPokeList:0x0000FA28 _ZN3app8pokelist8TouchBarD0Ev
TouchBar::~TouchBar() {
}
}
}
