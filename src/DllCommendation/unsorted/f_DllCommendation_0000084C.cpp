// file: src/main/unsorted/_ZN3app12commendation4ProcD0Ev__DllCommendation_0x0000084C.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllCommendation:0x0000084C _ZN3app12commendation4ProcD0Ev set=fpreg
extern "C" void f_DllCommendation_00000238(void* memory);
class t_DllCommendation_00000230 {
public:
    ~t_DllCommendation_00000230();
    u32 unk_0[9];
};
extern "C" void f_DllCommendation_00000228(t_DllCommendation_00000230* heap);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            f_DllCommendation_00000238(m_14);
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
namespace app {
namespace commendation {
class Proc : public gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    t_DllCommendation_00000230 m_heap;
};
Proc::~Proc() {
    f_DllCommendation_00000228(&m_heap);
}
}
}
