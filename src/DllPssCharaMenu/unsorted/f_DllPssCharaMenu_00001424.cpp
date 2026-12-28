// file: src/main/unsorted/_ZN3app3pss13pss_charamenu10MainSystemD1Ev__DllPssCharaMenu_0x00001424.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllPssCharaMenu_000023B8(void*);
class t_DllPssCharaMenu_000002E0 {  // a member type known by its destructor
public:
    ~t_DllPssCharaMenu_000002E0();
    u8 unk_0[0x18];
};
namespace app {
namespace pss {
namespace pss_charamenu {
class MainSystem {
public:
    virtual ~MainSystem();
    u8 pad_4[0xC];
    ::t_DllPssCharaMenu_000002E0 m_10;
};
}  // namespace pss_charamenu
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_charamenu {
//! DllPssCharaMenu:0x00001424 _ZN3app3pss13pss_charamenu10MainSystemD1Ev
MainSystem::~MainSystem() {
    f_DllPssCharaMenu_000023B8(this);
}
}  // namespace pss_charamenu
}  // namespace pss
}  // namespace app
