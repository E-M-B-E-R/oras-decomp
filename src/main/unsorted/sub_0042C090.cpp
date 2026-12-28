// file: src/main/unsorted/_ZN6gflnet3p2p15P2pWirelessProcD0Ev__0x0042C090.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void sub_00139DA4(void*);
class t_00205E28 {  // a member type known by its destructor
public:
    ~t_00205E28();
    u8 unk_0[0x4];
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[0x10];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            sub_00139DA4(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace gflnet {
namespace p2p {
class P2pWirelessProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~P2pWirelessProc();
    u8 pad_18[0x10];
    ::t_00205E28 m_28;
    u8 pad_2C[0x64];
    ::t_00205E28 m_90;
};
}  // namespace p2p
}  // namespace gflnet
namespace gflnet {
namespace p2p {
//! 0x0042C090 _ZN6gflnet3p2p15P2pWirelessProcD0Ev
P2pWirelessProc::~P2pWirelessProc() {
}
}  // namespace p2p
}  // namespace gflnet
