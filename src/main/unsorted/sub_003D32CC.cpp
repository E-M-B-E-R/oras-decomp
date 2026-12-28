// file: src/main/unsorted/sub_003D32CC__0x003D32CC.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003D32CC sub_003D32CC
struct Unk_Move {
    u32 unk_0;
    u32 flags;
    u32 unk_8;
    u8 kind;
    u8 level;
};
extern "C" u32 sub_003D32CC(const Unk_Move* move) {
    if (move->level < 4) {
        return 2;
    }
    u8 kind = move->kind;
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3 || kind == 0xC || kind == 0xB) {
        if (move->flags & 8) {
            return 0;
        }
    }
    return 1;
}
