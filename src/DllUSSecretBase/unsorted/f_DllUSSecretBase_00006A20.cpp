// file: src/main/unsorted/f_DllUSSecretBase_00006A20__DllUSSecretBase_0x00006A20.cpp
#include "Unk_Vector3.h"
#include "types.h"
#include "Vec3.h"
// The names are guesses; the offsets are the game's.

//! DllUSSecretBase:0x00006A20 f_DllUSSecretBase_00006A20 set=fpreg
struct Unk_NayutaMap {
    u8 pad_0[0x7C];
    void* m_grid;
};
struct Unk_NayutaContext {
    u8 pad_0[0x10C];
    Unk_NayutaMap* m_map;
};
struct Unk_NayutaPlayer {
    u8 pad_0[0xC];
    void* m_actor;
};
struct Unk_NayutaPlace {
    u32 unk_0[14];
};
extern "C" Unk_NayutaPlayer* f_DllUSSecretBase_000002A8(void* context);
extern "C" void f_DllUSSecretBase_00000370(Unk_NayutaPlace* to, void* grid, Unk_NayutaMap* map);
extern "C" u32 f_DllUSSecretBase_000002B0(void* actor);
extern "C" void f_DllUSSecretBase_00000378(void* actor, u32 way, Unk_NayutaPlace* place, u32 a3);
extern "C" void f_DllUSSecretBase_00000380(void* actor, Unk_NayutaPlace* place);
extern "C" void f_DllUSSecretBase_00000388(void* actor, const Vec3* turn);
extern "C" void f_DllUSSecretBase_00000390(void* actor, u32 motion, u32 way);
extern "C" u32 f_DllUSSecretBase_00000398(u32 way);
static inline void Step(u32 step, Unk_NayutaContext* context) {
    void* actor = f_DllUSSecretBase_000002A8(context)->m_actor;
    Unk_NayutaMap* map = context->m_map;
    switch (step) {
    case 0: {
        Unk_NayutaPlace place;
        f_DllUSSecretBase_00000370(&place, map->m_grid, map);
        f_DllUSSecretBase_00000378(actor, f_DllUSSecretBase_000002B0(actor), &place, 1);
        f_DllUSSecretBase_00000380(actor, &place);
        f_DllUSSecretBase_00000390(actor, 0x101, f_DllUSSecretBase_00000398(f_DllUSSecretBase_000002B0(actor)));
        break;
    }
    case 1:
        f_DllUSSecretBase_00000390(actor, 0x102, f_DllUSSecretBase_000002B0(actor));
        break;
    default: {
        Unk_NayutaPlace place;
        f_DllUSSecretBase_00000370(&place, map->m_grid, map);
        f_DllUSSecretBase_00000378(actor, f_DllUSSecretBase_000002B0(actor), &place, 1);
        f_DllUSSecretBase_00000380(actor, &place);
        Unk_Vector3 turn(0.0f, 0.0f, 0.0f);
        f_DllUSSecretBase_00000388(actor, &turn);
        f_DllUSSecretBase_00000390(actor, 1, f_DllUSSecretBase_000002B0(actor));
        break;
    }
    }
}
extern "C" void f_DllUSSecretBase_00006A20(void* self, u32 step, Unk_NayutaContext** event) {
    Step(step, *event);
}
