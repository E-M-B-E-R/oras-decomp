// file: src/main/unsorted/f_DllSequence_0000BFA0__DllSequence_0x0000BFA0.cpp
#include "DllSequence/Command.h"

class Unk_CommandMoveParticleAbs : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_00000830(u32 particle, const Vec3* value);

// puts the last value in place
//! DllSequence:0x0000BFA0 f_DllSequence_0000BFA0
void f_DllSequence_0000BFA0(Unk_CommandMoveParticleAbs* self) {
    u32 particle = self->m_entries[self->m_index].unk_10;
    if (particle != 0) {
        f_DllSequence_00000830(particle, &self->m_to);
    }
}
