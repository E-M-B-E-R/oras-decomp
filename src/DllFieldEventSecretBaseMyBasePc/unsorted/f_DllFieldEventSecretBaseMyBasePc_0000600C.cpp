// file: src/main/unsorted/_ZN5field11secret_base16SecretBasePcProcD0Ev.cpp
#include "types.h"

// Fields and member types are guesses from the destructor; the class names are the game's.
void f_DllFieldEventSecretBaseMyBasePc_00000180(void*);  // a guess: frees what it is given

struct t_DllFieldEventSecretBaseMyBasePc_00000778 {  // a member type known by its destructor
    ~t_DllFieldEventSecretBaseMyBasePc_00000778();
    u8 pad_0[0x20];
};

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { f_DllFieldEventSecretBaseMyBasePc_00000180(m_14); m_14 = 0; }
    }
};
}
}

namespace field {
class SubWindowProc : public ::gfl::proc::BaseProcess {
public:
    u8 pad_18[0xC];
    virtual ~SubWindowProc() {
    }
};
}

namespace field {
namespace secret_base {
class SecretBasePcProc : public ::field::SubWindowProc {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000778 m_24;  // a guess: its type from the destructor
    virtual ~SecretBasePcProc();
};
//! DllFieldEventSecretBaseMyBasePc:0x0000600C _ZN5field11secret_base16SecretBasePcProcD0Ev
SecretBasePcProc::~SecretBasePcProc() {
}
}
}
