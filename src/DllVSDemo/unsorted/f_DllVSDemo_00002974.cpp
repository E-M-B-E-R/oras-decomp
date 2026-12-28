// file: src/main/unsorted/_ZN3app7vs_demo4ProcC1Ej.cpp
#include "types.h"

// gamesystem::GameProc, reached through the module's import veneer (code.bin 0x001E7D04)
class t_DllVSDemo_000003A0 {
public:
    t_DllVSDemo_000003A0();
    virtual ~t_DllVSDemo_000003A0();
    u8 pad_4[0x1c];
};

namespace app {
namespace vs_demo {
// Field names are guesses; only the offsets come from the game.
class Proc : public ::t_DllVSDemo_000003A0 {
public:
    Proc(u32 param);
    virtual ~Proc();
    u32 m_20;
    u32 m_24;
    u32 m_param;  // +0x28
};

//! DllVSDemo:0x00002974 _ZN3app7vs_demo4ProcC1Ej
Proc::Proc(u32 param) {
    m_20 = 0;
    m_24 = 0;
    m_param = param;
}
}
}
