// file: src/main/unsorted/_ZN3app3pss15pss_play_select4ProcD0Ev__DllPssPlaySelect_0x00000E2C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllPssPlaySelect_000002C0(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllPssPlaySelect_000002C0(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace pss {
namespace pss_play_select {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
};
}  // namespace pss_play_select
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_play_select {
//! DllPssPlaySelect:0x00000E2C _ZN3app3pss15pss_play_select4ProcD0Ev
Proc::~Proc() {
}
}  // namespace pss_play_select
}  // namespace pss
}  // namespace app
