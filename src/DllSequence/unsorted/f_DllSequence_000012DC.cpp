// file: src/main/unsorted/f_DllSequence_000012DC__DllSequence_0x000012DC.cpp
#include "DllSequence/Command.h"

class Unk_CommandPanSE : public Unk_Command {
public:
    s32 m_from;
    s32 m_to;
    f32 m_value;
    f32 m_step;
};

// the value starts at the first one and goes to the last one in equal steps
//! DllSequence:0x000012DC f_DllSequence_000012DC
void f_DllSequence_000012DC(Unk_CommandPanSE* self) {
    if (self->m_firstFrame != self->m_lastFrame) {
        s32 count = self->m_lastFrame - self->m_firstFrame;
        f32 frames = count;
        s32 from = self->m_from;
        s32 way = self->m_to - from;
        self->m_value = from;
        self->m_step = way / frames;
    }
}
