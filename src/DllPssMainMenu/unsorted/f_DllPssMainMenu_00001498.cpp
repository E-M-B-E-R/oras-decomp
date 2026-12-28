// file: src/main/unsorted/_ZN3app3pss12pss_mainmenu10MainSystemD1Ev__DllPssMainMenu_0x00001498.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllPssMainMenu_00000F48(void*);
class t_DllPssMainMenu_000002A0 {  // a member type known by its destructor
public:
    ~t_DllPssMainMenu_000002A0();
    u8 unk_0[0x18];
};
namespace app {
namespace pss {
namespace pss_mainmenu {
class MainSystem {
public:
    virtual ~MainSystem();
    u8 pad_4[0x4];
    ::t_DllPssMainMenu_000002A0 m_8;
};
}  // namespace pss_mainmenu
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_mainmenu {
//! DllPssMainMenu:0x00001498 _ZN3app3pss12pss_mainmenu10MainSystemD1Ev
MainSystem::~MainSystem() {
    f_DllPssMainMenu_00000F48(this);
}
}  // namespace pss_mainmenu
}  // namespace pss
}  // namespace app
