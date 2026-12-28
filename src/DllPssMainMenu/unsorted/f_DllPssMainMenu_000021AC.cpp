// file: src/main/unsorted/_ZN3app3pss12pss_mainmenu4ProcD0Ev__DllPssMainMenu_0x000021AC.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllPssMainMenu_00000420(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllPssMainMenu_00000420(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace pss {
namespace pss_mainmenu {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
};
}  // namespace pss_mainmenu
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_mainmenu {
//! DllPssMainMenu:0x000021AC _ZN3app3pss12pss_mainmenu4ProcD0Ev
Proc::~Proc() {
}
}  // namespace pss_mainmenu
}  // namespace pss
}  // namespace app
