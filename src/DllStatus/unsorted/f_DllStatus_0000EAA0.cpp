// file: src/main/unsorted/_ZThn8_N3app6status13ContestParamsD0Ev__DllStatus_0x0000EAA0.cpp
#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 8 bytes.
// Not matched yet, from the same source: 0x00002D48, 0x0000EAA0
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllStatus_00000410(void*);
}

class t_DllStatus_00000418 {
public:
    ~t_DllStatus_00000418();

    u8 pad_0[0x298];
};

namespace app {
namespace util {

class G2dLayoutContainer {
public:
    virtual ~G2dLayoutContainer();

    u8 pad_4[0x10];
};

}
}

namespace app {
namespace status {

class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();

    u32 unk_4;
};

class ContestParams : public IDrawer, public util::G2dLayoutContainer {
public:
    virtual ~ContestParams();

    u8 pad_1C[8];
    t_DllStatus_00000418 unk_24;
};

//! DllStatus:0x0000EAA0 _ZThn8_N3app6status13ContestParamsD0Ev set=fpreg
ContestParams::~ContestParams() {
    f_DllStatus_00000410(static_cast<util::G2dLayoutContainer*>(this));
}

}
}
