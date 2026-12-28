// file: src/main/unsorted/_ZN3app10box_search4ProcD0Ev.cpp
// Fields and member types are guesses from the destructor; only offsets come from the game.
#include "types.h"

void f_DllBoxSearch_000005A0(void*);  // a guess: frees what it is given
void f_DllBoxSearch_000002B8(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    virtual ~BaseProcess() {
        if (m_14) { f_DllBoxSearch_000005A0(m_14); m_14 = 0; }
    }
};
}
}

struct Unk_BoxSearchWork {  // a guess: an object with a virtual at slot 5
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
};

namespace app {
namespace box_search {
class Proc : public ::gfl::proc::BaseProcess {
public:
    u8 pad_18[8];
    void* m_20;
    Unk_BoxSearchWork* m_24;
    virtual ~Proc();
};
//! DllBoxSearch:0x0000511C _ZN3app10box_search4ProcD0Ev set=fpreg
Proc::~Proc() {
    if (m_24) m_24->Vf5();
    f_DllBoxSearch_000002B8(m_20);
}
}
}
