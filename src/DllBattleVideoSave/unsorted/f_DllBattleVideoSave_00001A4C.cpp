// file: src/main/unsorted/f_DllBattleVideoSave_00001A4C__DllBattleVideoSave_0x00001A4C.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_View();
    u8 pad_4[0x9C];
    void* unk_A0;
};
struct Unk_SaveParam {
    u8 pad_0[8];
    void* unk_8;
    u8 unk_C;
};
struct Unk_SaveProc {
    u32 unk_0;
    u32 m_step;
    u8 pad_8[0x30];
    Unk_View* m_view;
    Unk_SaveParam* unk_3C;
    u8 pad_40[0x20];
    u8 unk_60;
    Unk_Owned* unk_64;
};
extern "C" {
u8 f_DllBattleVideoSave_00000328(void* a0);
bool f_DllBattleVideoSave_00000378(void* a0);
void f_DllBattleVideoSave_00000380(void* a0);
}
//! DllBattleVideoSave:0x00001A4C f_DllBattleVideoSave_00001A4C
extern "C" bool f_DllBattleVideoSave_00001A4C(Unk_SaveProc* self) {
    switch (self->m_step) {
    case 0:
        self->unk_60 = f_DllBattleVideoSave_00000328(self->unk_3C->unk_8);
        if (self->unk_60 == 7) {
            self->unk_3C->unk_C = 2;
        } else if (self->unk_60 != 11) {
            self->m_step++;
        }
        break;
    case 1:
        {
            bool closed = !f_DllBattleVideoSave_00000378(self->m_view->unk_A0);
            if (closed) {
                self->m_step++;
            }
            break;
        }
    case 2:
        if (self->unk_64 != 0) {
            f_DllBattleVideoSave_00000380(self->unk_64);
            if (self->unk_64 != 0) {
                delete self->unk_64;
                self->unk_64 = 0;
            }
        }
        if (self->m_view != 0) {
            delete self->m_view;
            self->m_view = 0;
        }
        self->m_step++;
    case 3:
        self->m_step = 0;
        return true;
    }
    return false;
}
