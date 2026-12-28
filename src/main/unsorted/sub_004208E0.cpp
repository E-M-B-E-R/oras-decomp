// file: src/main/unsorted/_ZN6gflnet22NetWirelessCycleThreadD1Ev__0x004208E0.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x004208E0 _ZN6gflnet22NetWirelessCycleThreadD1Ev
extern "C" void sub_00139DA4(void* memory);
class t_003A8174 { public: virtual ~t_003A8174(); u32 unk_4[11]; };  // gfl::base::Thread
namespace gflnet {
class NetWirelessCycleThread : public ::t_003A8174 {
public:
    virtual ~NetWirelessCycleThread();
    void* m_30;
    void* m_34;
    void* m_38;
    u8 unk_3C[0x1018];
    s32 m_state;
};
NetWirelessCycleThread::~NetWirelessCycleThread() {
    m_state = -1;
    if (m_34 != 0) {
        sub_00139DA4(m_34);
        m_34 = 0;
    }
    if (m_30 != 0) {
        sub_00139DA4(m_30);
        m_30 = 0;
    }
    if (m_38 != 0) {
        sub_00139DA4(m_38);
        m_38 = 0;
    }
}
}
