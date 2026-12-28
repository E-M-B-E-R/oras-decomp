// file: src/main/unsorted/f_DllSequence_00007230__DllSequence_0x00007230.cpp
#include "DllSequence/Command.h"

class Unk_CommandRotateModel : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_000004B0(Unk_CommandModel* model, const Vec3* value);

// puts the last value in place
//! DllSequence:0x00007230 f_DllSequence_00007230
void f_DllSequence_00007230(Unk_CommandRotateModel* self) {
    Unk_CommandModel* model = self->m_entries[self->m_index].m_model;
    f_DllSequence_000004B0(model, &self->m_to);
}
