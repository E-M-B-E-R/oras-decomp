// file: src/main/unsorted/sub_004DBFD0__0x004DBFD0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004DBFD0 sub_004DBFD0
struct Vec { f32 x, y, z; };
struct Record { u8 pad_0[0x28]; Vec direction; };
extern void sub_003F189C(const Vec* vec, u8* index);
extern "C" u8 sub_004DBFD0(const Record* record) {
    u8 index;
    sub_003F189C(&record->direction, &index);
    return index;
}
