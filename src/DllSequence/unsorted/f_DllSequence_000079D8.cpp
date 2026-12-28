// file: src/main/unsorted/f_DllSequence_000079D8__DllSequence_0x000079D8.cpp
#include "DllSequence/Command.h"

class Unk_CommandMoveModelRel : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_00000520(Unk_CommandModel* model, const Vec3* value);

// puts the last value in place
//! DllSequence:0x000079D8 f_DllSequence_000079D8
void f_DllSequence_000079D8(Unk_CommandMoveModelRel* self) {
    Unk_CommandModel* model = self->m_entries[self->m_index].m_model;
    f_DllSequence_00000520(model, &self->m_to);
}
