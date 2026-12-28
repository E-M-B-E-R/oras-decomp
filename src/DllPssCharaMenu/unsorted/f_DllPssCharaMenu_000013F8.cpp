// file: src/main/unsorted/_ZN3app3pss13pss_charamenu10MainSystemD0Ev__DllPssCharaMenu_0x000013F8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllPssCharaMenu:0x000013F8 _ZN3app3pss13pss_charamenu10MainSystemD0Ev set=fpreg
extern "C" void f_DllPssCharaMenu_000023B8(void*);
class t_DllPssCharaMenu_000002E0 { public: ~t_DllPssCharaMenu_000002E0(); u8 unk_0[0x18]; };
namespace app { namespace pss { namespace pss_charamenu {
class MainSystem {
public:
    virtual ~MainSystem();
    u8 pad_4[12];
    ::t_DllPssCharaMenu_000002E0 m_heap;
};
MainSystem::~MainSystem() {
    f_DllPssCharaMenu_000023B8(this);
}
} } }
