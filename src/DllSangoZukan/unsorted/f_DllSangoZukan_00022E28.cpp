// file: src/main/unsorted/_ZN3app11sango_zukan9ZukanInfoD0Ev__DllSangoZukan_0x00022E28.cpp
#include "types.h"

// Endings of the Pokedex's parts. The class names are the game's; fields and other names are guesses.

void f_DllSangoZukan_000002B0(u32, u32, u32);  // a guess: reports a part that is still at work
void f_DllSangoZukan_00011C60(void* cursor, u32 on);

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

//! DllSangoZukan:0x00022E28 _ZN3app11sango_zukan9ZukanInfoD0Ev set=fpreg
namespace app {
namespace sango_zukan {
class ZukanInfo : public zk_util::WaitFlowBase {
public:
    virtual ~ZukanInfo();

    u8 pad_8[0x10];
    Unk_EndScreen* unk_18;
    u8 pad_1C[0x610];
    Unk_EndOwned* unk_62C;
};

ZukanInfo::~ZukanInfo() {
    f_DllSangoZukan_00011C60(unk_18->unk_1C, 0);
    SafeDelete(unk_62C);
    CheckEnded();
}
}
}
