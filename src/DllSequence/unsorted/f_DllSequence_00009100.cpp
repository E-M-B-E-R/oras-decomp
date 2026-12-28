// file: src/main/unsorted/f_DllSequence_00009100__DllSequence_0x00009100.cpp
#include "DllSequence/Command.h"

class Unk_CommandScaleParticle : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_000005B0(u32 particle, const Vec3* value);

// puts the last value in place
//! DllSequence:0x00009100 f_DllSequence_00009100
void f_DllSequence_00009100(Unk_CommandScaleParticle* self) {
    u32 particle = self->m_entries[self->m_index].unk_10;
    if (particle != 0) {
        f_DllSequence_000005B0(particle, &self->m_to);
    }
}
