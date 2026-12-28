// file: src/main/unsorted/sub_002B44FC__0x002B44FC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x002B44FC sub_002B44FC
struct Unk_Parser {
    u8 unk_0[0x10];
    u32 position;
    u32 unk_14;
    s32 depth;
};
struct Unk_Token {
    u32 unk_0[2];
    u8 kind;
    union {
        u16 letter;
        u8 flag;
    };
};
extern "C" u32 sub_002B44FC(Unk_Parser* parser, Unk_Token** token) {
    if (parser->depth > 0) {
        (*token)->kind = 0;
        (*token)->letter = '^';
    } else {
        (*token)->kind = 17;
        (*token)->flag = 0;
    }
    parser->position++;
    return 0;
}
