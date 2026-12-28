// file: src/main/unsorted/sub_003C57CC__0x003C57CC.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003C57CC sub_003C57CC
struct Unk_Holder { void* m_owner; };
extern "C" u32 sub_003C5604(void* owner, Unk_Holder* self, u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_003C57CC(Unk_Holder* self, u32 a, u32 b, u32 c, u32 d) {
    return sub_003C5604(self->m_owner, self, a, b, c, d);
}
