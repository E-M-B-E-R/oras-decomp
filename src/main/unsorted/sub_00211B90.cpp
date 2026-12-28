// file: src/main/unsorted/sub_00211B90__0x00211B90.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x00211B90 sub_00211B90 set=fpreg
struct Unk_Words4 { u32 m_0; u32 m_4; u32 m_8; u32 m_C; };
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
extern "C" u32 sub_00211B90(void* self, const void* data, const void* sizes, u32 count) {
    t_005DB25C context;
    sub_00211A8C(self, data, sizes, count, &context);
    return context.m_digest.m_0;
}
