// file: src/main/unsorted/sub_00211A00__0x00211A00.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00211A00 sub_00211A00 set=fpreg
struct t_005DB25C;
extern "C" void sub_0018743C(t_005DB25C* self);
struct Unk_Flag { bool m_on; Unk_Flag() : m_on(false) {} };
struct t_005DB25C {
    t_005DB25C() { sub_0018743C(this); }
    virtual void vf0();
    u8 pad_4[0x54];
    u8 m_digest[0x10];
    Unk_Flag m_68;
};
struct Unk_Buffer { u32 unk_0; u32 unk_4; u32 unk_8; u8* m_data; u32 m_size; u32 unk_14; u32 m_offset; };
extern "C" void sub_00211A8C(void* self, const u8** data, const u32* sizes, u32 count, t_005DB25C* context);
extern "C" void sub_001797F0(void* out, const u8* data, u32 size, u32 at);
extern "C" bool sub_00211A00(void* self, const Unk_Buffer* in, void* out) {
    t_005DB25C context;
    const u8* data = in->m_data + in->m_offset;
    u32 size = in->m_size;
    sub_00211A8C(self, &data, &size, 1, &context);
    sub_001797F0(out, context.m_digest, sizeof(context.m_digest), 0xFFFFFFFF);
    return true;
}
