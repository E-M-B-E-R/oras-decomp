// file: src/main/unsorted/f_DllPoke3Select_00001BCC__DllPoke3Select_0x00001BCC.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllPoke3Select:0x00001BCC f_DllPoke3Select_00001BCC
struct Unk_LowerView { u8 pad_0[0x58]; void* screens; void* layout; u8 pad_60[0x58]; void* list; };
extern "C" void f_DllPoke3Select_00000394(void* layout, void* screens, u32 which);
extern "C" void f_DllPoke3Select_0000039C(void* list);
extern "C" void f_DllPoke3Select_00001BCC(Unk_LowerView* me) {
    f_DllPoke3Select_00000394(me->layout, me->screens, 0);
    f_DllPoke3Select_0000039C(me->list);
}
