// file: src/main/unsorted/sub_00365460__0x00365460.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x00365460 sub_00365460
extern "C" u32 sub_0016B670(void* pad, u32 key);
extern "C" f32 sub_004C8B20(void* pad, u32 key);
extern "C" f32 sub_00365460(void* me, void* pad, u32 key) {
    if (sub_0016B670(pad, key) == 0) {
        return 0.0f;
    }
    return sub_004C8B20(pad, key);
}
