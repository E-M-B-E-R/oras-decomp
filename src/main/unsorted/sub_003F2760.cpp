// file: src/main/unsorted/sub_003F2760__0x003F2760.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x003F2760 sub_003F2760
extern "C" u32 sub_0019C400(void* self);
extern "C" u32 sub_0019C408(void* other);
extern "C" u32 sub_003F2760(void* self, void* other) {
    u32 ready = sub_0019C400(self);
    if (ready == 0) {
        return ready;
    }
    return sub_0019C408(other);
}
