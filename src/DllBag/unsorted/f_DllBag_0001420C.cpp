// file: src/main/unsorted/_ZN3app3bag4ProcD0Ev.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
void f_DllBag_000006E0(void* allocation);  // a guess: frees what it is given
void f_DllBag_00000CB0(void* p);           // a guess: releases what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    u32 m_18;
    u32 m_1C;
    virtual ~BaseProcess() {
        if (m_14) { f_DllBag_000006E0(m_14); m_14 = 0; }
    }
};
}
}

struct Unk_BagWork {  // a guess: an object with a virtual at slot 5
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

namespace app {
namespace bag {
class Proc : public ::gfl::proc::BaseProcess {
public:
    void* m_20;
    Unk_BagWork* m_24;
    virtual ~Proc();
};
//! DllBag:0x0001420C _ZN3app3bag4ProcD0Ev set=fpreg
Proc::~Proc() {
    if (m_24) m_24->vf5();
    f_DllBag_00000CB0(m_20);
}
}
}
