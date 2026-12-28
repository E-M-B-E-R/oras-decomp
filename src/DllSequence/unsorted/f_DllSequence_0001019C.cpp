// file: src/main/unsorted/f_DllSequence_0001019C__DllSequence_0x0001019C.cpp
// The same code as DllSequence:0x0000E7AC, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllSequence:0x0001019C f_DllSequence_0001019C
struct Unk_Entry {
    u32 unk_0[3];
    void* m_model;
    u32 unk_10[2];
};
struct Unk_System {
    u8 unk_0[0x80];
    u32 unk_80;
    u8 unk_84[0x254];
    s32 m_frame;
};
struct Unk_Command {
    s32 GetFrame() const {
        const s32& start = m_start;
        const s32& now = m_system->m_frame;
        if (!(start > now)) {
            return now - start;
        }
        return -1;
    }
    u8 unk_0[0xC];
    Unk_System* m_system;
    Unk_Entry* m_entries;
    u32 unk_14;
    u32 m_index;
    s32 m_start;
};
extern "C" void f_DllSequence_00000958(void* model, f32 frame);
extern "C" void f_DllSequence_0001019C(Unk_Command* self) {
    void* model = self->m_entries[self->m_index].m_model;
    if (model != 0 && self->m_system->unk_80 != 0) {
        if (self->GetFrame() != 0) {
            f_DllSequence_00000958(model, self->GetFrame());
        }
    }
}
