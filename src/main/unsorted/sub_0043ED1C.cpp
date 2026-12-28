// file: src/main/unsorted/sub_0043ED1C__0x0043ED1C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0043ED1C sub_0043ED1C
struct Unk_PeerId { u32 principal; u64 unique; };
struct Unk_Info { u8 pad_0[0x74]; u32 principal; u64 unique; u8 flag; };
extern "C" bool sub_0043ED1C(Unk_Info* self, const Unk_PeerId* peer, u8 flag) {
    self->principal = peer->principal;
    self->unique = peer->unique;
    self->flag = flag;
    return true;
}
