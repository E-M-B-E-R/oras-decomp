// file: src/main/unsorted/sub_004EA4FC__0x004EA4FC.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x004EA4FC sub_004EA4FC set=fpreg
struct Row { u16 id; u16 count; };
extern "C" const Row* sub_004EA32C(void* me, u32 id, u32* at);
extern "C" bool sub_004EA4FC(void* me, u32 id, u32 count) {
    u32 at;
    const Row* row = sub_004EA32C(me, id, &at);
    if (row != 0 && row->id == id && row->count >= count) {
        return true;
    }
    return false;
}
