// file: src/main/unsorted/_ZThn32_N3app8pokelist10InfoDrawerD0Ev__DllPokeList_0x00010728.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllPokeList:0x00010728 _ZThn32_N3app8pokelist10InfoDrawerD0Ev set=fpreg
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
class InfoDrawer : public Unk_DrawerBase, public util::G2dLayoutContainer, public util::Controller {
public:
    virtual ~InfoDrawer();
    void Clear() {
        delete unk_28;
    }

    u32 unk_24;
    Unk_Object* unk_28;
};
InfoDrawer::~InfoDrawer() {
    Clear();
}
}
}
