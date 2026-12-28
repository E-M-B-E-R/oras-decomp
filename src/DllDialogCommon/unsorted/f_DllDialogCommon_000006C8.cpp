// file: src/main/unsorted/f_DllDialogCommon_000006C8__DllDialogCommon_0x000006C8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllDialogCommon:0x000006C8 f_DllDialogCommon_000006C8
struct System { virtual void vf0(); virtual ~System(); };
struct EndProc { u8 pad_0[0x24]; System* system; };
extern "C" u32 f_DllDialogCommon_000006C8(EndProc* me) {
    delete me->system;
    return 1;
}
