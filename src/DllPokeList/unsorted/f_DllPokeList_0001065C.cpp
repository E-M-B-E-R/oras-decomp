// file: src/main/unsorted/_ZThn12_N3app8pokelist9SubDrawerD0Ev__DllPokeList_0x0001065C.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllPokeList:0x0001065C _ZThn12_N3app8pokelist9SubDrawerD0Ev set=fpreg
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
}
namespace pokelist {
class DrawerBase {
public:
    virtual ~DrawerBase() {}

    u8 pad_4[8];
};
class Unk_DrawerBase : public DrawerBase {
public:
    virtual ~Unk_DrawerBase() {}
};
class SubDrawer : public Unk_DrawerBase, public util::G2dLayoutContainer {
public:
    virtual ~SubDrawer();
    void Clear() {
        delete unk_20;
    }

    Unk_Object* unk_20;
};
SubDrawer::~SubDrawer() {
    Clear();
}
}
}
