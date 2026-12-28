// file: src/main/unsorted/f_DllContestPhoto_00001538__DllContestPhoto_0x00001538.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! DllContestPhoto:0x00001538 f_DllContestPhoto_00001538
struct Unk_View { u8 pad_0[0x5C]; void* m_layout; };
extern "C" s8 f_DllContestPhoto_000004D8(Unk_View* view);
extern "C" u32 f_DllContestPhoto_000003F8(Unk_View* view);
extern "C" void f_DllContestPhoto_000004E0(void* layout, u32 a, u32 b);
extern "C" void f_DllContestPhoto_00001538(Unk_View* self) {
    if (f_DllContestPhoto_000004D8(self)) {
        f_DllContestPhoto_000004E0(self->m_layout, f_DllContestPhoto_000003F8(self), 0);
    }
}
