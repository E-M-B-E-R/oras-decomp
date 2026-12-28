// file: src/main/unsorted/f_DllBattleMatch_00007750__DllBattleMatch_0x00007750.cpp
// The same shape as DllBattleMatch:0x0001A0B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattleMatch:0x00007750 f_DllBattleMatch_00007750
struct Unk_Proc { u8 pad_0[0x9E]; u8 result; u8 pad_4b[0x15]; u8 step; };
static void SetResult(Unk_Proc* self, u32 result) { self->result = result; }
static void SetStep(Unk_Proc* self, u32 step) { self->step = step; }
extern "C" void f_DllBattleMatch_00007750(u8* base) { Unk_Proc* self = reinterpret_cast<Unk_Proc*>(base - 0x54); SetResult(self, 7); SetStep(self, 2); }
