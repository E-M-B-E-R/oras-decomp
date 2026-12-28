// file: src/main/unsorted/f_DllBattleMatch_0001B6B8__DllBattleMatch_0x0001B6B8.cpp
// The same shape as DllBattleMatch:0x00019DD8 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
u32 f_DllBattleMatch_000003DC();
void f_DllBattleMatch_0000065C(u32 match, u32 value);
}

//! DllBattleMatch:0x0001B6B8 f_DllBattleMatch_0001B6B8 set=fpreg
struct Proc { u8 pad_0[0x38]; u32 step; };
static void Send(u32 value) {
    f_DllBattleMatch_0000065C(f_DllBattleMatch_000003DC(), value);
}
extern "C" void f_DllBattleMatch_0001B6B8(u8* second, u32 value) {
    Proc* me = (Proc*)(second - 0x58);
    Send(value);
    me->step = 16;
}
