// file: src/main/unsorted/sub_0043E794__0x0043E794.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0043E794 sub_0043E794
struct Unk_Info { u8 pad_0[0x74]; u32 principal; u64 unique; u8 flag; u8 pad_81; u8 kind; };
struct Unk_Source { u32 principal; u32 unk_4; u64 unique; };
extern "C" bool sub_0043E794(Unk_Info* self, const Unk_Source* peer, u8 kind, u8 flag) {
    self->principal = peer->principal;
    self->unique = peer->unique;
    self->flag = flag;
    self->kind = kind;
    return true;
}
