// file: src/main/unsorted/sub_004E7718__0x004E7718.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! 0x004E7718 sub_004E7718
struct Unk_PeerId { u32 principal; u64 unique; };
struct Unk_Info { u8 pad_0[8]; Unk_PeerId peer; u8 pad_18[0x10]; u32 kind; };
static bool IsSame(const Unk_PeerId* a, u32 principal, const Unk_PeerId* b) { if ((a->principal == principal && a->principal != 0) || (a->unique == b->unique && a->unique != 0)) { return true; } return false; }
extern "C" bool sub_004E7718(const Unk_Info* self, const Unk_PeerId* peer, u32 kind) {
    if (self->kind != kind) {
        return false;
    }
    return IsSame(&self->peer, peer->principal, peer);
}
