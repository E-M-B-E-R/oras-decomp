// file: src/main/unsorted/_ZN3app8pokelist10InfoDrawerD0Ev__DllPokeList_0x00000A58.cpp
#include "types.h"

// Destructors of the party list's process, operators and drawers.
// Class names are the game's, except the Unk_ and t_ ones; the fields, sizes and method names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

class t_DllPokeList_0000067C {
public:
    ~t_DllPokeList_0000067C();
};

class t_DllPokeList_000007CC {
public:
    ~t_DllPokeList_000007CC();

    u32 unk_0[6];
};

extern "C" {
void f_DllPokeList_00000254(void*);
}

template <class T>
inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllPokeList_00000254(unk_14);
            unk_14 = 0;
        }
    }

    u8 pad_4[0x10];
    void* unk_14;
};
}
}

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

    u32 unk_24;
    void Clear() { delete unk_28; }

    Unk_Object* unk_28;
};

class SubDrawer : public DrawerBase, public util::G2dLayoutContainer {
public:
    virtual ~SubDrawer();

    void Clear() { delete unk_20; }

    Unk_Object* unk_20;
};

class ListDrawer : public DrawerBase, public util::G2dLayoutContainer, public util::Controller {
public:
    virtual ~ListDrawer();

    u8 pad_24[8];
    Unk_Object* unk_2C[4];
    u8 pad_3C[0xA0];
    Unk_Object* unk_DC;
    Unk_Object* unk_E0;
    Unk_Object* unk_E4;
};

class OperatorBase : public util::Controller {
public:
    virtual ~OperatorBase();

    u8 pad_4[8];
    t_DllPokeList_0000067C* unk_C;
};

class Proc : public gfl::proc::BaseProcess {
public:
    virtual ~Proc();

    u8 pad_18[8];
    t_DllPokeList_000007CC unk_20;
};
}
}

//! DllPokeList:0x00000A58 _ZN3app8pokelist10InfoDrawerD0Ev set=fpreg
app::pokelist::InfoDrawer::~InfoDrawer() {
    Clear();
}
