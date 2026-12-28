// file: src/main/unsorted/sub_003D327C__0x003D327C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003D327C sub_003D327C
struct Unk_Move { u32 unk_0; u32 flags; u32 unk_8; u8 kind; u8 level; };
extern "C" u32 sub_003D327C(const Unk_Move* move) {
    if (move->level == 0) {
        return 2;
    }
    u8 kind = move->kind;
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3 || kind == 12 || kind == 11) {
        if (move->flags & 1) {
            return 0;
        }
    }
    return 1;
}
