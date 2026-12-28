// file: src/main/unsorted/sub_001CA2B8__0x001CA2B8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x001CA2B8 sub_001CA2B8
struct Unk_Block { void* owner; u8 pad_4[0xC]; u32 used; };
extern "C" s32 sub_001CF648(Unk_Block** out, u32 size, void* owner, u32 kind);
static void Give(Unk_Block** out, Unk_Block* block, void* owner) {
    block->used = 1;
    block->owner = owner;
    *out = block;
}
extern "C" s32 sub_001CA2B8(Unk_Block** out, void* owner) {
    *out = 0;
    if (owner == 0) {
        return 0x271E;
    }
    Unk_Block* block;
    s32 result = sub_001CF648(&block, 0x14, owner, 0x100);
    if (result != 0) {
        return result;
    }
    Give(out, block, owner);
    return 0;
}
