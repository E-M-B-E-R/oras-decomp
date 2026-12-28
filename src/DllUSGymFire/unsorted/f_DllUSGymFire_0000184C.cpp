// file: src/main/unsorted/f_DllUSGymFire_0000184C__DllUSGymFire_0x0000184C.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllUSGymFire:0x0000184C f_DllUSGymFire_0000184C
struct Unk_GymFireSequence {
    u8 unk_0[0xC];
    void* m_field;
    s32 m_step;
};
extern "C" void f_DllUSGymFire_00000300(void* field, u32 demo, u32 flag);
extern "C" u32 f_DllUSGymFire_00000308(void* field);
extern "C" u32 f_DllUSGymFire_0000184C(Unk_GymFireSequence* self) {
    switch (self->m_step) {
    case 0:
        f_DllUSGymFire_00000300(self->m_field, 0x110, 0);
        self->m_step++;
        break;
    case 1:
        if (f_DllUSGymFire_00000308(self->m_field) != 0) {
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
