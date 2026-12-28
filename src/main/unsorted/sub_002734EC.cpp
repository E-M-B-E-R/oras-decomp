// file: src/main/unsorted/sub_002734EC__0x002734EC.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x002734EC sub_002734EC
struct Slots { u8 pad_0[8]; u32* perThread; u32 main; };
extern "C" Slots data_006699FC;
extern "C" u32 sub_00171F48();
extern "C" u32 sub_002734EC() {
    Slots* slots = &data_006699FC;
    u32 thread = sub_00171F48();
    u32* slot = thread == 0 ? &slots->main : &slots->perThread[thread];
    return *slot;
}
