// file: src/main/unsorted/_ZN3app6config7ProcessD0Ev.cpp
// Fields and member types are guesses from the destructor; only offsets come from the game.
#include "types.h"

void f_DllConfig_000005A8(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    u8 pad_18[8];
    virtual ~BaseProcess() {
        void* p = m_14; if (p) { f_DllConfig_000005A8(p); m_14 = 0; }
    }
};
}
}

// the second base, at +0x20; its destructor is reached through the import veneer at 0x5A0 (code.bin 0x3612E8)
class t_DllConfig_000005A0 {
public:
    virtual ~t_DllConfig_000005A0();
};

namespace app {
namespace config {
class Process : public ::gfl::proc::BaseProcess, public ::t_DllConfig_000005A0 {
public:
    virtual ~Process();
};
//! DllConfig:0x000037EC _ZN3app6config7ProcessD0Ev
Process::~Process() {
}
}
}
