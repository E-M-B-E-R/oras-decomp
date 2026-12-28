// file: src/main/unsorted/_ZN6netapp9comm_wait4ProcD1Ev__DllCommWait_0x00000940.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllCommWait_00000200(void*);
extern "C" void f_DllCommWait_00000180(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllCommWait_00000180(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace netapp {
namespace comm_wait {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;  // a guess: something the process made and frees on the way out
};
}  // namespace comm_wait
}  // namespace netapp
namespace netapp {
namespace comm_wait {
//! DllCommWait:0x00000940 _ZN6netapp9comm_wait4ProcD1Ev
Proc::~Proc() {
    f_DllCommWait_00000200(m_20);
}
}  // namespace comm_wait
}  // namespace netapp
