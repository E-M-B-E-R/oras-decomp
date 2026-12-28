// file: src/main/unsorted/_ZN3app11poke3select10TransCurveC1Ev__DllPoke3Select_0x0000063C.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPoke3Select:0x0000063C _ZN3app11poke3select10TransCurveC1Ev
class Unk_CurveBase {
public:
    Unk_CurveBase() {
        m_time = 0;
        m_stopped = 1;
        m_length = 0;
    }
    virtual ~Unk_CurveBase() {}
    u8 pad_4[0x24];
    u32 m_time;
    u8 pad_2C[4];
    u8 m_stopped;
    u32 m_length;
};
namespace app { namespace poke3select {
class TransCurve : public Unk_CurveBase {
public:
    TransCurve();
    virtual ~TransCurve();
    u32 m_owner;
};
TransCurve::TransCurve() : m_owner(0) {}
} }
