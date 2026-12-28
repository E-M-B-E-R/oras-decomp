// file: src/main/unsorted/_ZThn132_N3app8pokelist8TouchBar7Handle0Ej__DllPokeList_0x000106E8.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllPokeList:0x000106E8 _ZThn132_N3app8pokelist8TouchBar7Handle0Ej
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
bool TouchBar::Handle0(u32 a1) {
    if (a1 == 0) {
        unk_88 = 2;
    } else if (a1 == 1) {
        unk_88 = 3;
    } else if (a1 == 9) {
        unk_88 = 4;
    } else if (a1 == 10) {
        unk_88 = 5;
    }
    return false;
}
}
}
