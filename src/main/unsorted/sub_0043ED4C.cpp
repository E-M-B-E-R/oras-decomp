// file: src/main/unsorted/sub_0043ED4C__0x0043ED4C.cpp
// The same code as 0x0043ED1C, for other callees and data; type and field names are guesses.
#include "types.h"

typedef unsigned long long u64;
//! 0x0043ED4C sub_0043ED4C
struct Unk_PeerId { u32 principal; u64 unique; };
struct Unk_Info { u8 pad_0[0x74]; u32 principal; u64 unique; u8 flag; };
extern "C" bool sub_0043ED4C(Unk_Info* self, const Unk_PeerId* peer, u8 flag) {
    self->principal = peer->principal;
    self->unique = peer->unique;
    self->flag = flag;
    return true;
}
