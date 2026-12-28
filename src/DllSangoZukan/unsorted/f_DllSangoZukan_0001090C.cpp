// file: src/main/unsorted/_ZN3app11sango_zukan9ZukanDataD0Ev__DllSangoZukan_0x0001090C.cpp
#include "types.h"

// Endings of the Pokedex's parts. The class names are the game's; fields and other names are guesses.

void f_DllSangoZukan_000002B0(u32, u32, u32);  // a guess: reports a part that is still at work

namespace zk_util {
class WaitFlowBase {
public:
    virtual ~WaitFlowBase() {}

    u8 m_step;
    u8 pad_5[3];
};
}


//! DllSangoZukan:0x0001090C _ZN3app11sango_zukan9ZukanDataD0Ev set=fpreg
namespace app {
namespace sango_zukan {
class ZukanData : public zk_util::WaitFlowBase {
public:
    virtual ~ZukanData();
};

ZukanData::~ZukanData() {
    if (m_step != 0) {
        f_DllSangoZukan_000002B0(0, 0, 0);
    }
}
}
}
