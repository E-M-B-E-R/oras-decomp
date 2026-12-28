// file: src/main/unsorted/sub_004EA578__0x004EA578.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004EA578 sub_004EA578 set=fpreg
struct Row { u16 id; u16 count; };
extern "C" const Row* sub_004EA32C(void* me, u32 id, u32* at);
extern "C" bool sub_004EA578(void* me, u32 id, u32 count) {
    u32 at;
    const Row* row = sub_004EA32C(me, id, &at);
    if (row != 0 && (row->id != id || row->count + count < 1000)) {
        return true;
    }
    return false;
}
