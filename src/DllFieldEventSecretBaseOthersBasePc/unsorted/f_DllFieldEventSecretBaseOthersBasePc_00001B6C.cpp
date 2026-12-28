// file: src/main/unsorted/_ZN5field11secret_base21SecretBaseOtherPcProcD0Ev.cpp
// Class names are the game's own; fields and the member type are guesses from the destructor.

#include "types.h"

void f_DllFieldEventSecretBaseOthersBasePc_00000180(void*);  // a guess: frees what it is given
struct t_DllFieldEventSecretBaseOthersBasePc_00000328 { ~t_DllFieldEventSecretBaseOthersBasePc_00000328(); };  // a member known by its destructor (app::util::Heap, code.bin 0x003612E8)

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    virtual ~BaseProcess() {
        if (m_14) { f_DllFieldEventSecretBaseOthersBasePc_00000180(m_14); m_14 = 0; }
    }
};
}
}

namespace field {
class SubWindowProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~SubWindowProc() {}
};
}

namespace field {
namespace secret_base {
class SecretBaseOtherPcProc : public ::field::SubWindowProc {
public:
    u8 pad_18[12];
    t_DllFieldEventSecretBaseOthersBasePc_00000328 m_24;
    virtual ~SecretBaseOtherPcProc();
};
//! DllFieldEventSecretBaseOthersBasePc:0x00001B6C _ZN5field11secret_base21SecretBaseOtherPcProcD0Ev
SecretBaseOtherPcProc::~SecretBaseOtherPcProc() {
}
}
}
