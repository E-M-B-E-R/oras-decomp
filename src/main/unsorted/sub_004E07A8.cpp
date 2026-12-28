// file: src/main/unsorted/sub_004E07A8__0x004E07A8.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004E07A8 sub_004E07A8
struct Unk_Pair { u32 a, b; };
struct Unk_Owner { u8 pad_0[0x89C]; Unk_Pair m_pair; };
extern "C" void sub_003F3804(void* out, u32 id, u32 b, u32 a, u64 owner);
extern "C" void sub_004E07A8(Unk_Owner* self, void* out, u32 id) {
    sub_003F3804(out, id, self->m_pair.b, self->m_pair.a, reinterpret_cast<u32>(self));
}
