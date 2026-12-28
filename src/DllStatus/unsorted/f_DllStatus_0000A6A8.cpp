// file: src/main/unsorted/_ZN3app6status7Process3Vf3EPv__DllStatus_0x0000A6A8.cpp
#include "types.h"

// Class names are the game's; the fields and method names are guesses.

extern "C" {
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
    virtual bool Vf3(void* a1);

    u8 pad_4[0x10];
    void* m_14;
};
}
}

template <class T>
class Unk_Sequence {
public:
    typedef bool (T::*Step)(void*);

    Unk_Sequence& operator=(const Unk_Sequence& from) {
        m_step = from.m_step;
        return *this;
    }

    Step m_step;
};

namespace app {
namespace status {
class Process;
}
}
static const Unk_Sequence<app::status::Process> none = {0};
namespace app {
namespace status {
class Process : public ::gfl::proc::BaseProcess {
public:
    virtual ~Process();
    virtual bool Vf3(void* a1);

    void SetStep(const Unk_Sequence<Process>& step) {
        m_80.m_step = step.m_step;
    }
    void Step(void* a1) {
        if (m_80.m_step != 0) {
            if ((this->*m_80.m_step)(a1)) {
                SetStep(none);
            }
        }
    }

    u8 pad_18[0x68];
    Unk_Sequence<Process> m_80;
};
}
}


//! DllStatus:0x0000A6A8 _ZN3app6status7Process3Vf3EPv
bool app::status::Process::Vf3(void* a1) {
    Step(a1);
    return m_80.m_step == 0;
}
