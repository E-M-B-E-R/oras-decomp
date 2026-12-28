// file: src/main/unsorted/f_DllLiveCup_000034D8__DllLiveCup_0x000034D8.cpp
// The same code as DllBattleMatch:0x00004B0C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllLiveCup:0x000034D8 f_DllLiveCup_000034D8
struct System { virtual ~System(); };
struct EndProc { u8 pad_0[0x24]; System* system; };
extern "C" u32 f_DllLiveCup_000034D8(EndProc* me) {
    delete me->system;
    return 1;
}
