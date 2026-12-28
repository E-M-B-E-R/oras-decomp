// file: src/main/unsorted/_ZN7zk_util11PokeIconSysD0Ev__DllSangoZukan_0x00027DE0.cpp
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

//! DllSangoZukan:0x00027DE0 _ZN7zk_util11PokeIconSysD0Ev set=fpreg
namespace zk_util {
class PokeIconSys : public WaitFlowBase {
public:
    virtual ~PokeIconSys();

    u8 pad_8[8];
    Unk_EndOwned* unk_10;
    Unk_EndOwned* unk_14;
};

PokeIconSys::~PokeIconSys() {
    if (m_step != 0) {
        f_DllSangoZukan_000002B0(0, 0, 0);
        if (m_step != 0) {
            SafeDelete(unk_14);
            SafeDelete(unk_10);
        }
    }
}
}
