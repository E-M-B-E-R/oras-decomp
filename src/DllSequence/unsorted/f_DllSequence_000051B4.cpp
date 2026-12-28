// file: src/main/unsorted/f_DllSequence_000051B4__DllSequence_0x000051B4.cpp
#include "DllSequence/Command.h"

class Unk_CommandPitchSE : public Unk_Command {
public:
    s32 m_from;
    s32 m_to;
    f32 m_value;
    f32 m_step;
};

// the value starts at the first one and goes to the last one in equal steps
//! DllSequence:0x000051B4 f_DllSequence_000051B4
void f_DllSequence_000051B4(Unk_CommandPitchSE* self) {
    if (self->m_firstFrame != self->m_lastFrame) {
        s32 count = self->m_lastFrame - self->m_firstFrame;
        f32 frames = count;
        s32 from = self->m_from;
        s32 way = self->m_to - from;
        self->m_value = from;
        self->m_step = way / frames;
    }
}
