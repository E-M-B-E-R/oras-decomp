// file: src/main/unsorted/f_DllBattleMatch_00004B0C__DllBattleMatch_0x00004B0C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! DllBattleMatch:0x00004B0C f_DllBattleMatch_00004B0C
struct System { virtual ~System(); };
struct EndProc { u8 pad_0[0x24]; System* system; };
extern "C" u32 f_DllBattleMatch_00004B0C(EndProc* me) {
    delete me->system;
    return 1;
}
