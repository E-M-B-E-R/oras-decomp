// file: src/main/unsorted/f_DllVSDemo_00000E28.cpp
#include "types.h"


// The class, its fields and their names are guesses: only the offsets are the game's.
void* f_DllVSDemo_00000230(void* a0);                        // code.bin 0x004C4D44
f32 f_DllVSDemo_00000288(void* a0, u32 a1, u32 a2);          // code.bin 0x003616EC, a guess: an animation's frame
void f_DllVSDemo_00000290(void* a0, f32 x, f32 y, f32 z);    // code.bin 0x00371D74
void f_DllVSDemo_00000298(u32 id, u32 a1, s32 a2, u32 a3);   // code.bin 0x0044FC88, a guess: plays a sound
bool f_DllVSDemo_000002A0(void* a0, u32 a1, u32 a2);         // code.bin 0x00361324, a guess: an animation has ended

class Unk_VSDemo_Listener {  // a guess: the object at +0x8
public:
    virtual void vf0();
};

struct Unk_VSDemo_E28_Info {  // a guess
    u8 pad_0[0x2C];
    u8 m_2C;
};

struct Unk_VSDemo_E28 {  // a guess: app::vs_demo::BattleAfterView
    u32 unk_0;
    void* m_4;
    Unk_VSDemo_Listener* m_8;
    bool m_C;
    u8 pad_D[0xB];
    bool m_18;
    u8 pad_19[0xB];
    u32 m_24;
    Unk_VSDemo_E28_Info* m_28;
    void* m_2C;
    void* m_30;
    void* m_34;
};

inline u32 GetFrame(void* a, u32 id) {  // a guess: an inline helper
    return (u32)f_DllVSDemo_00000288(a, 4, id);
}

//! DllVSDemo:0x00000E28 f_DllVSDemo_00000E28
void f_DllVSDemo_00000E28(Unk_VSDemo_E28* p) {
    if (!p->m_18) {
        return;
    }
    void* a = f_DllVSDemo_00000230(p->m_4);
    u32 frame = GetFrame(a, p->m_24);
    f32 x = 1.0f;
    f32 y = 500.0f;
    f32 z = 30.0f;
    f_DllVSDemo_00000290(p->m_2C, x, y, 90.0f);
    f_DllVSDemo_00000290(p->m_30, x, y, z);
    f_DllVSDemo_00000290(p->m_34, x, y, 0.0f);
    switch (frame) {
    case 36:
        if (p->m_28->m_2C != 2) {
            f_DllVSDemo_00000298(0x100093, 0, -1, 0);
            return;
        }
        break;
    case 54:
        if (p->m_28->m_2C != 2) {
            f_DllVSDemo_00000298(0x100094, 0, -1, 0);
            return;
        }
        break;
    case 61:
        if (p->m_28->m_2C != 2) {
            f_DllVSDemo_00000298(0x100099, 0, -1, 0);
            return;
        }
        break;
    }
    if (f_DllVSDemo_000002A0(a, 4, p->m_24)) {
        if (p->m_8) {
            p->m_8->vf0();
        }
        p->m_18 = false;
    }
}
