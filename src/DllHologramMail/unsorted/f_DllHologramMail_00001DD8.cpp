// file: src/main/unsorted/_ZN3app12hologrammail11NetworkProcD1Ev__DllHologramMail_0x00001DD8.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllHologramMail_00000310(void*);
extern "C" void f_DllHologramMail_00000320(void*);
class t_DllHologramMail_00000318 {  // a member type known by its destructor
public:
    ~t_DllHologramMail_00000318();
    u8 unk_0[0x18];
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[0x10];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            f_DllHologramMail_00000320(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace hologrammail {
class NetworkProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~NetworkProc();
    u8 pad_18[0x18];
    ::t_DllHologramMail_00000318 m_30;
};
}  // namespace hologrammail
}  // namespace app
namespace app {
namespace hologrammail {
//! DllHologramMail:0x00001DD8 _ZN3app12hologrammail11NetworkProcD1Ev
NetworkProc::~NetworkProc() {
    f_DllHologramMail_00000310(&m_30);
}
}  // namespace hologrammail
}  // namespace app
