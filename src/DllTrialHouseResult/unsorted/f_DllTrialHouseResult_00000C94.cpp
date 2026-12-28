// file: src/main/unsorted/f_DllTrialHouseResult_00000C94__DllTrialHouseResult_0x00000C94.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllTrialHouseResult:0x00000C94 f_DllTrialHouseResult_00000C94
struct Inner { u32 unk_0; void* menu; };
struct Root { Inner* inner; };
struct Step { u8 pad_0[0x26]; u16 kind; u32 item; Root* root; };
extern "C" u32 f_DllTrialHouseResult_00000268(void* menu, u32, u32 item);
extern "C" u32 f_DllTrialHouseResult_00001848(Step* step, u16 kind);
extern "C" u32 f_DllTrialHouseResult_00000C94(Step* step) {
    if (f_DllTrialHouseResult_00000268(step->root->inner->menu, 0, step->item) == 0) {
        return 4;
    }
    return f_DllTrialHouseResult_00001848(step, step->kind);
}
