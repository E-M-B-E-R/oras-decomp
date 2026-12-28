// file: src/main/unsorted/f_DllBattleMatch_0001B1B8__DllBattleMatch_0x0001B1B8.cpp
// The same code as DllBattleMatch:0x0001A814, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllBattleMatch:0x0001B1B8 f_DllBattleMatch_0001B1B8 set=fpreg
extern "C" void* f_DllBattleMatch_000003DC();
extern "C" void f_DllBattleMatch_000005E4(void* match, u32 value);
struct Proc { u8 pad_0[0x38]; u32 step; };
static void Send(u32 value) {
    f_DllBattleMatch_000005E4(f_DllBattleMatch_000003DC(), value);
}
extern "C" void f_DllBattleMatch_0001B1B8(u8* second, u32 a1, u32 value) {
    Proc* me = (Proc*)(second - 0x54);
    Send(value);
    me->step = 5;
}
