#include "Vec3.h"

// The size of a particle: the other side is shown half as far from one (guesses).

struct Unk_Particle {
    u8 unk_0[0x40];
    Vec3 size;
    u8 unk_4C;
};

static void Fill(Vec3* out, f32 size) {
    out->x = size;
    out->y = size;
    out->z = size;
}

//! DllBattle:0x00029A50 f_DllBattle_00029A50
extern "C" void f_DllBattle_00029A50(Unk_Particle* me, u32 flips, f32 size) {
    if (flips != 0) {
        Fill(&me->size, (size - 1.0f) * 0.5f + 1.0f);
        me->unk_4C = 1;
        return;
    }
    Fill(&me->size, size);
    me->unk_4C = 1;
}

//! DllBattle:0x000CF7A4 f_DllBattle_000CF7A4
extern "C" void f_DllBattle_000CF7A4(Unk_Particle* me, u32 flips, f32 size) {
    if (flips != 0) {
        Fill(&me->size, (size - 1.0f) * 0.5f + 1.0f);
        me->unk_4C = 1;
        return;
    }
    Fill(&me->size, size);
    me->unk_4C = 1;
}
