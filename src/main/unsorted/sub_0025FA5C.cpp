// file: src/main/unsorted/sub_0025FA5C__0x0025FA5C.cpp
// The same code as 0x00211990, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0025FA5C sub_0025FA5C set=fpreg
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
extern "C" void sub_0025FB58(void* self, const void* data, const void* sizes, u32 count, t_005DB25C* context);
extern "C" bool sub_0025FA5C(void* self, const void* data, const void* sizes, u32 count, Unk_Hash* out) {
    t_005DB25C context;
    sub_0025FB58(self, data, sizes, count, &context);
    out->m_value = context.m_digest;
    out->m_size = sizeof(Unk_Words4);
    return true;
}
