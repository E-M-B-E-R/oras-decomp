// file: src/main/unsorted/sub_003F23B0__0x003F23B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003F23B0 sub_003F23B0
struct Unk_Vec3f { f32 x, y, z; };
struct Unk_Record { u8 pad_0[0x1C]; Unk_Vec3f now; u8 pad_28[0xC]; Unk_Vec3f last; };
extern "C" void sub_003F23B0(Unk_Record* record, const Unk_Vec3f* vec) {
    record->last = record->now;
    record->now = *vec;
}
