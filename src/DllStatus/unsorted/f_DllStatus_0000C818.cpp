// file: src/main/unsorted/_ZN3app6status7ProcessD0Ev__DllStatus_0x0000C818.cpp
#include "types.h"

// Class names are the game's; the fields and method names are guesses.

extern "C" {
void f_DllStatus_00000B80(u32);
void f_DllStatus_00000888(void*);
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllStatus_00000888(m_14);
            m_14 = 0;
        }
    }
    virtual bool Vf2();
    virtual bool Vf3();

    u8 pad_4[0x10];
    void* m_14;
};
}
}

namespace app {
namespace status {
class Process : public ::gfl::proc::BaseProcess {
public:
    typedef bool (Process::*Step)();

    virtual ~Process();
    virtual bool Vf3();

    u8 pad_18[0x68];
    Step m_80;
};
}
}

//! DllStatus:0x0000C818 _ZN3app6status7ProcessD0Ev
app::status::Process::~Process() {
    f_DllStatus_00000B80(0x1002);
}
