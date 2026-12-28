// file: src/main/unsorted/_ZN3app10field_demo4ProcD1Ev.cpp
#include "types.h"

// Fields and member types are guesses from the destructor; only the offsets are the game's.

void f_DllFieldDemo_000005C8(void* a0);  // a guess: releases what it is given
void f_DllFieldDemo_000005D0(void* a0);  // a guess: frees what it is given

// a member object whose destructor is reached through the import veneer at 0x5C0
class t_DllFieldDemo_000005C0 {
public:
    ~t_DllFieldDemo_000005C0();
};

struct Unk_FieldDemo_Work {
    u8 pad_0[0x18];
    t_DllFieldDemo_000005C0 m_18;
};

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[0x10];
    void* m_14;
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllFieldDemo_000005D0(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

namespace app {
namespace field_demo {
class Proc : public ::gfl::proc::BaseProcess {
public:
    u8 pad_18[0x8];
    void* m_20;
    Unk_FieldDemo_Work* m_24;
    virtual ~Proc();
};
//! DllFieldDemo:0x00002068 _ZN3app10field_demo4ProcD1Ev
Proc::~Proc() {
    delete m_24;
    f_DllFieldDemo_000005C8(m_20);
}
}  // namespace field_demo
}  // namespace app
