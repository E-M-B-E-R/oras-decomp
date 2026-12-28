// file: src/main/unsorted/f_DllBattleMatch_0001A0B8__DllBattleMatch_0x0001A0B8.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! DllBattleMatch:0x0001A0B8 f_DllBattleMatch_0001A0B8
struct Unk_Proc { u8 pad_0[0x4a]; u8 result; u8 pad_4b[0x15]; u8 step; };
static void SetResult(Unk_Proc* self, u32 result) { self->result = result; }
static void SetStep(Unk_Proc* self, u32 step) { self->step = step; }
extern "C" void f_DllBattleMatch_0001A0B8(u8* base) { Unk_Proc* self = reinterpret_cast<Unk_Proc*>(base - 0x54); SetResult(self, 7); SetStep(self, 2); }
