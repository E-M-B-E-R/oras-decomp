// file: src/main/unsorted/_ZN3app7townmap4ProcD1Ev__DllTownmap_0x000096F4.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllTownmap_00000928(void*);
extern "C" void f_DllTownmap_00000920(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllTownmap_00000928(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllTownmap:0x000096F4 _ZN3app7townmap4ProcD1Ev
namespace app {
namespace townmap {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;
};
Proc::~Proc() {
    f_DllTownmap_00000920(m_20);
}
}
}
