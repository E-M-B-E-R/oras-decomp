// file: src/main/unsorted/f_DllSequence_00009F98__DllSequence_0x00009F98.cpp
#include "DllSequence/Command.h"

class Unk_CommandCreateMonsBall : public Unk_Command {
public:
    u8 pad_2B[0xD];
    Unk_Deletable* unk_38;
    Unk_CommandModel* unk_3C;
    u8 pad_40[0x18];
    void* unk_58;
};

void f_DllSequence_00000450(void* scene, Unk_CommandModel* model);

// takes the model out of the entry and the scene
//! DllSequence:0x00009F98 f_DllSequence_00009F98
static inline void ClearModel(Unk_CommandEntry* entries, s32 index) {
    entries[index].m_model = 0;
}

void f_DllSequence_00009F98(Unk_CommandCreateMonsBall* self) {
    if (self->unk_3C != 0) {
        ClearModel(self->m_entries, self->m_index);
        void* scene = self->m_system->m_scene;
        f_DllSequence_00000450(scene, self->unk_3C);
    }
}
