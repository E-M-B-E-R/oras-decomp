// file: src/main/unsorted/f_DllBattleMatch_00006560__DllBattleMatch_0x00006560.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllBattleMatch:0x00006560 f_DllBattleMatch_00006560 set=fpreg
struct Unk_Error { u32 value; u32 unk_4[2]; };
extern "C" Unk_Error* f_DllBattleMatch_00000754(Unk_Error* error, const u32& code);
extern "C" void* f_DllBattleMatch_000003DC();
extern "C" void f_DllBattleMatch_000005E4(void* dialog, u32 text);
struct Unk_Proc { u8 pad_0[0x38]; u32 step; };
static bool Same(const Unk_Error& a, const Unk_Error& b) { return a.value == b.value; }
static u32 Send(const Unk_Error* result, u32 text) {
    Unk_Error error;
    u32 code = 0x80670005;
    if (Same(*result, *f_DllBattleMatch_00000754(&error, code))) {
        return 3;
    }
    f_DllBattleMatch_000005E4(f_DllBattleMatch_000003DC(), text);
    return 0xC;
}
extern "C" void f_DllBattleMatch_00006560(Unk_Proc* me, const Unk_Error* result, u32 text) {
    me->step = Send(result, text);
}
