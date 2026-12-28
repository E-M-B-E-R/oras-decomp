// file: src/main/unsorted/f_DllWazaOmoidashi_00002284.cpp
#include "types.h"

// Answers a step of the view's sequence by its sound work; names and types are
// guesses, only the offsets and ids come from the game.
class Unk_WazaTarget {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

struct Unk_WazaLowerContestView {
    u8 pad_0[0x8c];
    Unk_WazaTarget* m_8c;  // +0x8C
};

// import veneers to code.bin
void f_DllWazaOmoidashi_00000360(u32 id, u32 a1, s32 a2, u32 a3);  // 0x0044FC88
void f_DllWazaOmoidashi_00000368(u32 id);                          // 0x0044FDE8
bool f_DllWazaOmoidashi_00000370(u32 id, s32 a1);                  // 0x0044D4FC
bool f_DllWazaOmoidashi_00000378(u32 id);                          // 0x0044D470
void f_DllWazaOmoidashi_00000380();                                // 0x0044EE28

//! DllWazaOmoidashi:0x00002284 f_DllWazaOmoidashi_00002284
bool f_DllWazaOmoidashi_00002284(Unk_WazaLowerContestView* self, u32 step) {
    switch (step) {
    case 3:
        f_DllWazaOmoidashi_00000360(0x60026, 0, -1, 0);
        if (self->m_8c != 0) {
            self->m_8c->Vf2();
        }
        break;
    case 4:
        f_DllWazaOmoidashi_00000368(0x50001);
        break;
    case 5:
        if (!f_DllWazaOmoidashi_00000370(0x60026, -1)) {
            return true;
        }
        break;
    case 6:
        if (!f_DllWazaOmoidashi_00000378(0x50001)) {
            return true;
        }
        f_DllWazaOmoidashi_00000380();
        break;
    }
    return false;
}
