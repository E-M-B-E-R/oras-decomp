// file: src/main/unsorted/f_DllUSPassage_00001364__DllUSPassage_0x00001364.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllUSPassage:0x00001364 f_DllUSPassage_00001364
struct Unk_BigFourSequence {
    u8 unk_0[0x14];
    s8 m_step;
    void* m_field;
};
extern "C" void f_DllUSPassage_00000264(void* field, u32 demo, u32 flag);
extern "C" u32 f_DllUSPassage_0000026C(void* field);
extern "C" u32 f_DllUSPassage_00001364(Unk_BigFourSequence* self) {
    switch (self->m_step) {
    case 0:
        f_DllUSPassage_00000264(self->m_field, 0x112, 0);
        self->m_step++;
        break;
    case 1:
        if (f_DllUSPassage_0000026C(self->m_field) != 0) {
            self->m_step++;
        }
        break;
    case 2:
        self->m_step = 3;
        break;
    case 3:
        return 1;
    }
    return 0;
}
