// file: src/main/unsorted/sub_003D3F38__0x003D3F38.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003D3F38 sub_003D3F38
struct Unk_Move { u32 unk_0; u32 flags; u32 unk_8; u8 kind; u8 level; };
extern "C" u32 sub_003D3F38(const Unk_Move* move) {
    if (move->level < 6) {
        return 2;
    }
    u8 kind = move->kind;
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3 || kind == 12 || kind == 11 || kind == 13 || kind == 14 || kind == 15 || kind == 4 || kind == 9) {
        if (move->flags & 0x20) {
            return 0;
        }
    }
    return 1;
}
