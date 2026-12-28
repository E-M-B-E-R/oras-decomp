// file: src/main/unsorted/f_DllSangoZukan_00003054__DllSangoZukan_0x00003054.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSangoZukan:0x00003054 f_DllSangoZukan_00003054
struct Unk_Layout { u8 pad_0[0x20]; void* unk_20; };
struct Unk_Screen { u8 pad_0[0xE0]; void* unk_E0; };
struct Unk_System { u8 pad_0[0x50]; void* unk_50; };
struct Unk_Global {
    u8 pad_0[0x1C];
    Unk_System* m_system;
    u8 pad_20[0xC];
    Unk_Screen* unk_2C;
    Unk_Layout* unk_30;
};
struct Unk_ZukanLaunch {
    u8 pad_0[4];
    u8 m_step;
    u8 pad_5[0x13];
    Unk_Global* m_global;
    u8 pad_1C[8];
    void* unk_24;
    void* unk_28;
    void* unk_2C;
    u8 pad_30[0x1C];
    Unk_Owned* unk_4C;
    void* unk_50;
    void NextStep() { m_step = (m_step + 1) % 12; }
};
extern "C" {
void f_DllSangoZukan_000003E8(void*, u32);
void f_DllSangoZukan_000001E8(void*);
void f_DllSangoZukan_000003F0(void*, void*);
void f_DllSangoZukan_000003F8(void*, void*);
void f_DllSangoZukan_00000180(void*);
}
static void Forget(Unk_Global* global, void* none) {
    global->unk_2C->unk_E0 = none;
}
extern "C" u32 f_DllSangoZukan_00003054(Unk_ZukanLaunch* self) {
    f_DllSangoZukan_000003E8(self->m_global->unk_30->unk_20, 0);
    Forget(self->m_global, 0);
    SafeDelete(self->unk_4C);
    if (self->unk_50 != 0) {
        f_DllSangoZukan_000001E8(self->unk_50);
        self->unk_50 = 0;
    }
    f_DllSangoZukan_000003F0(self->m_global->m_system->unk_50, self->unk_2C);
    self->unk_2C = 0;
    f_DllSangoZukan_000003F8(self->m_global->m_system->unk_50, self->unk_28);
    self->unk_28 = 0;
    if (self->unk_24 != 0) {
        f_DllSangoZukan_00000180(self->unk_24);
        self->unk_24 = 0;
    }
    self->NextStep();
    return 0;
}
