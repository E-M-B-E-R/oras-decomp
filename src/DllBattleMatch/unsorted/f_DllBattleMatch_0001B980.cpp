// file: src/main/unsorted/f_DllBattleMatch_0001B980__DllBattleMatch_0x0001B980.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! DllBattleMatch:0x0001B980 f_DllBattleMatch_0001B980 set=fpreg
extern "C" void* f_DllBattleMatch_000003DC();
extern "C" void f_DllBattleMatch_0000064C(void* match, u32 value);
struct Proc { u8 pad_0[0x38]; u32 step; };
static void Send(u32 value) {
    f_DllBattleMatch_0000064C(f_DllBattleMatch_000003DC(), value);
}
extern "C" void f_DllBattleMatch_0001B980(u8* second, u32 a1, u32 a2, u32 value) {
    Proc* me = (Proc*)(second - 0x58);
    Send(value);
    me->step = 7;
}
