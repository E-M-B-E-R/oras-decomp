// file: src/main/unsorted/f_DllBattleMatch_0001BD0C__DllBattleMatch_0x0001BD0C.cpp
// The same shape as DllBattleMatch:0x0001B980 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllBattleMatch:0x0001BD0C f_DllBattleMatch_0001BD0C set=fpreg
extern "C" void* f_DllBattleMatch_000003DC();
extern "C" void f_DllBattleMatch_0000064C(void* match, u32 value);
struct Proc { u8 pad_0[0x38]; u32 step; };
static void Send(u32 value) {
    f_DllBattleMatch_0000064C(f_DllBattleMatch_000003DC(), value);
}
extern "C" void f_DllBattleMatch_0001BD0C(u8* second, u32 a1, u32 a2, u32 value) {
    Proc* me = (Proc*)(second - 0x5C);
    Send(value);
    me->step = 16;
}
