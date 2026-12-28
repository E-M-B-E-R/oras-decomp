// file: src/main/unsorted/_ZN3app19sub_screen_tutorial4ProcD1Ev__DllSubScreenTutorial_0x0000074C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllSubScreenTutorial_000001F0(void*);
extern "C" void f_DllSubScreenTutorial_00000200(void*);
class t_DllSubScreenTutorial_000001F8 {
public:
    ~t_DllSubScreenTutorial_000001F8();
    u8 unk_0[0x18];
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllSubScreenTutorial_00000200(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace sub_screen_tutorial {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    ::t_DllSubScreenTutorial_000001F8 m_20;
};
}  // namespace sub_screen_tutorial
}  // namespace app
namespace app {
namespace sub_screen_tutorial {
//! DllSubScreenTutorial:0x0000074C _ZN3app19sub_screen_tutorial4ProcD1Ev
Proc::~Proc() {
    f_DllSubScreenTutorial_000001F0(&m_20);
}
}  // namespace sub_screen_tutorial
}  // namespace app
