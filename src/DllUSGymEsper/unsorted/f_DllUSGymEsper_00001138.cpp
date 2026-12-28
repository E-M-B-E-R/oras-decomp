// file: src/main/unsorted/f_DllUSGymEsper_00001138__DllUSGymEsper_0x00001138.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllUSGymEsper:0x00001138 f_DllUSGymEsper_00001138
struct Unk_Part { u8 pad_0[0x34]; void* unk_34; };
struct Unk_Esper { u8 pad_0[8]; void* map; u8 pad_C[0xC]; void* unk_18; u8 pad_1C[0x175]; u8 on; };
extern "C" Unk_Part* f_DllUSGymEsper_00000190(void* map);
extern "C" void f_DllUSGymEsper_000001D0(void* a, void* b);
static void SetOn(Unk_Esper* me, u8 on) { me->on = on; }
extern "C" void f_DllUSGymEsper_00001138(Unk_Esper* me) {
    void* part = f_DllUSGymEsper_00000190(me->map)->unk_34;
    void* owner = me->unk_18;
    SetOn(me, 0);
    f_DllUSGymEsper_000001D0(part, owner);
}
