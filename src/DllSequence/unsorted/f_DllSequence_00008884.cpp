// file: src/main/unsorted/f_DllSequence_00008884__DllSequence_0x00008884.cpp
#include "DllSequence/Command.h"

class Unk_CommandMoveModelProg : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_00000520(Unk_CommandModel* model, const Vec3* value);

// puts the last value in place
//! DllSequence:0x00008884 f_DllSequence_00008884
void f_DllSequence_00008884(Unk_CommandMoveModelProg* self) {
    Unk_CommandModel* model = self->m_entries[self->m_index].m_model;
    f_DllSequence_00000520(model, &self->m_to);
}
