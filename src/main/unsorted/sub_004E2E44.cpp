// file: src/main/unsorted/sub_004E2E44__0x004E2E44.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004E2E44 sub_004E2E44
struct Unk_Pair { u32 a, b; };
struct Unk_Owner { u8 pad_0[0x89C]; Unk_Pair m_pair; };
extern "C" void sub_003F3804(void* out, u32 id, u32 b, u32 a, Unk_Owner* owner, u32 kind);
extern "C" void sub_004E2E44(Unk_Owner* self, void* out, u32 id) {
    sub_003F3804(out, id, self->m_pair.b, self->m_pair.a, self, 1);
}
