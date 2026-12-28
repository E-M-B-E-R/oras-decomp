// file: src/main/unsorted/_ZN3app8strinput4ProcD0Ev__DllStrInput_0x000065E8.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the code.
extern "C" void f_DllStrInput_000002E8(void*);
extern "C" void f_DllStrInput_00000330(void*);
class Unk_System {
public:
    virtual void vf0();
    virtual ~Unk_System();
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllStrInput_000002E8(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllStrInput:0x000065E8 _ZN3app8strinput4ProcD0Ev set=fpreg
namespace app {
namespace strinput {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;
    Unk_System* m_24;
};
Proc::~Proc() {
    delete m_24;
    f_DllStrInput_00000330(m_20);
}
}
}
