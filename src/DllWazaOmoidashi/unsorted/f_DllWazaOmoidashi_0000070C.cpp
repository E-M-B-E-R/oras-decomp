// file: src/main/unsorted/f_DllWazaOmoidashi_0000070C__DllWazaOmoidashi_0x0000070C.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllWazaOmoidashi:0x0000070C f_DllWazaOmoidashi_0000070C
struct Unk_WazaList {
    u8 pad_0[0x94];
    void* m_from;
    void* m_to;
    u8 pad_9C[0x18];
    u8 m_pressed;
    u8 pad_B5[3];
    u8 m_backPressed;
};

struct Unk_ParentView {
    u8 pad_0[0x78];
    void* m_upper;
    Unk_WazaList* m_lower;
    void* m_upperContest;
    Unk_WazaList* m_lowerContest;
    u8 pad_88[8];
    u8 m_contest;
};

extern "C" {
u8 f_DllWazaOmoidashi_00000180(Unk_ParentView* self);
void f_DllWazaOmoidashi_00000188(Unk_ParentView* self);
void f_DllWazaOmoidashi_00000190(void* to, void* from);
void f_DllWazaOmoidashi_00000198(void* view, u32 on);
}

extern "C" void f_DllWazaOmoidashi_0000070C(Unk_ParentView* self) {
    if (!f_DllWazaOmoidashi_00000180(self)) {
        return;
    }
    f_DllWazaOmoidashi_00000188(self);
    if (self->m_contest) {
        if (self->m_lowerContest->m_backPressed) {
            self->m_contest = 0;
            void* from = self->m_lowerContest->m_to;
            f_DllWazaOmoidashi_00000190(self->m_lower->m_from, from);
            self->m_lower->m_pressed = 0;
            self->m_lowerContest->m_backPressed = 0;
            f_DllWazaOmoidashi_00000198(self->m_upper, 1);
            f_DllWazaOmoidashi_00000198(self->m_lower, 1);
            f_DllWazaOmoidashi_00000198(self->m_upperContest, 0);
            f_DllWazaOmoidashi_00000198(self->m_lowerContest, 0);
        }
    } else {
        if (self->m_lower->m_pressed) {
            self->m_contest = 1;
            void* from = self->m_lower->m_from;
            f_DllWazaOmoidashi_00000190(self->m_lowerContest->m_to, from);
            self->m_lower->m_pressed = 0;
            self->m_lowerContest->m_backPressed = 0;
            f_DllWazaOmoidashi_00000198(self->m_upper, 0);
            f_DllWazaOmoidashi_00000198(self->m_lower, 0);
            f_DllWazaOmoidashi_00000198(self->m_upperContest, 1);
            f_DllWazaOmoidashi_00000198(self->m_lowerContest, 1);
        }
    }
}
