// file: src/main/unsorted/_ZN6netapp8live_cup4ProcD1Ev__DllLiveCup_0x00003600.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllLiveCup_00000510(void*);
extern "C" void f_DllLiveCup_00000180(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllLiveCup_00000180(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace netapp {
namespace live_cup {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;  // a guess: something the process made and frees on the way out
};
}  // namespace live_cup
}  // namespace netapp
namespace netapp {
namespace live_cup {
//! DllLiveCup:0x00003600 _ZN6netapp8live_cup4ProcD1Ev
Proc::~Proc() {
    f_DllLiveCup_00000510(m_20);
}
}  // namespace live_cup
}  // namespace netapp
