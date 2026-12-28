// file: src/main/unsorted/_ZThn120_N3app11poke3select5lower4View7Handle0Ev__DllPoke3Select_0x00004920.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPoke3Select:0x00004920 _ZThn120_N3app11poke3select5lower4View7Handle0Ev
extern "C" void f_DllPoke3Select_000001D4(u32, u32, u32);
extern "C" void f_DllPoke3Select_000002F4(void*, u32, u32, u32);
namespace app { namespace poke3select { namespace lower {
class Unk_LowerBase {
public:
    virtual void Vf0();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x18];
};
class Unk_LowerListener {
public:
    virtual void Handle0();
};
class View : public Unk_LowerBase, public Unk_LowerListener {
public:
    virtual void Handle0();
    u8 pad_7C[0x40];
    u8 m_state;
};
void View::Handle0() {
    if (m_state == 4) {
        m_state = 5;
    } else if (m_state == 7) {
        m_state = 1;
        f_DllPoke3Select_000002F4(m_layout, 0, 7, 1);
    } else {
        f_DllPoke3Select_000001D4(0, 0, 0);
    }
}
} } }
