// file: src/main/unsorted/f_DllVSDemo_000023F8.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllVSDemo_000002A8(void* a0);            // code.bin 0x0041E194
bool f_DllVSDemo_000002B0(void* a0, void* a1);  // code.bin 0x0041DCCC

struct Unk_VSDemo_23F8 {  // a guess: app::vs_demo::BattleBeforeView
    u8 pad_0[0x38];
    void* m_38;
    void* m_3C[4];
};

// answers whether every one of the four entries is ready
//! DllVSDemo:0x000023F8 f_DllVSDemo_000023F8
bool f_DllVSDemo_000023F8(Unk_VSDemo_23F8* p) {
    if (p->m_38) {
        f_DllVSDemo_000002A8(p->m_38);
        for (u32 i = 0; i < 4; i++) {
            if (p->m_3C[i]) {
                if (!f_DllVSDemo_000002B0(p->m_38, p->m_3C[i])) {
                    return false;
                }
            }
        }
    }
    return true;
}
