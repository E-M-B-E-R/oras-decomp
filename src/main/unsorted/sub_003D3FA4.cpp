// file: src/main/unsorted/sub_003D3FA4__0x003D3FA4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003D3FA4 sub_003D3FA4
struct Unk_Move { u32 unk_0; u32 flags; u32 unk_8; u8 kind; u8 level; };
extern "C" u32 sub_003D3FA4(const Unk_Move* move) {
    if (move->level < 8) {
        return 2;
    }
    u8 kind = move->kind;
    if (kind == 4 || kind == 13 || kind == 14 || kind == 15) {
        if (move->flags & 0x4) {
            return 0;
        }
    }
    return 1;
}
