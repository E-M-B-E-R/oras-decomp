// file: src/main/unsorted/_ZN6netapp3gts4ProcD0Ev__DllGts_0x0001BAC4.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllGts:0x0001BAC4 _ZN6netapp3gts4ProcD0Ev
extern "C" void f_DllGts_000001E4(void* memory);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllGts_000001E4(m_14);
            m_14 = 0;
        }
    }
};
}
}

extern "C" void f_DllGts_00000EAC(void* heap);
extern "C" void* f_DllGts_000004D4();
extern "C" void f_DllGts_00000EB4(void* game);
namespace netapp {
namespace gts {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;
};
Proc::~Proc() {
    f_DllGts_00000EAC(m_20);
    f_DllGts_00000EB4(f_DllGts_000004D4());
}
}
}
