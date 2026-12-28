// file: src/main/unsorted/f_DllUSSecretBase_000015E8__DllUSSecretBase_0x000015E8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllUSSecretBase:0x000015E8 f_DllUSSecretBase_000015E8
struct Unk_BaseMark { void* target; u32 unk_4; void* mark; };
struct Unk_MarkOwner { u8 pad_0[0x44]; Unk_BaseMark mark; };
extern "C" void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" void f_DllUSSecretBase_00000208(void* mark, void* target);
extern "C" void f_DllUSSecretBase_00000210(void* mark, void* target, u32 a);
static void Start(Unk_MarkOwner* self, void* mark, u32 kind, void* target) {
    Unk_MarkOwner* me = self;
    u32 a3 = kind;
    if (target == 0 || me->mark.mark != 0) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    me->mark.mark = mark;
    f_DllUSSecretBase_00000208(me->mark.mark, target);
    f_DllUSSecretBase_00000210(me->mark.mark, me->mark.target, a3);
}
extern "C" void f_DllUSSecretBase_000015E8(Unk_MarkOwner* me, void* mark, u32 a2, u32 a3) {
    Start(me, mark, a3, me->mark.target);
}
