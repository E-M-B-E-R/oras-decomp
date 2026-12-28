// file: src/main/unsorted/f_DllSequence_0000FF64__DllSequence_0x0000FF64.cpp
#include "DllSequence/Command.h"

class Unk_CommandTrModelPlayerCreate : public Unk_Command {
public:
    s32 unk_2C;
    s32 unk_30;
    Unk_Trainer* unk_34;
};

void f_DllSequence_000005C0(Unk_Trainer* trainer, void* scene, u32 a, s32 b);

// takes the trainer out of the entry and the scene
//! DllSequence:0x0000FF64 f_DllSequence_0000FF64
static inline void PutTrainer(Unk_CommandEntry* entries, s32 index, Unk_Trainer* trainer) {
    entries[index].m_trainer = trainer;
}

void f_DllSequence_0000FF64(Unk_CommandTrModelPlayerCreate* self) {
    if (self->unk_34 != 0) {
        PutTrainer(self->m_entries, self->m_index, 0);
        f_DllSequence_000005C0(self->unk_34, self->m_system->m_scene, 1, -1);
    }
}
