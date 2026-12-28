// file: src/main/unsorted/f_DllFieldEventPokeRideAction_00000750__DllFieldEventPokeRideAction_0x00000750.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllFieldEventPokeRideAction:0x00000750 f_DllFieldEventPokeRideAction_00000750
struct Unk_Game { u8 pad_0[0x48]; void* m_field; };
struct Unk_Action { u8 pad_0[0x1c]; void* m_camera; void* unk_20; u8 pad_24[0xc]; void* m_heap; void* m_heap2; void* unk_38; void* unk_3C; };
extern "C" void* f_DllFieldEventPokeRideAction_00000248(void*);
extern "C" void* f_DllFieldEventPokeRideAction_00000250(void*);
extern "C" void* f_DllFieldEventPokeRideAction_00000258(u32);
extern "C" void* f_DllFieldEventPokeRideAction_00000260(u32, void*);
extern "C" void* f_DllFieldEventPokeRideAction_00000268(void*, void*);
extern "C" u32 f_DllFieldEventPokeRideAction_00000270(void*, void*, u32, u32);
extern "C" u32 f_DllFieldEventPokeRideAction_00000750(Unk_Action* me, Unk_Game* game) {
    me->m_camera = f_DllFieldEventPokeRideAction_00000248(game->m_field);
    me->unk_20 = f_DllFieldEventPokeRideAction_00000250(game);
    me->m_heap = f_DllFieldEventPokeRideAction_00000258(8);
    me->m_heap2 = f_DllFieldEventPokeRideAction_00000258(9);
    void* memory1 = f_DllFieldEventPokeRideAction_00000260(0xC, me->m_heap);
    me->unk_38 = memory1 != 0 ? f_DllFieldEventPokeRideAction_00000268(memory1, me->m_heap) : 0;
    void* memory2 = f_DllFieldEventPokeRideAction_00000260(0xC, me->m_heap);
    me->unk_3C = memory2 != 0 ? f_DllFieldEventPokeRideAction_00000268(memory2, me->m_heap2) : 0;
    return f_DllFieldEventPokeRideAction_00000270(me->unk_20, me->m_heap, 0x97, 0);
}
