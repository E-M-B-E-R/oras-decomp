// file: src/main/unsorted/_ZN7zk_util12PokeModelSysD0Ev__DllSangoZukan_0x00028794.cpp
#include "types.h"

// Endings of the Pokedex's parts. The class names are the game's; fields and other names are guesses.

void f_DllSangoZukan_000002B0(u32, u32, u32);  // a guess: reports a part that is still at work

namespace zk_util {
class WaitFlowBase {
public:
    virtual ~WaitFlowBase() {}

    u8 m_step;
    u8 pad_5[3];

    void CheckEnded() {
        if (m_step != 0) {
            f_DllSangoZukan_000002B0(0, 0, 0);
        }
    }
};
}

struct Unk_EndOwned {
    virtual ~Unk_EndOwned();
};

struct t_DllSangoZukan_00000E68 {
    ~t_DllSangoZukan_00000E68();
};

struct Unk_EndScreen {
    u8 pad_0[0x1C];
    void* unk_1C;
};

template <typename T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSangoZukan:0x00028794 _ZN7zk_util12PokeModelSysD0Ev set=fpreg
namespace zk_util {
class PokeModelSys : public WaitFlowBase {
public:
    virtual ~PokeModelSys();

    u8 pad_8[0x20];
    t_DllSangoZukan_00000E68* unk_28;
};

PokeModelSys::~PokeModelSys() {
    if (m_step != 0) {
        f_DllSangoZukan_000002B0(0, 0, 0);
        if (m_step != 0) {
            SafeDelete(unk_28);
        }
    }
}
}
