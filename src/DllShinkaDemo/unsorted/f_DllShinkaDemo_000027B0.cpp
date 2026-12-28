// file: src/main/unsorted/f_DllShinkaDemo_000027B0__DllShinkaDemo_0x000027B0.cpp
#include "types.h"
#include "app/util/Heap.h"

// All type and field names in this file are guesses.
struct Unk_Pair {
    u32 m_first;
    u32 m_second;
};

struct Unk_DemoGame {
    u8* m_save;
};

struct Unk_DemoSystem {
    u8 pad_0[0x1C];
    Unk_DemoGame* m_game;
};

struct Unk_DemoParam {
    void* m_team;
    u32 m_index;
};

struct Unk_DemoSetup {
    u8 pad_0[0x14];
    Unk_DemoSystem* m_system;
};

struct Unk_DemoEffect {
    Unk_DemoEffect();
    u8 pad_0[0x20];
};

extern "C" {
extern const Unk_Pair data_DllShinkaDemo_00004000[];
void f_DllShinkaDemo_000001B0(u32, u32, u32);
void* f_DllShinkaDemo_000001D0(u32, void*);
void f_DllShinkaDemo_00000500(u32, void*, u32, u32);
u32 f_DllShinkaDemo_00000508(u32);
void f_DllShinkaDemo_00000510(void*, u32, void*);
}

inline void* operator new(u32 size, void* heap) throw() {
    return f_DllShinkaDemo_000001D0(size, heap);
}

// Its constructor is code.bin 0x003AA8B4, called through the module's stub.
class t_DllShinkaDemo_000001F0 {
public:
    t_DllShinkaDemo_000001F0();

    u8 pad_0[0x20];
};

//! DllShinkaDemo:0x000027B0 f_DllShinkaDemo_000027B0 set=fpreg
struct Unk_DemoSound {
    u8 pad_0[0x18];
    void* m_player;
};

struct Unk_DemoSounds {
    Unk_DemoSound* m_sound;
};

struct Unk_DemoStage {
    u8 pad_0[8];
    Unk_DemoSounds* m_sounds;
    u8 pad_C[0x1C];
    void* m_pokemon;
};

struct Unk_DemoFade {
    u8 pad_0[8];
    u32 m_step;
    u32 unk_C;
    Unk_Pair m_place;
    u8 pad_18[0xC];
    u32 m_kind;
    u8 m_done;
};

extern "C" void f_DllShinkaDemo_00002228(Unk_DemoFade*, Unk_Pair);

static inline void Restart(Unk_DemoFade* me, Unk_Pair place) {
    me->m_step = 0;
    me->m_place = place;
}

static void FadeTo(Unk_DemoFade* me, u8 done, u32 kind, Unk_Pair place) {
    f_DllShinkaDemo_00002228(me, place);
    me->m_done = done;
    me->m_kind = kind;
}

extern "C" void f_DllShinkaDemo_000027B0(Unk_DemoFade* me, Unk_DemoStage* stage) {
    switch (me->m_step) {
    case 0:
        f_DllShinkaDemo_000001B0(0x1002C, 10, 0);
        f_DllShinkaDemo_00000500(0, stage->m_pokemon, 0, 0);
        me->m_step++;
        break;
    case 1:
        if (f_DllShinkaDemo_00000508(0)) {
            f_DllShinkaDemo_00000510(stage->m_sounds->m_sound->m_player, 0, stage->m_pokemon);
            FadeTo(me, 0, 1, data_DllShinkaDemo_00004000[19]);
            me->m_step++;
        }
        break;
    case 2:
        f_DllShinkaDemo_00002228(me, data_DllShinkaDemo_00004000[6]);
        me->m_step++;
        break;
    case 3:
        Restart(me, data_DllShinkaDemo_00004000[7]);
        break;
    }
}
