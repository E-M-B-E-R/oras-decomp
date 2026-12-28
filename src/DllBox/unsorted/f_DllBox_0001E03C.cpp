// file: src/main/unsorted/_ZN3app3box4ProcD0Ev__DllBox_0x0001E03C.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

extern "C" {
void f_DllBox_00000268(void*);
void f_DllBox_00000298(void*);
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllBox_00000298(m_14);
            m_14 = 0;
        }
    }

    u8 pad_4[0x10];
    void* m_14;
    u8 pad_18[8];
};
}
}

class t_DllBox_00000920 {
public:
    ~t_DllBox_00000920();

    u8 pad_0[0x18];
};

struct Unk_BoxWork {
    u8 pad_0[0x54];
    t_DllBox_00000920 m_heap;
    t_DllBox_00000920 m_heap2;
};

namespace app {
namespace box {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();

    void* m_20;
    Unk_BoxWork* m_work;
};
}
}

//! DllBox:0x0001E03C _ZN3app3box4ProcD0Ev
app::box::Proc::~Proc() {
    delete m_work;
    f_DllBox_00000268(m_20);
}
