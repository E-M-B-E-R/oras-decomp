#include "types.h"

// Small queues of the turn code, and item effects
// (all names are guesses).

struct Unk_Queue;
struct Unk_Glob;

struct Unk_Queue {
    u8 a[5];
    u8 b[5];
    u16 c[5];
    u8 d[5];
    u8 count;
    u8 most;
};

struct Unk_Glob {
    u8 unk_0[0x5C];
    void* items;
};

extern "C" {
extern Unk_Glob data_DllBattle_001092B0;
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_000003C0(void*, u32, u32);
u32 f_DllBattle_000304C0(u32, u32, u32, u8, u32);
u32 f_DllBattle_0006257C(u32, u32, u32, u32, u32, u32);
}

//! DllBattle:0x0002E414 f_DllBattle_0002E414
extern "C" void f_DllBattle_0002E414(Unk_Queue* me, u8 a, u16 c, u8 e) {
    if (me->count < me->most) {
        me->a[me->count] = a;
        me->b[me->count] = 0;
        me->c[me->count] = c;
        me->d[me->count] = e;
        me->count++;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x0002E47C f_DllBattle_0002E47C
extern "C" void f_DllBattle_0002E47C(Unk_Queue* me, u8 b, u8 a) {
    if (me->count < me->most) {
        me->a[me->count] = a;
        me->b[me->count] = b;
        me->c[me->count] = 0;
        me->d[me->count] = 0;
        me->count++;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x0002F388 f_DllBattle_0002F388
extern "C" u32 f_DllBattle_0002F388(u32 a, u32 b, u32 c, u32 item) {
    return f_DllBattle_000304C0(a, b, c, f_DllBattle_000003C0(data_DllBattle_001092B0.items, item, 0x3D), 1);
}

//! DllBattle:0x0002FD5C f_DllBattle_0002FD5C set=fpreg
extern "C" u32 f_DllBattle_0002FD5C(u32 a, u32 b, u32 c, u32 kind, u32 x) {
    if (kind != 0x43) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return f_DllBattle_0006257C(a, b, c, kind, x, 7);
}
