// file: src/main/unsorted/f_DllSequence_00005000__DllSequence_0x00005000.cpp
#include "DllSequence/Command.h"

// sets the last frame from the command's length
//! DllSequence:0x00005000 f_DllSequence_00005000
void f_DllSequence_00005000(Unk_Command* self) {
    s32 last = self->m_lastFrame;
    s32 length = last - self->m_firstFrame;
    self->m_lastFrame = length + self->m_firstFrame;
}
