// file: src/main/unsorted/f_DllUSShrine_000004A0__DllUSShrine_0x000004A0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllUSShrine:0x000004A0 f_DllUSShrine_000004A0
struct Unk_ShrineSequence {
    u8 unk_0[0xC];
    void* m_field;
    u8 unk_10[0xC];
    s32 m_step;
};
extern "C" void f_DllUSShrine_00000208(void* field, u32 demo, u32 flag);
extern "C" u32 f_DllUSShrine_00000210(void* field);
extern "C" u32 f_DllUSShrine_000004A0(Unk_ShrineSequence* self) {
    switch (self->m_step) {
    case 0:
        f_DllUSShrine_00000208(self->m_field, 0x129, 0);
        self->m_step++;
        break;
    case 1:
        if (f_DllUSShrine_00000210(self->m_field) != 0) {
            self->m_step++;
            return 1;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
