// file: src/main/unsorted/_ZN3app12commendation4ProcD1Ev__DllCommendation_0x000008A0.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllCommendation_00000228(void*);
extern "C" void f_DllCommendation_00000238(void*);
class t_DllCommendation_00000230 {
public:
    ~t_DllCommendation_00000230();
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
            f_DllCommendation_00000238(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace commendation {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    ::t_DllCommendation_00000230 m_20;
};
}  // namespace commendation
}  // namespace app
namespace app {
namespace commendation {
//! DllCommendation:0x000008A0 _ZN3app12commendation4ProcD1Ev
Proc::~Proc() {
    f_DllCommendation_00000228(&m_20);
}
}  // namespace commendation
}  // namespace app
