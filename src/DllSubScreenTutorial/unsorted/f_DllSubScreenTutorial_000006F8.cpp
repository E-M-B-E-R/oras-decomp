// file: src/main/unsorted/_ZN3app19sub_screen_tutorial4ProcD0Ev__DllSubScreenTutorial_0x000006F8.cpp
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

//! DllSubScreenTutorial:0x000006F8 _ZN3app19sub_screen_tutorial4ProcD0Ev set=fpreg
extern "C" void f_DllSubScreenTutorial_00000200(void* memory);
class t_DllSubScreenTutorial_000001F8 {
public:
    ~t_DllSubScreenTutorial_000001F8();
    u32 unk_0[9];
};
extern "C" void f_DllSubScreenTutorial_000001F0(t_DllSubScreenTutorial_000001F8* heap);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            f_DllSubScreenTutorial_00000200(m_14);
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
namespace sub_screen_tutorial {
class Proc : public gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    t_DllSubScreenTutorial_000001F8 m_heap;
};
Proc::~Proc() {
    f_DllSubScreenTutorial_000001F0(&m_heap);
}
}
}
