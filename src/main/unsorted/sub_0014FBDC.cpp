// file: src/main/unsorted/_ZN3pml8pokepara8AccessorC1Ev__0x0014FBDC.cpp
// The class name is the game's; member names are guesses.
#include "types.h"
//! 0x0014FBDC _ZN3pml8pokepara8AccessorC1Ev
namespace pml { namespace pokepara {
class Accessor {
public:
    Accessor();
    virtual ~Accessor();
    void* m_core;
    void* m_calc;
    struct State { u8 unk_0; u8 unk_1; u8 unk_2[2]; } m_state;
};
Accessor::Accessor() : m_core(0), m_calc(0), m_state() {
    m_state.unk_0 = 0;
    m_state.unk_1 = 0;
}
} }
