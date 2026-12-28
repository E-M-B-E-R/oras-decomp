// file: src/main/unsorted/sub_004E6D64__0x004E6D64.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004E6D64 sub_004E6D64
struct Pair { u16 first, second; };
static inline bool IsSame(const Pair& a, const Pair& b) {
    return a.first == b.first && a.second == b.second;
}
extern "C" bool sub_004E6D64(const Pair* a, const Pair* b) {
    return !IsSame(*a, *b);
}
