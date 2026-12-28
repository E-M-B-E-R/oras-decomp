// file: src/main/unsorted/_ZN3app8egg_demo4ProcD1Ev__DllEggDemo_0x00001694.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the code.
extern "C" void f_DllEggDemo_00000560(void*);
extern "C" void f_DllEggDemo_00000558(void*);
extern "C" void* f_DllEggDemo_00000298();
extern "C" void f_DllEggDemo_00000550(void*, u32);
class t_DllEggDemo_00000548 { public: ~t_DllEggDemo_00000548(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x20]; t_DllEggDemo_00000548 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllEggDemo_00000560(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllEggDemo:0x00001694 _ZN3app8egg_demo4ProcD1Ev
namespace app {
namespace egg_demo {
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
    void* memory = f_DllEggDemo_00000298();
    f_DllEggDemo_00000550(memory, 0);
    f_DllEggDemo_00000558(m_20);
}
}
}
