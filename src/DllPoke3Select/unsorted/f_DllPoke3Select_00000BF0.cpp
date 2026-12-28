// file: src/main/unsorted/_ZN3app11poke3select4ProcD0Ev__DllPoke3Select_0x00000BF0.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

extern "C" {
void f_DllPoke3Select_0000018C(void*);
void f_DllPoke3Select_00000224(void*);
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllPoke3Select_0000018C(m_14);
            m_14 = 0;
        }
    }
    virtual bool Vf2();
    virtual bool Vf3();
    virtual void Vf4();
    virtual bool Vf5();

    u8 pad_4[0x10];
    void* m_14;
    u8 pad_18[8];
};
}
}

class t_DllPoke3Select_0000022C {
public:
    ~t_DllPoke3Select_0000022C();

    u8 pad_0[0x18];
};

namespace app {
namespace poke3select {
class ViewListener {
public:
    virtual void OnSelect();
};

class Proc : public ::gfl::proc::BaseProcess, public ViewListener {
public:
    virtual ~Proc();
    virtual void OnSelect();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();

    t_DllPoke3Select_0000022C m_heap;
};
}
}

//! DllPoke3Select:0x00000BF0 _ZN3app11poke3select4ProcD0Ev set=fpreg
app::poke3select::Proc::~Proc() {
    f_DllPoke3Select_00000224(&m_heap);
}
