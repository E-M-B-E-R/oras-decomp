// file: src/main/unsorted/f_DllUSSecretBase_000045CC__DllUSSecretBase_0x000045CC.cpp
#include "types.h"
#include "Vec3.h"

// Steps of the secret base goods and the hall of fame. All names are guesses.

//! DllUSSecretBase:0x000045CC f_DllUSSecretBase_000045CC set=fpreg
struct Unk_Flag {
    u16 unk_0;
    u8 kind;
    u8 unk_3;
};
struct Unk_Flags {
    u8 pad_0[0x54];
    Unk_Flag m_flags[6];
};
struct Unk_Global {
    u8 pad_0[0xC];
    void* unk_C;
};
extern "C" {
Unk_Global* f_DllUSSecretBase_000002A8(void*);
u8 f_DllUSSecretBase_000002B0(void*);
void f_DllUSSecretBase_000002B8(void*, Unk_Flag*, u32);
void f_DllUSSecretBase_000001B0(u32, u32, u32);
}
extern "C" void f_DllUSSecretBase_000045CC(Unk_Flags* object, u32 mode, void** context) {
    void* target = f_DllUSSecretBase_000002A8(*context)->unk_C;
    object->m_flags[0].unk_0 = 1;
    object->m_flags[0].kind = f_DllUSSecretBase_000002B0(target);
    object->m_flags[0].unk_3 = 1;
    for (u8 i = 1; i < 5; ++i) {
        object->m_flags[i].unk_0 = 1;
        object->m_flags[i].unk_3 = 1;
        switch (object->m_flags[i - 1].kind) {
        case 0:
            object->m_flags[i].kind = 5;
            break;
        case 4:
            object->m_flags[i].kind = 0;
            break;
        case 2:
            object->m_flags[i].kind = 4;
            break;
        case 6:
            object->m_flags[i].kind = 2;
            break;
        case 1:
            object->m_flags[i].kind = 6;
            break;
        case 7:
            object->m_flags[i].kind = 1;
            break;
        case 3:
            object->m_flags[i].kind = 7;
            break;
        case 5:
            object->m_flags[i].kind = 3;
            break;
        }
    }
    switch (mode) {
    case 0:
        object->m_flags[5].unk_0 = 0x13;
        object->m_flags[5].kind = object->m_flags[4].kind;
        object->m_flags[5].unk_3 = 1;
        f_DllUSSecretBase_000002B8(target, object->m_flags, 6);
        break;
    case 1:
        f_DllUSSecretBase_000002B8(target, object->m_flags, 5);
        break;
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        break;
    }
}
