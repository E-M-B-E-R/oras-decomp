// file: src/main/unsorted/_ZN3app9dendou_pc4ProcD0Ev__DllDendouPC_0x00002E94.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllDendouPC_000005C8(void*);
extern "C" void f_DllDendouPC_000005C0(void*);
class t_DllDendouPC_000005B8 { public: ~t_DllDendouPC_000005B8(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x2C]; t_DllDendouPC_000005B8 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllDendouPC_000005C8(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllDendouPC:0x00002E94 _ZN3app9dendou_pc4ProcD0Ev
namespace app {
namespace dendou_pc {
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
    f_DllDendouPC_000005C0(m_20);
}
}
}
