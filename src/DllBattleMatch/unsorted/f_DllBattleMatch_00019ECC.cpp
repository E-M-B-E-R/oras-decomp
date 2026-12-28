// file: src/main/unsorted/f_DllBattleMatch_00019ECC__DllBattleMatch_0x00019ECC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! DllBattleMatch:0x00019ECC f_DllBattleMatch_00019ECC set=fpreg
struct Unk_Error { u32 value; u32 unk_4[2]; };
extern "C" Unk_Error* f_DllBattleMatch_00000754(Unk_Error* error, const u32& code);
extern "C" void* f_DllBattleMatch_000003DC();
extern "C" void f_DllBattleMatch_000005E4(void* dialog, u32 text);
struct Unk_Proc { u8 pad_0[0x38]; u32 step; u8 pad_3C[0x18]; };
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
extern "C" void f_DllBattleMatch_00019ECC(void* listener, const Unk_Error* result, u32 text) {
    Unk_Proc* me = static_cast<Unk_Proc*>(listener) - 1;
    me->step = Send(result, text);
}
