// file: src/main/unsorted/f_DllCommWait_00000810__DllCommWait_0x00000810.cpp
// The same code as DllBattleMatch:0x00004B0C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllCommWait:0x00000810 f_DllCommWait_00000810
struct System { virtual ~System(); };
struct EndProc { u8 pad_0[0x24]; System* system; };
extern "C" u32 f_DllCommWait_00000810(EndProc* me) {
    delete me->system;
    return 1;
}
