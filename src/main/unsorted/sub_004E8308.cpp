// file: src/main/unsorted/sub_004E8308__0x004E8308.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004E8308 sub_004E8308 set=fpreg
extern "C" u32 sub_004D84A8(u32 id);
extern "C" const void* sub_004E84F4(void* self, u32 id);
extern "C" u32 sub_00145334(void* to, const void* from, u32 size);
extern "C" bool sub_004E8308(void* self, u32 id, void* to) {
    if (sub_004D84A8(id) == 0) {
        return false;
    }
    const void* from = sub_004E84F4(self, id);
    if (from == 0) {
        return false;
    }
    sub_00145334(to, from, 0x3E0);
    return true;
}
