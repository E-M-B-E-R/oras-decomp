// file: src/main/unsorted/_ZN3app3pss12pss_mainmenu10MainSystemD0Ev__DllPssMainMenu_0x0000146C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllPssMainMenu:0x0000146C _ZN3app3pss12pss_mainmenu10MainSystemD0Ev set=fpreg
extern "C" void f_DllPssMainMenu_00000F48(void*);
class t_DllPssMainMenu_000002A0 { public: ~t_DllPssMainMenu_000002A0(); u8 unk_0[0x18]; };
namespace app { namespace pss { namespace pss_mainmenu {
class MainSystem {
public:
    virtual ~MainSystem();
    u8 pad_4[4];
    ::t_DllPssMainMenu_000002A0 m_heap;
};
MainSystem::~MainSystem() {
    f_DllPssMainMenu_00000F48(this);
}
} } }
