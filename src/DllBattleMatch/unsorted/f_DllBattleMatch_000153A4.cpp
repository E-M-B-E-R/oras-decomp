// file: src/main/unsorted/f_DllBattleMatch_000153A4__DllBattleMatch_0x000153A4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllBattleMatch:0x000153A4 f_DllBattleMatch_000153A4 set=fpreg
struct Unk_Proc2 { u8 pad_0[0x38]; u32 step; u8 pad_3C[0x28]; u32 regulation; };
extern "C" u32 f_DllBattleMatch_00000C64(u32);
extern "C" u32 f_DllBattleMatch_00000C6C(u32);
extern "C" void* f_DllBattleMatch_00000C34();
extern "C" u32 f_DllBattleMatch_00000C74(void*, u32, u32);
static void Refuse(Unk_Proc2* self) { self->step = 4; }
extern "C" void f_DllBattleMatch_000153A4(Unk_Proc2* self, u32 id, u32 failed) {
    if (self->regulation != 0) {
        return;
    }
    u32 most = f_DllBattleMatch_00000C64(3);
    u32 least = f_DllBattleMatch_00000C6C(3);
    if (!(most >= id && id >= least)) {
        if (failed != 0) {
            Refuse(self);
        }
    } else if (f_DllBattleMatch_00000C74(f_DllBattleMatch_00000C34(), id, 0x11) != 0) {
        self->regulation = id;
    } else {
        Refuse(self);
    }
}
