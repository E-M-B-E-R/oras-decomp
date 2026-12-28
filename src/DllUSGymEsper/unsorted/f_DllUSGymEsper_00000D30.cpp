// file: src/main/unsorted/f_DllUSGymEsper_00000D30.cpp
#include "types.h"

// Slot 5 of field::FieldUniqueSequenceGymEsper: in state 4, with the flag at +0x191 set, reads a
// 16-byte record from the field and passes it to the object at +0x18. Names are guesses.

struct Unk_EsperRecord {
    u32 unk_0[4];
};

struct Unk_EsperField {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_EsperSeq {
    u8 pad_0[8];
    void* m_8;
    u8 pad_C[4];
    s32 m_state;
    u8 pad_14[4];
    void* m_18;
    u8 pad_1C[0x175];
    u8 m_191;
};

extern "C" {
Unk_EsperField* f_DllUSGymEsper_00000180(void*);
void f_DllUSGymEsper_00000188(void*, Unk_EsperRecord*);
void f_DllUSGymEsper_000001A8(void*, Unk_EsperRecord*);
}

//! DllUSGymEsper:0x00000D30 f_DllUSGymEsper_00000D30
extern "C" void f_DllUSGymEsper_00000D30(Unk_EsperSeq* self) {
    if (self->m_state == 4 && self->m_191 != 0) {
        Unk_EsperRecord record;
        f_DllUSGymEsper_00000188(f_DllUSGymEsper_00000180(self->m_8)->unk_C, &record);
        f_DllUSGymEsper_000001A8(self->m_18, &record);
    }
}
