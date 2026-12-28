// file: src/main/unsorted/_ZN3app4tool13AppMenuDrawerD0Ev__0x0034AD9C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0034AD9C _ZN3app4tool13AppMenuDrawerD0Ev set=fpreg
extern "C" void sub_00139404(void* heap, void* memory);
extern "C" void sub_00372174(void* heap, void* memory);
namespace app { namespace tool {
class AppMenuDrawer {
public:
    virtual ~AppMenuDrawer();
    u8 pad_4[0x1A4];
    void* m_1A8;
    void* m_1AC;
    void* m_1B0;
};
AppMenuDrawer::~AppMenuDrawer() {
    sub_00139404(m_1A8, m_1AC);
    sub_00372174(m_1A8, m_1B0);
}
} }
