// file: src/main/unsorted/f_DllBattleMatch_0001BDB8__DllBattleMatch_0x0001BDB8.cpp
// The same shape as DllBattleMatch:0x0001B3C0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattleMatch:0x0001BDB8 f_DllBattleMatch_0001BDB8 set=fpreg
struct Unk_Proc2 { u8 pad_0[0x38]; u32 step; u8 pad_3c[0x2D]; u32 regulation; };
extern "C" u32 f_DllBattleMatch_00000C64(u32);
extern "C" u32 f_DllBattleMatch_00000C6C(u32);
extern "C" void* f_DllBattleMatch_00000C34();
extern "C" u32 f_DllBattleMatch_00000C74(void*, u32, u32);
static void Refuse(Unk_Proc2* self) { self->step = 8; }
extern "C" void f_DllBattleMatch_0001BDB8(u8* base, u32 id, u32 failed) {
    Unk_Proc2* self = reinterpret_cast<Unk_Proc2*>(base - 0x5C);
    if (self->regulation != 0) { return; }
    u32 most = f_DllBattleMatch_00000C64(7);
    u32 least = f_DllBattleMatch_00000C6C(7);
    if (!(most >= id && id >= least)) { if (failed == 0) { return; } Refuse(self); return; } if (f_DllBattleMatch_00000C74(f_DllBattleMatch_00000C34(), id, 0x11) != 0) { self->regulation = id; return; } Refuse(self);
}
