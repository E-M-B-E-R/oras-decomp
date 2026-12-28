// file: src/main/unsorted/_ZN6netapp9tradelist4ProcD0Ev__DllTradelist_0x0000B82C.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllTradelist:0x0000B82C _ZN6netapp9tradelist4ProcD0Ev
extern "C" void f_DllTradelist_00000180(void* memory);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllTradelist_00000180(m_14);
            m_14 = 0;
        }
    }
};
}
}

extern "C" void f_DllTradelist_00000B68(void* heap);
extern "C" void* f_DllTradelist_00000370();
extern "C" void f_DllTradelist_00000B70(void* game);
namespace netapp {
namespace tradelist {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;
};
Proc::~Proc() {
    f_DllTradelist_00000B68(m_20);
    f_DllTradelist_00000B70(f_DllTradelist_00000370());
}
}
}
