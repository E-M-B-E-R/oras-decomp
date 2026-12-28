// file: src/main/unsorted/_ZN3app4tool19KawaigariMenuDrawerD0Ev__0x00354990.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00354990 _ZN3app4tool19KawaigariMenuDrawerD0Ev set=fpreg
extern "C" void sub_00139404(void* heap, void* memory);
extern "C" void sub_00372174(void* heap, void* memory);
namespace app { namespace tool {
class KawaigariMenuDrawer {
public:
    virtual ~KawaigariMenuDrawer();
    u8 pad_4[0x1A4];
    void* m_1A8;
    void* m_1AC;
    void* m_1B0;
};
KawaigariMenuDrawer::~KawaigariMenuDrawer() {
    sub_00139404(m_1A8, m_1AC);
    sub_00372174(m_1A8, m_1B0);
}
} }
