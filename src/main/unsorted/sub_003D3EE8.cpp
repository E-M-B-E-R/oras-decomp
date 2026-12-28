// file: src/main/unsorted/sub_003D3EE8__0x003D3EE8.cpp
// The same shape as 0x003D32CC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003D3EE8 sub_003D3EE8
struct Unk_Move {
    u32 unk_0;
    u32 flags;
    u32 unk_8;
    u8 kind;
    u8 level;
};
extern "C" u32 sub_003D3EE8(const Unk_Move* move) {
    if (move->level < 3) {
        return 2;
    }
    u8 kind = move->kind;
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3 || kind == 0xC || kind == 0xB) {
        if (move->flags & 16) {
            return 0;
        }
    }
    return 1;
}
