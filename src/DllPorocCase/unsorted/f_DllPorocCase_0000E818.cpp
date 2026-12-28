// file: src/main/unsorted/_ZN3gfl4math10TransLinerIfE3vf3Ev.cpp
#include "gfl/math/TransVec.h"

// A linear transition's step. The header's member names are guesses: here the third value is the one
// that moves and the first the one it starts from.

namespace gfl {
namespace math {
//! DllPorocCase:0x0000E818 _ZN3gfl4math10TransLinerIfE3vf3Ev set=fpreg
template <>
const f32* TransLiner<f32>::vf3() {
    if (m_finished != 1) {
        m_step++;
        if (m_steps > m_step) {
            m_start = (m_end - m_value) * m_step / m_steps + m_value;
        } else {
            m_finished = 1;
            m_start = m_end;
        }
    }
    return &m_start;
}
}
}
