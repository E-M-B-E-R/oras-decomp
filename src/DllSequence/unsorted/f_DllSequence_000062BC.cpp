// file: src/main/unsorted/f_DllSequence_000062BC__DllSequence_0x000062BC.cpp
#include "DllSequence/Command.h"

class Unk_CommandScaleModel : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_000003D0(Unk_CommandModel* model, const Vec3* value);

// puts the last value in place
//! DllSequence:0x000062BC f_DllSequence_000062BC
void f_DllSequence_000062BC(Unk_CommandScaleModel* self) {
    Unk_CommandModel* model = self->m_entries[self->m_index].m_model;
    f_DllSequence_000003D0(model, &self->m_to);
}
