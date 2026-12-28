// file: src/main/unsorted/sub_003D2F44__0x003D2F44.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003D2F44 sub_003D2F44
struct Unk_Move { u32 unk_0; u32 flags; u32 unk_8; u8 kind; u8 level; };
extern "C" u32 sub_003D2F44(const Unk_Move* move) {
    if (move->level < 7) {
        return 2;
    }
    u8 kind = move->kind;
    if (kind == 4 || kind == 13 || kind == 14 || kind == 15 || kind == 16 || kind == 17 || kind == 18 || kind == 19) {
        if (move->flags & 0x400) {
            return 0;
        }
    }
    return 1;
}
