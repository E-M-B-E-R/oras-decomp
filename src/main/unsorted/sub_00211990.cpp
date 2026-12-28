// file: src/main/unsorted/sub_00211990__0x00211990.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00211990 sub_00211990 set=fpreg
struct Unk_Words4 { u32 m_0; u32 m_4; u32 m_8; u32 m_C; };
struct Unk_Hash { Unk_Words4 m_value; u32 m_size; };
struct t_005DB25C;
extern "C" void sub_0018743C(t_005DB25C* self);
struct Unk_Flag { bool m_on; Unk_Flag() : m_on(false) {} };
struct t_005DB25C {
    t_005DB25C() { sub_0018743C(this); }
    virtual void vf0();
    u8 pad_4[0x54];
    Unk_Words4 m_digest;
    Unk_Flag m_68;
};
extern "C" void sub_00211A8C(void* self, const void* data, const void* sizes, u32 count, t_005DB25C* context);
extern "C" bool sub_00211990(void* self, const void* data, const void* sizes, u32 count, Unk_Hash* out) {
    t_005DB25C context;
    sub_00211A8C(self, data, sizes, count, &context);
    out->m_value = context.m_digest;
    out->m_size = sizeof(Unk_Words4);
    return true;
}
