// file: src/main/unsorted/sub_001760D4__0x001760D4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x001760D4 sub_001760D4
struct Unk_PeerId { u32 principal; u64 unique; };
extern "C" bool sub_001760D4(const Unk_PeerId* a, const Unk_PeerId* b) {
    if ((a->principal == b->principal && a->principal != 0) || (a->unique == b->unique && a->unique != 0)) {
        return true;
    }
    return false;
}
