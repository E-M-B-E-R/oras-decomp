// file: src/main/unsorted/sub_004E799C__0x004E799C.cpp
// The same shape as 0x004E7718 with other constants or offsets; type and field names are guesses.
#include "types.h"

typedef unsigned long long u64;
//! 0x004E799C sub_004E799C
struct Unk_PeerId { u32 principal; u64 unique; };
struct Unk_Info { u8 pad_0[424]; Unk_PeerId peer; u8 pad_18[0x10]; u32 kind; };
static bool IsSame(const Unk_PeerId* a, u32 principal, const Unk_PeerId* b) { if ((a->principal == principal && a->principal != 0) || (a->unique == b->unique && a->unique != 0)) { return true; } return false; }
extern "C" bool sub_004E799C(const Unk_Info* self, const Unk_PeerId* peer, u32 kind) {
    if (self->kind != kind) {
        return false;
    }
    return IsSame(&self->peer, peer->principal, peer);
}
