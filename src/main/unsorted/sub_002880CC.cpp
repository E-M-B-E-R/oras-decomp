// file: src/main/unsorted/sub_002880CC__0x002880CC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x002880CC sub_002880CC
struct Slots { u8 pad_0[8]; u32* perThread; u32 main; };
extern "C" Slots data_00687CEC;
extern "C" u32 sub_00171F48();
extern "C" u32 sub_002880CC() {
    Slots* slots = &data_00687CEC;
    u32 thread = sub_00171F48();
    u32* slot = thread == 0 ? &slots->main : &slots->perThread[thread];
    return *slot;
}
