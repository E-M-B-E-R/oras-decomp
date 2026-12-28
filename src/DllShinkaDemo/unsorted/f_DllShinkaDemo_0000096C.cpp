// file: src/main/unsorted/f_DllShinkaDemo_0000096C__DllShinkaDemo_0x0000096C.cpp
#include "types.h"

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
u32 f_DllShinkaDemo_000001A8();
void f_DllShinkaDemo_000001B0(u32, u32, u32);
void* f_DllShinkaDemo_000001B8(u32);
void* f_DllShinkaDemo_000001C0(void*, u32, u32, u32, u32);
void f_DllShinkaDemo_000001C8();
void* f_DllShinkaDemo_000001D0(u32, void*);
void* f_DllShinkaDemo_000001D8(Unk_DemoSystem*);
void* f_DllShinkaDemo_000001E8(void*, u32);
}

inline void* operator new(u32 size, void* heap) throw() {
    return f_DllShinkaDemo_000001D0(size, heap);
}

// The heap class app::util::Heap: its constructor is code.bin 0x0036129C, called through the module's stub.
class t_DllShinkaDemo_000001E0 {
public:
    t_DllShinkaDemo_000001E0();

    u8 pad_0[0x18];
};

// Its constructor is code.bin 0x003AA8B4, called through the module's stub.
class t_DllShinkaDemo_000001F0 {
public:
    t_DllShinkaDemo_000001F0();

    u8 pad_0[0x20];
};

//! DllShinkaDemo:0x0000096C f_DllShinkaDemo_0000096C set=fpreg
struct Unk_DemoWork {
    Unk_DemoWork(Unk_DemoSystem* system, Unk_DemoParam* param) : m_system(system), m_device(f_DllShinkaDemo_000001D8(system)), unk_8(0) {
        m_param = param;
        m_pokemon = f_DllShinkaDemo_000001E8(param->m_team, param->m_index);
        m_book = m_system->m_game->m_save + 0x13648;
        m_config = m_system->m_game->m_save + 0x2D4;
        m_record = m_system->m_game->m_save + 0x1C8D4;
    }

    Unk_DemoSystem* m_system;
    void* m_device;
    u32 unk_8;
    t_DllShinkaDemo_000001E0 m_heap;
    Unk_DemoParam* m_param;
    void* m_pokemon;
    void* m_book;
    void* m_config;
    void* m_record;
};

struct Unk_DemoSteps {
    Unk_DemoSteps() : m_setup(0), m_work(0), m_step(0), m_place(data_DllShinkaDemo_00004000[25]), unk_18(0), m_size(data_DllShinkaDemo_00004000[26]), unk_31(0) {}

    Unk_DemoSetup* m_setup;
    Unk_DemoWork* m_work;
    u32 m_step;
    u32 unk_C;
    Unk_Pair m_place;
    u32 unk_18;
    Unk_Pair m_size;
    u8 pad_24[0xD];
    u8 unk_31;
    u8 pad_32[0x1E];
    t_DllShinkaDemo_000001F0 m_effect;
};

struct Unk_Demo {
    u8 pad_0[0x1C];
    Unk_DemoSetup* m_setup;
    void* m_heap;
    Unk_DemoSteps* m_steps;
    Unk_DemoWork* m_work;
    Unk_DemoParam m_param;
};

static Unk_DemoWork* MakeWork(Unk_DemoSystem* system, Unk_Demo* me) {
    return new (me->m_heap) Unk_DemoWork(system, &me->m_param);
}

static void SetPlace(Unk_DemoSteps* steps, u32 step, Unk_Pair place) {
    steps->m_step = step;
    steps->m_place = place;
}

static inline void Start(Unk_DemoSteps* steps, Unk_DemoSetup* setup, Unk_DemoWork* work) {
    steps->m_setup = setup;
    steps->m_work = work;
    SetPlace(steps, 0, data_DllShinkaDemo_00004000[0]);
}

static void MakeSteps(Unk_Demo* me) {
    me->m_steps = new (me->m_heap) Unk_DemoSteps();
    Start(me->m_steps, me->m_setup, me->m_work);
}

extern "C" u32 f_DllShinkaDemo_0000096C(Unk_Demo* me) {
    if (f_DllShinkaDemo_000001A8() != 0) {
        return 0;
    }
    f_DllShinkaDemo_000001B0(0x1002C, 10, 0);
    me->m_heap = f_DllShinkaDemo_000001C0(f_DllShinkaDemo_000001B8(0x16), 300, 0x1000, 0, 0);
    f_DllShinkaDemo_000001C8();
    me->m_work = MakeWork(me->m_setup->m_system, me);
    MakeSteps(me);
    return 1;
}
