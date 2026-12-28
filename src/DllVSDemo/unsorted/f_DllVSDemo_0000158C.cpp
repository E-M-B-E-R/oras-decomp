// file: src/main/unsorted/f_DllVSDemo_0000158C.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct t_DllVSDemo_00000308 { ~t_DllVSDemo_00000308(); };  // a type known by its destructor

class Unk_VSDemo_Holder {  // a guess: the object at +0x38, deleted through its virtual destructor
public:
    virtual ~Unk_VSDemo_Holder();
};

void f_DllVSDemo_00000300(Unk_VSDemo_Holder* a0, void* a1, u32 a2, u32 a3);

struct Unk_VSDemo_158C {  // a guess: app::vs_demo::BattleBeforeView
    u8 pad_0[0x2C];
    t_DllVSDemo_00000308* m_2C;
    t_DllVSDemo_00000308* m_30;
    t_DllVSDemo_00000308* m_34;
    Unk_VSDemo_Holder* m_38;
    void* m_3C[4];
};

// lets go of the four entries, then deletes what the view owns
//! DllVSDemo:0x0000158C f_DllVSDemo_0000158C set=fpreg
void f_DllVSDemo_0000158C(Unk_VSDemo_158C* p) {
    for (u32 i = 0; i < 4; i++) {
        if (p->m_38 && p->m_3C[i]) {
            f_DllVSDemo_00000300(p->m_38, p->m_3C[i], 0, 0);
            p->m_3C[i] = 0;
        }
    }
    if (p->m_38) {
        delete p->m_38;
        p->m_38 = 0;
    }
    if (p->m_2C) {
        delete p->m_2C;
        p->m_2C = 0;
    }
    if (p->m_30) {
        delete p->m_30;
        p->m_30 = 0;
    }
    if (p->m_34) {
        delete p->m_34;
        p->m_34 = 0;
    }
}
