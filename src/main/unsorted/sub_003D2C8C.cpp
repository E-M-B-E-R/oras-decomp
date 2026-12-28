// file: src/main/unsorted/sub_003D2C8C__0x003D2C8C.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003D2C8C sub_003D2C8C
struct Unk_Move {
    u32 unk_0;
    u32 flags;
    u32 unk_8;
    u8 kind;
};
extern "C" u32 sub_003D2C8C(const Unk_Move* move) {
    u8 kind = move->kind;
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3 || kind == 0xC || kind == 0xB || kind == 0x11 || kind == 0x12 ||
        kind == 0x13 || kind == 0x10 || kind == 0xD || kind == 0xE || kind == 0xF || kind == 4) {
        if (move->flags & 0x40) {
            return 0;
        }
    }
    return 1;
}
