// file: src/main/unsorted/f_DllSequence_0000787C__DllSequence_0x0000787C.cpp
#include "DllSequence/Command.h"

class Unk_CommandMoveModelAbs : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_00000520(Unk_CommandModel* model, const Vec3* value);

// puts the last value in place
//! DllSequence:0x0000787C f_DllSequence_0000787C
void f_DllSequence_0000787C(Unk_CommandMoveModelAbs* self) {
    Unk_CommandModel* model = self->m_entries[self->m_index].m_model;
    f_DllSequence_00000520(model, &self->m_to);
}
