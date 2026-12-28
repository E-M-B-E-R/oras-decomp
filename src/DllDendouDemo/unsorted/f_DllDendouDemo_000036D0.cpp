// file: src/main/unsorted/_ZN3app11dendou_demo4ProcD0Ev__DllDendouDemo_0x000036D0.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllDendouDemo_00000760(void*);
extern "C" void f_DllDendouDemo_00000758(void*);
class t_DllDendouDemo_00000750 { public: ~t_DllDendouDemo_00000750(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x2C]; t_DllDendouDemo_00000750 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllDendouDemo_00000760(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllDendouDemo:0x000036D0 _ZN3app11dendou_demo4ProcD0Ev
namespace app {
namespace dendou_demo {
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
    f_DllDendouDemo_00000758(m_20);
}
}
}
