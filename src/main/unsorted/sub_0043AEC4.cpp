// file: src/main/unsorted/_ZN6netapp2ir15IrConnectRunnerD1Ev__0x0043AEC4.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
extern "C" void sub_00139DA4(void* memory);
//! 0x0043AEC4 _ZN6netapp2ir15IrConnectRunnerD1Ev
extern "C" void sub_0042D2B4(void* work);
namespace netapp { namespace ir {
class IrConnectRunner {
public:
    virtual ~IrConnectRunner();
    u8 pad_4[8];
    void* m_C;
    u8 pad_10[0x14];
    Unk_Owned* m_24;
    Unk_Owned* m_28;
};
IrConnectRunner::~IrConnectRunner() {
    if (m_C != 0) {
        sub_00139DA4(m_C);
        m_C = 0;
    }
    if (m_28 != 0) {
        sub_0042D2B4(m_28);
        if (m_28 != 0) {
            delete m_28;
            m_28 = 0;
        }
    }
    if (m_24 != 0) {
        delete m_24;
        m_24 = 0;
    }
}
} }
