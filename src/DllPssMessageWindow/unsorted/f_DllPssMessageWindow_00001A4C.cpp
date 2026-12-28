// file: src/main/unsorted/_ZN3app3pss18pss_message_window4ProcD0Ev__DllPssMessageWindow_0x00001A4C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllPssMessageWindow_000003B8(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllPssMessageWindow_000003B8(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace pss {
namespace pss_message_window {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
};
}  // namespace pss_message_window
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_message_window {
//! DllPssMessageWindow:0x00001A4C _ZN3app3pss18pss_message_window4ProcD0Ev
Proc::~Proc() {
}
}  // namespace pss_message_window
}  // namespace pss
}  // namespace app
