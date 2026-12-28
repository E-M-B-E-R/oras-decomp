// file: src/main/unsorted/_ZN3gfl4math10TransLinerIfE3vf3Ev.cpp
#include "gfl/math/TransVec.h"

// One step of a linear transition of a float: the value at +0xC moves from the
// value at +4 to the one at +8 over m_steps steps (the header's member names are guesses).

namespace gfl {
namespace math {

//! DllTrainerCase:0x00003D80 _ZN3gfl4math10TransLinerIfE3vf3Ev set=fpreg
template <>
const f32* TransLiner<f32>::vf3() {
    if (this->m_finished != 1) {
        this->m_step++;
        if (this->m_steps > this->m_step) {
            this->m_start = (this->m_end - this->m_value) * this->m_step / this->m_steps + this->m_value;
        } else {
            this->m_finished = 1;
            this->m_start = this->m_end;
        }
    }
    return &this->m_start;
}

}
}
