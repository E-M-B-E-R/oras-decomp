// file: src/main/unsorted/_ZN3app7pc_menu4ProcD0Ev.cpp
// Proc destructor; layouts are guesses from the destructor.
#include "types.h"

void f_DllPCMenu_00000290(void*);  // a guess: frees what it is given
void f_DllPCMenu_000002B8(void*);  // a guess: frees what it is given

class t_DllPCMenu_00000528 {
public:
    u8 pad[4];
    ~t_DllPCMenu_00000528();
};

struct Unk_PCMenuWork {
    u8 pad_0[0x2c];
    t_DllPCMenu_00000528 m_2c;
};

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    virtual ~BaseProcess() {
        if (m_14) { f_DllPCMenu_00000290(m_14); m_14 = 0; }
    }
};
}
}

namespace app {
namespace pc_menu {
class Proc : public ::gfl::proc::BaseProcess {
public:
    u8 pad_18[8];
    void* m_20;
    Unk_PCMenuWork* m_24;
    virtual ~Proc();
};
//! DllPCMenu:0x00002B1C _ZN3app7pc_menu4ProcD0Ev
Proc::~Proc() {
    if (m_24) delete m_24;
    f_DllPCMenu_000002B8(m_20);
}
}
}
