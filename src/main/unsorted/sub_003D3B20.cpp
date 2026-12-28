// file: src/main/unsorted/sub_003D3B20__0x003D3B20.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003D3B20 sub_003D3B20
struct Unk_Move { u32 unk_0; u32 flags; u32 unk_8; u8 kind; u8 level; };
extern "C" u32 sub_003D3B20(const Unk_Move* move) {
    if (move->level < 5) {
        return 2;
    }
    u8 kind = move->kind;
    if (kind == 4 || kind == 13 || kind == 14 || kind == 15) {
        return 5;
    }
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3 || kind == 12 || kind == 11) {
        if (move->flags & 2) {
            return 0;
        }
    }
    return 1;
}
