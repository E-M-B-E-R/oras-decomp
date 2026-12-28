// file: src/main/unsorted/_ZN3app8pokelist8TouchBar7Handle0Ej__DllPokeList_0x0000F9B0.cpp
#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 132 bytes.
// app::pokelist::TouchBar is the game's name; every other name and the fields are guesses.

namespace app {
namespace pokelist {

class Unk_TouchBarBase {
public:
    virtual void Vf0();

    u8 pad_4[0x80];
};

class Unk_TouchBarListener {
public:
    virtual bool Handle0(u32 a1);
};

class TouchBar : public Unk_TouchBarBase, public Unk_TouchBarListener {
public:
    virtual bool Handle0(u32 a1);

    u32 unk_88;
};

//! DllPokeList:0x0000F9B0 _ZN3app8pokelist8TouchBar7Handle0Ej
bool TouchBar::Handle0(u32 a1) {
    if (a1 == 0) {
        unk_88 = 2;
    } else if (a1 == 1) {
        unk_88 = 3;
    } else if (a1 == 9) {
        unk_88 = 4;
    } else if (a1 == 0xA) {
        unk_88 = 5;
    }
    return false;
}

}
}
