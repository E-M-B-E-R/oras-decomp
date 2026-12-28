// file: src/main/unsorted/sub_004EA5C0__0x004EA5C0.cpp
// The same code as 0x004EA4FC, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004EA5C0 sub_004EA5C0 set=fpreg
struct Row { u16 id; u16 count; };
extern "C" const Row* sub_004EA32C(void* me, u32 id, u32* at);
extern "C" bool sub_004EA5C0(void* me, u32 id, u32 count) {
    u32 at;
    const Row* row = sub_004EA32C(me, id, &at);
    if (row != 0 && row->id == id && row->count >= count) {
        return true;
    }
    return false;
}
