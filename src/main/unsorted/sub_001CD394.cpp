// file: src/main/unsorted/sub_001CD394__0x001CD394.cpp
// The same shape as 0x001CA2B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001CD394 sub_001CD394
struct Unk_Block { void* owner; u8 pad_4[0x10]; u32 used; };
extern "C" s32 sub_001CF648(Unk_Block** out, u32 size, void* owner, u32 kind);
static void Give(Unk_Block** out, Unk_Block* block, void* owner) {
    block->used = 1;
    block->owner = owner;
    *out = block;
}
extern "C" s32 sub_001CD394(Unk_Block** out, void* owner) {
    *out = 0;
    if (owner == 0) {
        return 0x271E;
    }
    Unk_Block* block;
    s32 result = sub_001CF648(&block, 0x18, owner, 0x100);
    if (result != 0) {
        return result;
    }
    Give(out, block, owner);
    return 0;
}
