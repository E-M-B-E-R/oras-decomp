// file: src/main/unsorted/_ZThn12_N3app8pokelist10InfoDrawerD0Ev__DllPokeList_0x00010580.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPokeList:0x00010580 _ZThn12_N3app8pokelist10InfoDrawerD0Ev set=fpreg


class Unk_Object {
public:
    virtual ~Unk_Object();
};

namespace app {
namespace util {

class G2dLayoutContainer {
public:
    virtual ~G2dLayoutContainer();

    u8 pad_4[0x10];
};

class Controller {
public:
    virtual ~Controller();
};

}
}

namespace app {
namespace pokelist {

class DrawerBase {
public:
    virtual ~DrawerBase() {}

    u8 pad_4[8];
};

class InfoDrawer : public DrawerBase, public util::G2dLayoutContainer, public util::Controller {
public:
    virtual ~InfoDrawer();
    void Clear() {
        if (unk_28) {
            delete unk_28;
        }
    }

    u32 unk_24;
    Unk_Object* unk_28;
};

InfoDrawer::~InfoDrawer() {
    Clear();
}

}
}
