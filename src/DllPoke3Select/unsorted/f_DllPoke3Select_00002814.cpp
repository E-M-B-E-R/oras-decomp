// file: src/main/unsorted/_ZN3app11poke3select10TransCurve4InitERK11Unk_P3SVec3S4_i.cpp
// TransCurve: a value that moves from a start to an end; layout is a guess modelled on gfl::math::TransBase.
#include "types.h"

struct Unk_P3SVec3 {
    f32 x, y, z;
};

namespace app {
namespace poke3select {
class TransCurve {
public:
    virtual ~TransCurve();
    virtual void Init(const Unk_P3SVec3& start, const Unk_P3SVec3& end, s32 steps);

    Unk_P3SVec3 m_value;
    Unk_P3SVec3 m_end;
    Unk_P3SVec3 m_start;
    s32 m_step;
    s32 m_steps;
    u8 m_finished;
};

//! DllPoke3Select:0x00002814 _ZN3app11poke3select10TransCurve4InitERK11Unk_P3SVec3S4_i set=fpreg
void TransCurve::Init(const Unk_P3SVec3& start, const Unk_P3SVec3& end, s32 steps) {
    m_value = start;
    m_start = start;
    m_end = end;
    m_steps = steps;
    m_step = 0;
    m_finished = 0;
}
}
}
