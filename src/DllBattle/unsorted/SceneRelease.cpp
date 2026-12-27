#include "types.h"

// Frees what the battle scene holds (guesses).

struct Unk_Ob {
    virtual ~Unk_Ob();
};

struct Unk_Task {
    u8 unk_0[0x10];
    void* work;
};

struct Unk_Game {
    u8 unk_0[0x1C];
    void* heap;
};

extern "C" Unk_Task* f_DllBattle_00000CB0(void* tasks, void (*run)(Unk_Task*, void*), u32 size, u32 priority);
extern "C" void f_DllBattle_000003B8(u32, u32, u32);

struct Unk_Pool {
    Unk_Game* game;
    u8 tasks[0x38];
    s32 count;
    u8 busy;
    void* Begin(void (*run)(Unk_Task*, void*), u32 size, u32 priority) {
        Unk_Task* task = f_DllBattle_00000CB0(tasks, run, size, priority);
        if (task == 0) {
            f_DllBattle_000003B8(0, 0, 0);
        }
        count++;
        return task->work;
    }
};

struct Unk_Work {
    Unk_Game* game;
    Unk_Pool* pool;
    s32 wait;
    u8 more;
    Unk_Ob** slot;
};

struct Unk_P {
    u8 unk_0[0x194];
    Unk_Pool* pool;
    u8 unk_198[0x14];
    u8 on;
    u8 unk_1AD[0x1B];
    Unk_Ob* first;
    Unk_Ob* rest[3];
    u8 unk_1D8[4];
    u32 unk_1DC;
    u8 unk_1E0[0xC];
    void* unk_1EC;
    u8 unk_1F0[0x73];
    s8 side;
};

extern "C" {
void f_DllBattle_00001078(void*, u32, u32);
void f_DllBattle_00001848(void*, u32);
void f_DllBattle_0007C5F0(Unk_P*, s32, u32);
void f_DllBattle_0007ED24(Unk_Task*, void*);
}

static void Wait(Unk_Pool* pool, Unk_Ob** slot, bool more, s32 wait) {
    Unk_Work* work = static_cast<Unk_Work*>(pool->Begin(f_DllBattle_0007ED24, sizeof(Unk_Work), 15));
    work->pool = pool;
    work->game = pool->game;
    work->wait = wait;
    work->slot = slot;
    work->more = more;
}

//! DllBattle:0x0005C964 f_DllBattle_0005C964 set=fpreg
extern "C" void f_DllBattle_0005C964(Unk_P* me) {
    if (me->on != 0) {
        f_DllBattle_00001078(me->unk_1EC, 0x10, 0);
        f_DllBattle_00001848(me->unk_1EC, me->unk_1DC);
        Wait(me->pool, &me->first, false, 0);
        for (s32 i = 0; i < 3; i++) {
            if (me->rest[i] != 0) {
                delete me->rest[i];
                me->rest[i] = 0;
            }
        }
        me->on = 0;
        f_DllBattle_0007C5F0(me, me->side, 1);
    }
}
